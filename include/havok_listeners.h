// havok_listeners.h -- calling the listeners of a world, an entity or a constraint. A listener that is taken away while the
// list is being walked only leaves a null pointer behind; the list is closed up after the last call.
// Names src: HAVOK_SDK (the listener classes and their functions) and GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "havok_timer.h"
#include "types/_hk.h"

struct hkpCollisionEvent;
struct hkpConstraintBrokenEvent;
struct hkpConstraintInstance;
struct hkpConstraintRepairedEvent;
struct hkpContactImpulseLimitBreachedListenerInfo;
struct hkpContactPointAddedEvent;
struct hkpContactPointEvent;
struct hkpContactPointRemovedEvent;
struct hkpContactProcessEvent;
struct hkpEntity;
struct hkpPhantom;
struct hkpWorld;
struct hkStepInfo;

struct hkpConstraintListener;
struct hkpContactImpulseLimitBreachedListener;
struct hkpContactListener;
struct hkpEntityListener;
struct hkpPhantomListener;
struct hkpWorldPostCollideListener;
struct hkpWorldPostSimulationListener;

namespace havok {

struct EntityListenerCalls {  // hkpEntityListener
    virtual void Destroy(unsigned int flags);
    virtual void entityAddedCallback(hkpEntity* entity);          // 08
    virtual void entityRemovedCallback(hkpEntity* entity);        // 10
    virtual void entityShapeSetCallback(hkpEntity* entity);       // 18
    virtual void entitySetMotionTypeCallback(hkpEntity* entity);  // 20
    virtual void entityDeletedCallback(hkpEntity* entity);        // 28
};

struct PhantomListenerCalls {  // hkpPhantomListener
    virtual void Destroy(unsigned int flags);
    virtual void phantomAddedCallback(hkpPhantom* phantom);     // 08
    virtual void phantomRemovedCallback(hkpPhantom* phantom);   // 10
    virtual void phantomShapeSetCallback(hkpPhantom* phantom);  // 18
};

struct ConstraintListenerCalls {  // hkpConstraintListener
    virtual void Destroy(unsigned int flags);
    virtual void constraintAddedCallback(hkpConstraintInstance* constraint);               // 08
    virtual void constraintRemovedCallback(hkpConstraintInstance* constraint);             // 10
    virtual void constraintDeletedCallback(hkpConstraintInstance* constraint);             // 18
    virtual void constraintViolatedCallback(hkpConstraintInstance* constraint);            // 20
    virtual void constraintBreakingCallback(const hkpConstraintBrokenEvent& event);        // 28
    virtual void constraintRepairedCallback(const hkpConstraintRepairedEvent& event);      // 30
};

struct ContactListenerCalls {  // hkpContactListener
    virtual void contactPointCallback(const hkpContactPointEvent& event);         // 00
    virtual void collisionAddedCallback(const hkpCollisionEvent& event);          // 08
    virtual void collisionRemovedCallback(const hkpCollisionEvent& event);        // 10
    virtual void Destroy(unsigned int flags);                                     // 18
    virtual void contactPointAddedCallback(hkpContactPointAddedEvent& event);     // 20
    virtual void contactPointRemovedCallback(hkpContactPointRemovedEvent& event); // 28
    virtual void contactProcessCallback(hkpContactProcessEvent& event);           // 30
};

struct WorldPostSimulationListenerCalls {  // hkpWorldPostSimulationListener
    virtual void Destroy(unsigned int flags);
    virtual void postSimulationCallback(hkpWorld* world);        // 08
    virtual void inactiveEntityMovedCallback(hkpEntity* entity); // 10
};

struct WorldPostCollideListenerCalls {  // hkpWorldPostCollideListener
    virtual void Destroy(unsigned int flags);
    virtual void postCollideCallback(hkpWorld* world, const hkStepInfo& stepInfo);  // 08
};

struct ImpulseLimitListenerCalls {  // hkpContactImpulseLimitBreachedListener
    virtual void Destroy(unsigned int flags);
    virtual void contactImpulseLimitBreachedCallback(const hkpContactImpulseLimitBreachedListenerInfo* breachedContacts, int numBreachedContacts);  // 08
};

__forceinline EntityListenerCalls& Calls(hkpEntityListener* listener) { return *(EntityListenerCalls*)listener; }
__forceinline PhantomListenerCalls& Calls(hkpPhantomListener* listener) { return *(PhantomListenerCalls*)listener; }
__forceinline ConstraintListenerCalls& Calls(hkpConstraintListener* listener) { return *(ConstraintListenerCalls*)listener; }
__forceinline ContactListenerCalls& Calls(hkpContactListener* listener) { return *(ContactListenerCalls*)listener; }
__forceinline WorldPostSimulationListenerCalls& Calls(hkpWorldPostSimulationListener* listener) { return *(WorldPostSimulationListenerCalls*)listener; }
__forceinline WorldPostCollideListenerCalls& Calls(hkpWorldPostCollideListener* listener) { return *(WorldPostCollideListenerCalls*)listener; }
__forceinline ImpulseLimitListenerCalls& Calls(hkpContactImpulseLimitBreachedListener* listener) { return *(ImpulseLimitListenerCalls*)listener; }

// Closes up the gaps removed listeners left.
template <class Listener> __forceinline void RemoveNullListeners(clib::hkArrayOf<Listener*>& listeners) {
    for (int i = listeners.size - 1; i >= 0; --i) {
        Listener** gap = &listeners.items[i];
        if (*gap) continue;
        --listeners.size;
        for (int numBehind = listeners.size - i; numBehind > 0; --numBehind, ++gap) gap[0] = gap[1];
    }
}
template <class Listener> __forceinline void RemoveNullListeners(clib::hkSmallArrayOf<Listener*>& listeners) {
    for (int i = listeners.size - 1; i >= 0; --i) {
        if (listeners.items[i]) continue;
        --listeners.size;
        for (int j = i; j < listeners.size; ++j) listeners.items[j] = listeners.items[j + 1];
    }
}

// Calls every listener, the one added last first, each between two marks for the profiler.
template <class Listeners, class Call> __forceinline void CallListeners(Listeners& listeners, const char* timerName, Call call) {
    for (int i = listeners.size - 1; i >= 0; --i) {
        if (!listeners.items[i]) continue;
        TimerScope timer(timerName);
        call(Calls(listeners.items[i]));
    }
    RemoveNullListeners(listeners);
}

}  // namespace havok
