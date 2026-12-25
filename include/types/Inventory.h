// Inventory -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/misc/Inventory.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct Inventory {
    static SKD_METHOD void* GetEventSource();           // sub_140241aa0
    static SKD_METHOD void UnregisterEventListener(void* obj__p); // sub_140227e30
    static SKD_METHOD void SendInventoryEvent(void* target__p, void* data__p, int type /* src: GUESS (low) */, int flags /* src: GUESS (low) */); // sub_14023f880
};
