#include <unistd.h>

static void print_repeat(char c, int count)
{
    while (count > 0)
    {
        write(1, &c, 1);
        count--;
    }
}

static int my_atoi(const char *str)
{
    int i;
    int sign;
    int res;

    i = 0;
    sign = 1;
    res = 0;
    while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
    {
        i++;
    }
    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
        {
            sign = -1;
        }
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9')
    {
        res = res * 10 + (str[i] - '0');
        i++;
    }
    return (res * sign);
}

static int get_max_width(int size)
{
    int tier;
    int row;
    int stars;
    int last_width;

    tier = 1;
    stars = 1;
    last_width = 1;
    while (tier <= size)
    {
        row = 0;
        while (row < tier + 3)
        {
            last_width = stars;
            stars += 2;
            row++;
        }
        stars -= 2 * ((tier + 1) / 2 + 1);
        tier++;
    }
    return (last_width);
}

static void print_foliage(int size, int max_width)
{
    int tier;
    int row;
    int stars;

    tier = 1;
    stars = 1;
    while (tier <= size)
    {
        row = 0;
        while (row < tier + 3)
        {
            print_repeat(' ', (max_width - stars) / 2);
            print_repeat('*', stars);
            write(1, "\n", 1);
            stars += 2;
            row++;
        }
        stars -= 2 * ((tier + 1) / 2 + 1);
        tier++;
    }
}

static void print_trunk(int size, int max_width)
{
    int row;
    int trunk_width;
    int spaces;

    trunk_width = size;
    spaces = (max_width - trunk_width + 1) / 2;
    row = 0;
    while (row < size)
    {
        print_repeat(' ', spaces);
        print_repeat('|', trunk_width);
        write(1, "\n", 1);
        row++;
    }
}

int main(int argc, char **argv)
{
    int size;
    int max_width;

    if (argc != 2)
    {
        return (0);
    }
    size = my_atoi(argv[1]);
    if (size <= 0)
    {
        return (0);
    }
    max_width = get_max_width(size);
    print_foliage(size, max_width);
    print_trunk(size, max_width);
    return (0);
}