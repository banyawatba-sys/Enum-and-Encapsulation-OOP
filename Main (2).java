class Earth {
    public static final double G = 9.8;
    public static final double RADIUS = 6.3781E6;
    public static final double MASS = 5.97E24;
}

class Circle {
    private double radius;

    public Circle(double radius) {
        this.radius = radius;
    }

    public double getRadius() { return radius; }
    public void setRadius(double r) { radius = r; }

    public double area() {
        return Math.PI * radius * radius;
    }

    public void printInfo() {
        System.out.println("Circle area = " + area());
    }
}

class Rectangle {
    private double width, height;

    public Rectangle(double w, double h) {
        width = w;
        height = h;
    }

    public double area() {
        return width * height;
    }

    public void printInfo() {
        System.out.println("Rectangle area = " + area());
    }
}

class Cylinder {
    private double radius, length;

    public Cylinder(double r, double l) {
        radius = r;
        length = l;
    }

    public double volume() {
        return Math.PI * radius * radius * length;
    }

    public void printInfo() {
        System.out.println("Cylinder volume = " + volume());
    }
}

public class Main {
    public static void main(String[] args) {
        Circle c = new Circle(5);
        Rectangle r = new Rectangle(4, 6);
        Cylinder cy = new Cylinder(3, 10);

        c.printInfo();
        r.printInfo();
        cy.printInfo();
    }
}
