// name: hkTempDetectAllocator::~hkTempDetectAllocator  // src: EXE (RTTI: slot 0 of hkTempDetectAllocator's vtable, the deleting destructor)
// Destroys a1's sub-objects and critical section; frees a1 (size 0xA0) when (a2&5)==5; returns a1.
#include "types/hkTempDetectAllocator.h"
#include <windows.h>

extern "C" void hkMemoryAllocator_dtor_aa700(void** a);  // 140aaa700
extern "C" void hkStackTracer_CallTree_dtor();  // 140ab27d0
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkTempDetectAllocator* sub_140c77bf0(hkTempDetectAllocator* self /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    ((void (*)(char*))hkStackTracer_CallTree_dtor)((char*)&self->callTree);
    DeleteCriticalSection((LPCRITICAL_SECTION)&self->lock);
    hkMemoryAllocator_dtor_aa700((void**)self);
    if ((freeFlags & 5) == 5)
        ((void (*)(char*, unsigned))crt_global_delete)((char*)self, 0xA0);
    return self;
}
