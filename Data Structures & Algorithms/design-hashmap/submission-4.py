class MyHashMap:

    def __init__(self):
        self.map = [[] for _ in range(1000)]

    def hash(self,key):
        return key%len(self.map)

    def put(self, key: int, value: int) -> None:
        bucket = self.map[self.hash(key)]
        for i, (k,v) in enumerate(bucket):
            if k == key:
                bucket[i]=(key,value)
                return

        bucket.append((key,value))

    def get(self, key: int) -> int:
        for i, (k,v) in enumerate(self.map[self.hash(key)]):
            if k == key:
                return v
        return -1
        

    def remove(self, key: int) -> None:
        bucket = self.map[self.hash(key)]
        for i, (k,v) in enumerate(bucket):
            if k == key:
                bucket.pop(i)
                return

        


# Your MyHashMap object will be instantiated and called as such:
# obj = MyHashMap()
# obj.put(key,value)
# param_2 = obj.get(key)
# obj.remove(key)