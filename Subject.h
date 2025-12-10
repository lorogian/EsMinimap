#ifndef OBSERVER_SUBJECT_H
#define OBSERVER_SUBJECT_H

#include "Observer.h"

class Subject {
public:
    virtual void subscribe(Observer* o) = 0;
    virtual void unsubscribe(Observer* o) = 0;
    virtual void notify() = 0;

    virtual ~Subject() {}
};

#endif //OBSERVER_SUBJECT_H
