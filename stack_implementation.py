class Node:
    def __init__(self, data):
        self.data  = data
        self.next = None

class Stack:
    def __init__(self):
        self.head = None
    def push(self, data):
        nn = Node(data)
        nn.next = self.head
        self.head = nn
    def pop(self):
        if not self.head:
            return
        val  = self.head.data
        self.head = self.head.next
        return val
    def print_stack(self):
        if not self.head:
            print("Empty")
        curr = self.head
        while curr:
            print(curr.data, end="-->")
            curr = curr.next
        print("None")

stack = Stack()
stack.push(10)
stack.push(20)
stack.push(30)
stack.print_stack()
stack.pop()
stack.print_stack()