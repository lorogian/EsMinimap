#ifndef OBSERVER_GAMECHARACTER_H
#define OBSERVER_GAMECHARACTER_H

#include <list>

#include "Subject.h"

class GameCharacter : public Subject {
public:
    GameCharacter();
    virtual ~GameCharacter();

    void move(int x, int y);

    virtual void subscribe(Observer* o) override;
    virtual void unsubscribe(Observer* o) override;
    virtual void notify() override;

    int getPosX() const {
        return posX;
    }
    void setPosX(int posX) {
        this->posX = posX;
        notify();
    }
    int getPosY() const {
        return posY;
    }
    void setPosY(int posY) {
        this->posY = posY;
        notify();
    }

private:
    int posX, posY;
    std::list<Observer*> observers;
};


#endif //OBSERVER_GAMECHARACTER_H
