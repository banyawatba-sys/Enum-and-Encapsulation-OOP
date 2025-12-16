using System;

class Earth {
    public const double G = 9.8;
    public const double RADIUS = 6.3781E6;
    public const double MASS = 5.97E24;
}

class Circle {
    private double radius;

    public Circle(double r) {
        radius = r;
    }

    public double Radius {
        get { return radius; }
        set { radius = value; }
    }

    public double Area() {
        return Math.PI * radius * radius;
    }

    public void PrintInfo() {
        Console.WriteLine("Circle area = " + Area());
    }
}

class Rectangle {
    private double width, height;

    public Rectangle(double w, double h) {
        width = w;
        height = h;
    }

    public double Area() {
        return width * height;
    }

    public void PrintInfo() {
        Console.WriteLine("Rectangle area = " + Area());
    }
}

class Cylinder {
    private double radius, length;

    public Cylinder(double r, double l) {
        radius = r;
        length = l;
    }

    public double Volume() {
        return Math.PI * radius * radius * length;
    }

    public void PrintInfo() {
        Console.WriteLine("Cylinder volume = " + Volume());
    }
}

class Program {
    static void Main() {
        Circle c = new Circle(5);
        Rectangle r = new Rectangle(4, 6);
        Cylinder cy = new Cylinder(3, 10);

        c.PrintInfo();
        r.PrintInfo();
        cy.PrintInfo();
    }
}
