// Clouds: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Clouds.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Clouds.cpp.
#include <intrin.h>
#include "types/Clouds.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418686d0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void BSTSmartPointer_Release_4da80(void* a);  // 14024da80
extern "C" long long NiPointer_Release_b29d0(void* p);  // 1401b29d0
extern "C" void sub_14040d230(void* p);

// sub_14040d270  name: Clouds::~Clouds  // src: COMMONLIB (vtable slot 0x0: ~Clouds() override)
Clouds* Clouds::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14040d270);
    (*(void**)this) = Clouds_vftable;
    volatile long** slot = (volatile long**)this->clouds;  // src: GUESS (medium) walks the clouds[] NiPointer array
    s64 n = 0x20;  // src: GUESS (medium) countdown over kTotalLayers (32)
    do {
        NiRefObject* v = (NiRefObject*)*slot;  // src: GUESS (medium) refcounted object held in the slot
        if (v) {
            *slot = 0;
            if (_InterlockedExchangeAdd((volatile long*)&v->_refCount, -1) == 1)
                v->DeleteThis();
        }
        ++slot;
        --n;
    } while (n);
    this->ClearTransTextures();
    CRT_EHVectorDestructorIterator(this->transTexture, 8, 0x20, (void (*)(void*))NiPointer_Release_b29d0);
    CRT_EHVectorDestructorIterator(this->transTextureHandle, 8, 0x20, (void (*)(void*))BSTSmartPointer_Release_4da80);
    CRT_EHVectorDestructorIterator(this->clouds, 8, 0x20, sub_14040d230);
    this->Destruct();
    // flag bit 0 requests a sized free of the whole object (0x520 bytes)
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x520);
    return this;
}
