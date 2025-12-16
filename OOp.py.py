from enum import Enum

class Color(Enum):
    RED = 1
    BLUE = 2
    BLACK = 3

class Size(Enum):
    S = 1
    M = 2
    L = 3

class Shirt:
    def __init__(self, color=Color.BLACK, size=Size.M, price=299):
        self.__color = color
        self.__size = size
        self.__price = price

    # getter & setter
    def get_color(self):
        return self.__color

    def set_color(self, color):
        self.__color = color

    def get_size(self):
        return self.__size

    def set_size(self, size):
        self.__size = size

    def get_price(self):
        return self.__price

    def set_price(self, price):
        self.__price = price

    # display method
    def show_info(self):
        print(f"Color: {self.__color}, Size: {self.__size}, Price: {self.__price}")

# instance
s1 = Shirt(Color.RED, Size.L, 399)
s2 = Shirt()
s1.show_info()
s2.show_info()
