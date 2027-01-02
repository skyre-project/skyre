// hkDefaultMemoryTracker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkDefaultMemoryTracker.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkDefaultMemoryTracker.h"
extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkDefaultMemoryTracker_dtor_bef20(void*);  // 140abef20

// sub_140abf0c0  name: hkDefaultMemoryTracker::~hkDefaultMemoryTracker  // src: EXE (RTTI: slot 8 of hkDefaultMemoryTracker's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
void* hkDefaultMemoryTracker::Destruct_140abf0c0(unsigned int flags) {
    SKD_FN(140abf0c0);
    hkDefaultMemoryTracker* defaultMemoryTracker = this;
    hkDefaultMemoryTracker_dtor_bef20(defaultMemoryTracker);
    if ((flags & 5) == 5)
        ((void (*)(void*, int))crt_global_delete)(defaultMemoryTracker, 0xF8);
    return defaultMemoryTracker;
}
