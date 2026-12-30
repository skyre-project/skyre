// name: hkpBallSocketChainData::~hkpBallSocketChainData  // src: EXE (RTTI: slot 0 of hkpBallSocketChainData's vtable, the deleting destructor)
// sub_140b76dd0: flag-gated call through TLS-held object vtable slot 0x10 (or sub_141177a80 when bit 2 set); returns this.
#include "types/hkMemoryAllocator.h"
#include "types/hkpBallSocketChainData.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" void hkpBallSocketChainData_dtor_768a0(hkpBallSocketChainData*);  // 140b768a0
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpBallSocketChainData* sub_140b76dd0(hkpBallSocketChainData* self, char flags) {
    hkpBallSocketChainData_dtor_768a0(self);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x50);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int allocSize = (memSizeAndFlags == 0xFFFF) ? 0x50u : (unsigned int)memSizeAndFlags;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
