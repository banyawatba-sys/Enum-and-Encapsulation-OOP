import math

class Earth:
    G = 9.8
    RADIUS = 6.3781E6
    MASS = 5.97E24


class Circle:
    def __init__(self, radius: float):
        self.__radius = radius

    def getRadius(self):
        return self.__radius

    def setRadius(self, r):
        self.__radius = r

    def area(self):
        return math.pi * self.__radius ** 2

    def printInfo(self):
        print("Circle area =", self.area())


class Rectangle:
    def __init__(self, width: float, height: float):
        self.__width = width
        self.__height = height

    def getWidth(self):
        return self.__width

    def setWidth(self, w):
        self.__width = w

    def area(self):
        return self.__width * self.__height

    def printInfo(self):
        print("Rectangle area =", self.area())


class Cylinder:
    def __init__(self, radius: float, length: float):
        self.__radius = radius
        self.__length = length

    def getRadius(self):
        return self.__radius

    def setRadius(self, r):
        self.__radius = r

    def volume(self):
        return math.pi * self.__radius ** 2 * self.__length

    def printInfo(self):
        print("Cylinder volume =", self.volume())


# instance
c = Circle(5)
r = Rectangle(4, 6)
cy = Cylinder(3, 10)

c.printInfo()
r.printInfo()
cy.printInfo()
