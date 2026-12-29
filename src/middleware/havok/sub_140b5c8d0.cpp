#include "global_names.h"
// name: hkpBroadPhaseListener::~hkpBroadPhaseListener  // src: EXE (RTTI: slot 0 of hkpBroadPhaseListener's vtable, the deleting destructor)
// hkpBroadPhaseListener scalar deleting dtor: set vtable, free if (flags & 1) with size 8.
extern "C" char DAT_1419f4ed8[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_140b5c8d0(void** a1, char a2) {
    *a1 = hkpBroadPhaseListener_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8);
    return a1;
}
