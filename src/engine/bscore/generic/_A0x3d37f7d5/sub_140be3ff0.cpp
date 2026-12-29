// name: `anonymous namespace'::NullAssetLoader::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/_A0x3d37f7d5__NullAssetLoader.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140be3ff0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be3ff0_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140be3ff0_tlsData) == 0x60, "Struct_140be3ff0_tlsData layout");
}
extern "C" void* hkbAssetLoader_dtor(void* self);  // 140be3740
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" char DAT_141a08e58[];
extern "C" DWORD DAT_14325a844;
extern "C" _A0x3d37f7d5__NullAssetLoader* sub_140be3ff0(_A0x3d37f7d5__NullAssetLoader* obj /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    _A0x3d37f7d5__NullAssetLoader* self = obj;  // src: GUESS (high)
    try {
        *(void**)self = NullAssetLoader_vftable;
        hkbAssetLoader_dtor(self);
        if (!(flags & 1))
            return self;
        if (flags & 4) {
            crt_global_delete(self, 0x20);
            return self;
        }
        unsigned short w = obj->memSizeAndFlags;  // src: GUESS (low)
        unsigned int allocSize = (w == 0xFFFF) ? 0x20u : (unsigned int)w;  // src: GUESS (medium)
        // per-thread data holds the memory manager pointer
        hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        hkMemoryAllocator* memMgr = tlsData->heap;  // src: GUESS (medium)
        memMgr->blockFree(self, allocSize);
        return self;
    } catch (...) {
        throw;
    }
}
