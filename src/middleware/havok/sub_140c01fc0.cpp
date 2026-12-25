// name: hkSmallArrayUtil::_reserve  // src: HAVOK_SDK (between matched neighbours of the same object 0.854; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkSmallArrayUtil::_reserve(void *,int,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c01fc0: TLS-allocator-backed buffer reallocation/copy for a 0xA-byte record; updates flags word and data pointer.
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140b83340.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" void* crt_memcpy(void* d, const void* s, long long n);  // 1415a97ec

extern "C" int sub_140c01fc0(Struct_140b83340* self /* src: GUESS (medium) */, int a2, int a3) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    void* unk00 = obj->blockAlloc((unsigned int)(a2 * a3));
    crt_memcpy(unk00, self->unk00, (long long)(int)(self->unk08 * a3));
    short unk0A = self->unk0A;
    if (unk0A >= 0) {
        unsigned int v9 = (unsigned int)a3 * (unsigned int)(self->unk0A & 0x3FFF);
        const void* v10 = self->unk00;
        hkMemoryRouter* Value2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj2 = Value2->heap;
        obj2->blockFree((void*)v10, v9);
    }
    self->unk0A &= (uint16_t)0x4000;
    self->unk0A |= (uint16_t)a2;
    self->unk00 = unk00;
    return 0x4000;
}
