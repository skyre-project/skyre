// name: hkMemoryTracker::~hkMemoryTracker  // src: EXE (RTTI: slot 8 of hkMemoryTracker's vtable, the deleting destructor)
#include "types/hkMemoryTracker.h"
#include "global_names.h"
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1419c0310[];

extern "C" void* sub_140abf100(hkMemoryTracker* self, unsigned deleteFlags /* src: GUESS (high) */) {
    *(char**)self = hkMemoryTracker_vftable;
    if ((deleteFlags & 5) == 5)
        ((void (*)(void*, int))crt_global_delete)(self, 8);
    return self;
}
