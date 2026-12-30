// name: hkxEnum::~hkxEnum  // src: EXE (RTTI: slot 0 of hkxEnum's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkxEnum.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkxEnum_dtor_47bf0(hkxEnum*, unsigned long long, long long);  // 140c47bf0
extern "C" void crt_global_delete(void* p, unsigned long long size);  // 141177a80: jmp sized delete
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkxEnum* sub_140c48880(hkxEnum* self /* src: GUESS (medium) */, unsigned int deleteFlags /* src: GUESS (medium) */, long long a3, hkpSimulationIsland* a4) {
    hkxEnum_dtor_47bf0(self, 0, a3);
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        crt_global_delete(self, 0x20);  // retail: mov edx, 0x20; mov rcx, rbx
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int blockBytes;
    if (w == 0xFFFF)
        blockBytes = 0x20;
    else
        blockBytes = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, blockBytes);
    return self;
}
