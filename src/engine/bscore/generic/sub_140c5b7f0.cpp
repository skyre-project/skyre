// name: `anonymous namespace'::InternedStringRefCounted::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
// hkBaseObject-style base: set vftable, optional free (flag&4), else TLS-dispatched virtual release (flag&1).
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/_A0x860cb2af__InternedStringRefCounted.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c5b7f0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5b7f0_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140c5b7f0_tlsData) == 0x60, "Struct_140c5b7f0_tlsData layout");
}
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" _A0x860cb2af__InternedStringRefCounted* sub_140c5b7f0(_A0x860cb2af__InternedStringRefCounted* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;  // src: GUESS (low)
    if ((flags & 4) != 0) {
        crt_global_delete(self, 0x18);
        return self;  // src: GUESS (low)
    }
    unsigned short storedSize = self->memSizeAndFlags;  // src: GUESS (medium)
    unsigned int allocSize;  // src: GUESS (medium)
    if (storedSize == 0xFFFF)
        allocSize = 0x18;
    else
        allocSize = storedSize;
    hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    tlsData->heap->blockFree(self, allocSize);
    return self;  // src: GUESS (low)
}
