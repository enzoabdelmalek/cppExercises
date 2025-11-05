#include <iostream>
#include <string>

using namespace std;

class Media{
private:
    string _titre;
public:

    Media(string titre){_titre = titre;}
    virtual void Launch() const = 0;

    void SetTitre(string titre){_titre = titre;}
    string GetTitre() const {return _titre;}
};

class Film:public Media{
private:
    string _realisateur;
    string _duree;
    const string _type = "Movie";
public :
    Film(string name, string realisateur, string duree):Media(name){
    _realisateur = realisateur;
    _duree = duree;
    }

    void SetRealisateur(string realisateur){_realisateur = realisateur;}
    string GetRealisateur() const {return _realisateur;}

    void SetDuree(string duree){_duree = duree;}
    string GetDuree() const {return _duree;}

    string GetType() const {return _type;}

    void Launch() const override {cout<<"Now watching : "<<GetTitre()<<" ("<<_type<<") - "<< _duree<<endl;}
};


class Musique:public Media{
private:
    string _chanteur;
    string _duree;
    const string _type = "Music";
public :
    Musique(string name, string chanteur, string duree):Media(name){
    _chanteur = chanteur;
    _duree = duree;
    }

    void SetChanteur(string chanteur){_chanteur = chanteur;}
    string GetChanteur() const {return _chanteur;}

    void SetDuree(string duree){_duree = duree;}
    string GetDuree() const {return _duree;}

    string GetType() const {return _type;}

    void Launch() const override {cout<<"Now playing : "<<GetTitre()<<" ("<<_type<<") - "<< _duree<<endl;}
};


class Livre:public Media{
private:
    string _auteur;
    int _pages;
    const string _type = "Book";
public :
    Livre(string name, string auteur, int pages):Media(name){
    _auteur = auteur;
    _pages = pages;
    }

    void SetAuteur(string auteur){_auteur = auteur;}
    string GetAuteur() const {return _auteur;}

    void SetPages(int pages){_pages = pages;}
    int GetPages() const {return _pages;}

    string GetType() const {return _type;}

    void Launch() const override {cout<<"Now reading : "<<GetTitre()<<" ("<<_type<<") - "<< _pages<<" pages."<<endl;}
};





int main(){
    Film film("Inception", "Nolan", "2h28min");
    Musique musique("Bohemian Rhapsody", "Queen", "5:55");
    Livre livre("Dune", "Herbert", 428);
    film.Launch();
    musique.Launch();
    livre.Launch();

return 0;
}
