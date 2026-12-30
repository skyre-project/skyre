#include "global_names.h"
// name: hkpBroadPhaseListener::~hkpBroadPhaseListener  // src: EXE (RTTI: slot 0 of hkpBroadPhaseListener's vtable, the deleting destructor)
// hkpBroadPhaseListener scalar deleting dtor: set vtable, free if (flags & 1) with size 8.
extern "C" char DAT_1419f4ed8[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_140b5c8d0(void** self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *self = hkpBroadPhaseListener_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
