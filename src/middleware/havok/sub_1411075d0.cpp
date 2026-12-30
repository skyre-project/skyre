// name: hkpDefaultToiResourceMgr::beginToiAndSetupResources  // src: HAVOK_SDK (between matched neighbours of the same object 0.793; the same name in the 2010.2.0-r1 x86 libraries; declared hkResult hkpDefaultToiResourceMgr::beginToiAndSetupResources(hkpToiEvent const &,hkArray<hkpToiEvent,hkContainerHeapAllocator> const &,hkpToiResources &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411075d0: TLS-backed state update; writes 0x3e8/3/4 defaults into out-record a4, returns 0 on success, 1 otherwise.
#include "types/hkpDefaultToiResourceMgr.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names

struct hkpToiEvent;  // src: HAVOK_SDK (no layout known, the code only passes it on)

namespace {
// Struct_1411075d0_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411075d0_a4 {
    int unk00;                          // 00
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    int unk10;                          // 10
    int unk14;                          // 14
    long long buffer;                    // 18  src: GUESS (medium)
    int bufferSize;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_1411075d0_a4) == 0x38, "Struct_1411075d0_a4 layout");
}

extern "C" char* sub_141107730(char* a, char* b);
extern "C" unsigned long DAT_14325a844;
extern "C" char desc_141a97f18[];
extern "C" char desc_141a97f20[];

extern "C" long long sub_1411075d0(hkpDefaultToiResourceMgr* self, hkpToiEvent* event, char* otherEvents, Struct_1411075d0_a4* resourcesOut) {
    char resultStorage[4];
    int unk10;
    if (!*((char* (*)(char*, char*, char*))sub_141107730)((char*)self, resultStorage, (char*)event))
        return 1;
    int unk14 = self->unk14;
    resourcesOut->bufferSize = unk14;
    self->allocatedSize = unk14;
    hkMemoryAllocator* memoryAllocator = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x68);
    unk10 = self->allocatedSize;
    long long unk18 = (long long)memoryAllocator->bufAlloc(&unk10);
    self->allocatedSize = unk10;
    resourcesOut->buffer = unk18;
    resourcesOut->unk28 = desc_141a97f18;
    resourcesOut->unk30 = desc_141a97f20;
    resourcesOut->unk10 = 3;
    resourcesOut->unk14 = 4;
    resourcesOut->unk08 = 0x3E8;
    resourcesOut->unk0C = 0x3E8;
    resourcesOut->unk04 = 0x3E8;
    resourcesOut->unk00 = 3;
    return 0;
}
