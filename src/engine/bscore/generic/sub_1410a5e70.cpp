// name: `anonymous namespace'::NeverCollideFilter::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of hkBaseObject; 605 of 608 other sourced functions in this slot have the name)
// sub_1410a5e70: hkpRayCollidableFilter-style ctor; installs vtables, then conditionally frees/dispatches via TLS.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/_A0x422024b4__NeverCollideFilter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410a5e70_tlsValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a5e70_tlsValue {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410a5e70_tlsValue) == 0x60, "Struct_1410a5e70_tlsValue layout");
}

extern "C" void crt_global_delete(void* block, int size);  // 141177a80

extern "C" char DAT_1419e68c8[];
extern "C" char DAT_1419e6908[];
extern "C" char DAT_1419e68e0[];
extern "C" char DAT_1419e68b0[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern "C" _A0x422024b4__NeverCollideFilter* sub_1410a5e70(_A0x422024b4__NeverCollideFilter* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    // Install the vtable chain for this object (no headers available for these classes yet).
    *(void**)(&static_cast<hkpRayCollidableFilter&>(*self)) = hkpRayCollidableFilter_vftable;
    *(void**)(&static_cast<hkpRayShapeCollectionFilter&>(*self)) = hkpRayShapeCollectionFilter_vftable;
    *(void**)(&static_cast<hkpShapeCollectionFilter&>(*self)) = hkpShapeCollectionFilter_vftable;
    *(void**)(&static_cast<hkpCollidableCollidableFilter&>(*self)) = hkpCollidableCollidableFilter_vftable;
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;  // src: GUESS (low)
    if ((flags & 4) != 0) {
        crt_global_delete(self, 0x48);
        return self;  // src: GUESS (low)
    } else {
        unsigned short sizeField = self->memSizeAndFlags;  // src: GUESS (low)
        unsigned int allocSize;  // src: GUESS (medium)
        // 0xFFFF is a sentinel meaning the default 0x48-byte size.
        if (sizeField == 0xFFFF)
            allocSize = 0x48;
        else
            allocSize = sizeField;
        // Per-thread context lookup; the dispatch target lives at +0x58.
        hkMemoryRouter* tlsValue = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        hkMemoryAllocator* owner = tlsValue->heap;  // src: GUESS (low)
        owner->blockFree(self, allocSize);
        return self;  // src: GUESS (low)
    }
}
