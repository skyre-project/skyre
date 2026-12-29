// name: hkDummyMemoryTrackerImpl::~hkDummyMemoryTrackerImpl  // src: EXE (RTTI: slot 8 of hkDummyMemoryTrackerImpl's vtable, the deleting destructor)
#include "types/hkDummyMemoryTrackerImpl.h"
#include "global_names.h"
extern "C" char DAT_1419c0310[];
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140ac2420(hkDummyMemoryTrackerImpl* self, unsigned int flags) {
    *(void**)self = hkMemoryTracker_vftable;
    if ((flags & 5) == 5)
        ((void (*)(void*, int))crt_global_delete)(self, 8);
    return self;
}
