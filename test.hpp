#define MANGA_HPP

class Manga
{
    protected:
        std::string oeuvre;
    public:
        Manga();
        virtual ~Manga();
        virtual void mainattack(void);
};

class Dbz : public Manga
{
    private:
        const std::string personnage = "Son Goku";
    public:
        Dbz();
        ~Dbz();
        void makeattack(void);
};

class Jjk : public Manga
{
    private:
        const std::string personnage = "Gojo";
    public:
        Jjk();
        ~Jjk();
        void makeattack(void);
};

#endif