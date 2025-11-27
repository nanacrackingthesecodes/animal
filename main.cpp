using System;
using System.Collections.Generic;

public class Animal
{
    public string Type { get; set; }
    public int Age { get; set; }
    public double Weight { get; set; }
    public string FeedingType { get; set; }
    public Animal() : this("Unknown", 0, 0, "Unknown") { }

    public Animal(string type, int age, double weight, string feedingType)
    {
        Type = type;
        Age = age;
        Weight = weight;
        FeedingType = feedingType;
    }

    public virtual void Eat()
    {
        Console.WriteLine("{Type} ест обычным способом.");
    }

    public virtual void Move()
    {
        Console.WriteLine("{Type} передвигается.");
    }
}
public class Elephant : Animal
{
    public bool HasTusks { get; set; }

    public Elephant(bool hasTusks)
        : base("Слон", 10, 2000, "Травоядное")
    {
        HasTusks = hasTusks;
    }

    public override void Eat()
    {
        Console.WriteLine("Слон ест траву хоботом.");
    }

    public override void Move()
    {
        Console.WriteLine("Слон медленно шагает.");
    }
}
public class Penguin : Animal
{
    public bool CanSwim { get; set; }

    public Penguin(bool canSwim)
        : base("Пингвин", 5, 30, "Хищник")
    {
        CanSwim = canSwim;
    }

    public override void Eat()
    {
        Console.WriteLine("Пингвин ловит рыбу клювом.");
    }

    public override void Move()
    {
        Console.WriteLine("Пингвин забавно переваливается при ходьбе.");
    }
}
public class Shark : Animal
{
    public int BitePower { get; set; }

    public Shark(int bitePower)
        : base("Акула", 8, 500, "Хищник")
    {
        BitePower = bitePower;
    }

    public override void Eat()
    {
        Console.WriteLine("Акула кусает добычу с силой {BitePower}.");
    }

    public override void Move()
    {
        Console.WriteLine("Акула быстро и плавно движется в воде.");
    }
}
public class Parrot : Animal
{
    public bool CanSpeak { get; set; }

    public Parrot(bool canSpeak)
        : base("Попугай", 2, 1, "Травоядное")
    {
        CanSpeak = canSpeak;
    }

    public override void Eat()
    {
        Console.WriteLine("Попугай клюёт зерно и фрукты.");
    }

    public override void Move()
    {
        Console.WriteLine("Попугай летает по воздуху.");
    }
}
class Program
{
    static void Main()
    {
        List<Animal> zoo = new List<Animal>()
        {
            new Elephant(true),
            new Penguin(true),
            new Shark(120),
            new Parrot(true)
        };

        foreach (var animal in zoo)
        {
            Console.WriteLine("\n=== {animal.Type} ===");
            animal.Eat();
            animal.Move();
        }
    }
}
