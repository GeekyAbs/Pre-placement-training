class Node:
    def __init__(self, data):
        self.data = data
        self.next = None

class Queue:
    def __init__(self):
        self.head = None 
        self.tail = None  

    def push(self, data):
        nn = Node(data)
        if self.tail:
            self.tail.next = nn
        else:
            self.head = nn
        self.tail = nn
        
    def pop(self):
        if self.head:
            val = self.head.data
            self.head = self.head.next
            return val
        else:
            return

    def print_queue(self):
        curr = self.head
        while curr:
            print(curr.data, end="-->")
            curr = curr.next
        print("None")

q = Queue()
q.push(10)
q.push(20)
q.push(30)
q.print_queue()  
print(q.pop())    
q.print_queue()   