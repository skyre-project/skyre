// A global GFxValue: when the program ends it lets go of its object.
#pragma once
#include "skd.h"

extern "C" void SKD_BY_ADDRESS(140cf6890)(void* objectInterface, void* value, void* object) throw(...);  // GFxValue::ObjectInterface::ObjectRelease

struct StaticMovieValue {
    void* objectInterface;  // 00
    unsigned int type;      // 08
    unsigned int pad0C;     // 0C
    void* object;           // 10

    __forceinline ~StaticMovieValue() {
        const unsigned int managed = type >> 6;  // the value holds a reference to its object
        if (managed & 1) {
            SKD_BY_ADDRESS(140cf6890)(objectInterface, this, object);
            objectInterface = nullptr;
        }
    }
};
