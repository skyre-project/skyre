// name: hkBinaryTagfileReader_Reader_Destruct  // src: GUESS (confidence: medium) (frees the strings that it owns and its arrays, then the buffered stream; load calls it)
// sub_140c68b90: tears down three growable pointer buffers (allocator vtbl+0x20 release), then tail-calls sub_140cc0580(this+8).
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c68b90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c68b90_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x30];          // 08  src: SHAPE (embedded object: address only)
    void* unk38;                        // 38
    int unk40;                          // 40
    int unk44;                          // 44
    void* unk48;                        // 48
    int unk50;                          // 50
    int textCapFlags;                          // 54  src: GUESS (low)
    int unk58;                          // 58
    unsigned char _pad_5C[0x4];
    void* unk60;                        // 60
    int unk68;                          // 68
    int unk6C;                          // 6C
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c68b90_self) == 0x78, "Struct_140c68b90_self layout");
}

struct Alloc140aa66b0;

extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;

extern "C" void hkMemoryAllocator_SizedHeaderFree(void* a, void* b);  // 140aa3a70
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkMapBase_dtor();  // 140aa6510
struct hkIArchive;
extern "C" void** hkIArchive_dtor_c0580(hkIArchive* iarchive);  // 140cc0580

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140c68b90(Struct_140c68b90_self* holder /* src: GUESS (medium) */) {
    Struct_140c68b90_self* self = holder;
    int i = self->unk58;
    if (i < self->unk50) {
        long long off = 8LL * i;
        do {
            void* text = *(void**)(off + (char*)self->unk48);
            hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator_SizedHeaderFree(Value->heap, text);
            i++;
            off += 8;
        } while (i < self->unk50);
    }
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&self->unk70, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    ((void (*)(void*))hkMapBase_dtor)(&self->unk70);
    int v6 = self->unk6C;
    self->unk68 = 0;
    if (v6 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->unk60, ((unsigned int)v6 & 0x3fffffffu) << 3);
    self->unk60 = 0;
    self->unk6C = 0x80000000;
    int textCapFlags = self->textCapFlags;
    self->unk50 = 0;
    if (textCapFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->unk48, ((unsigned int)textCapFlags & 0x3fffffffu) << 3);
    self->unk48 = 0;
    self->textCapFlags = 0x80000000;
    int v8 = self->unk44;
    self->unk40 = 0;
    if (v8 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->unk38, ((unsigned int)v8 & 0x3fffffffu) << 3);
    self->unk38 = 0;
    self->unk44 = 0x80000000;
    return (__int64)hkIArchive_dtor_c0580((hkIArchive*)&self->unk08);
}
