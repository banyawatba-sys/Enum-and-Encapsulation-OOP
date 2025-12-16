package clothes;

public class Shirt {

    // Enumeration
    public enum Color { RED, BLUE, BLACK }
    public enum Size { S, M, L }

    // attributes
    private Color color;
    private Size size;
    private double price;

    // constructor with parameters
    public Shirt(Color color, Size size, double price) {
        this.color = color;
        this.size = size;
        this.price = price;
    }

    // constructor without parameters (default)
    public Shirt() {
        this(Color.BLACK, Size.M, 299.0);
    }

    // getter & setter
    public Color getColor() { return color; }
    public void setColor(Color color) { this.color = color; }

    public Size getSize() { return size; }
    public void setSize(Size size) { this.size = size; }

    public double getPrice() { return price; }
    public void setPrice(double price) { this.price = price; }

    // display method
    public void showInfo() {
        System.out.println("Color: " + color + 
                           ", Size: " + size + 
                           ", Price: " + price);
    }

    // instance
    public static void main(String[] args) {
        Shirt s1 = new Shirt(Color.RED, Size.L, 399);
        Shirt s2 = new Shirt();
        s1.showInfo();
        s2.showInfo();
    }
}
