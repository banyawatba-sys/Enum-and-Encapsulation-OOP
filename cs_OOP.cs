using System;

namespace Clothes
{
    public enum Color { Red, Blue, Black }
    public enum Size { S, M, L }

    class Shirt
    {
        private Color color;
        private Size size;
        private double price;

        // constructor with parameters
        public Shirt(Color color, Size size, double price)
        {
            this.color = color;
            this.size = size;
            this.price = price;
        }

        // constructor without parameters
        public Shirt() : this(Color.Black, Size.M, 299) { }

        // getter & setter
        public Color Color { get => color; set => color = value; }
        public Size Size { get => size; set => size = value; }
        public double Price { get => price; set => price = value; }

        // display method
        public void ShowInfo()
        {
            Console.WriteLine($"Color: {color}, Size: {size}, Price: {price}");
        }

        static void Main()
        {
            Shirt s1 = new Shirt(Color.Red, Size.L, 399);
            Shirt s2 = new Shirt();
            s1.ShowInfo();
            s2.ShowInfo();
        }
    }
}
