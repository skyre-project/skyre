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
    unsigned char archive[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* entryArray;                        // 38  src: GUESS (low)
    int entryCount;                          // 40  src: GUESS (low)
    int entryCapacity;                          // 44  src: GUESS (low)
    void* textArray;                        // 48  src: GUESS (medium)
    int textCount;                          // 50  src: GUESS (medium)
    int textCapFlags;                          // 54  src: GUESS (low)
    int firstOwnedText;                          // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    void* extraArray;                        // 60  src: GUESS (low)
    int extraCount;                          // 68  src: GUESS (low)
    int extraCapacity;                          // 6C  src: GUESS (low)
    unsigned char map[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
    int i = self->firstOwnedText;
    if (i < self->textCount) {
        long long off = 8LL * i;
        do {
            void* text = *(void**)(off + (char*)self->textArray);
            hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator_SizedHeaderFree(Value->heap, text);
            i++;
            off += 8;
        } while (i < self->textCount);
    }
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&self->map, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    ((void (*)(void*))hkMapBase_dtor)(&self->map);
    int v6 = self->extraCapacity;
    self->extraCount = 0;
    if (v6 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->extraArray, ((unsigned int)v6 & 0x3fffffffu) << 3);
    self->extraArray = 0;
    self->extraCapacity = 0x80000000;
    int textCapFlags = self->textCapFlags;
    self->textCount = 0;
    if (textCapFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->textArray, ((unsigned int)textCapFlags & 0x3fffffffu) << 3);
    self->textArray = 0;
    self->textCapFlags = 0x80000000;
    int v8 = self->entryCapacity;
    self->entryCount = 0;
    if (v8 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->entryArray, ((unsigned int)v8 & 0x3fffffffu) << 3);
    self->entryArray = 0;
    self->entryCapacity = 0x80000000;
    return (__int64)hkIArchive_dtor_c0580((hkIArchive*)&self->archive);
}
