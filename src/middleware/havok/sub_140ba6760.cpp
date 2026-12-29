// name: hkpSerializedTrack1nInfo::~hkpSerializedTrack1nInfo  // src: GUESS (confidence: high) (frees sectors of 0x200 and sub-tracks of 0x28 recursively; member of the serialized agent entry)
// Recursively releases both pointer arrays of a container and resets its fields.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ba6760_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpSerializedTrack1nInfo at the same offsets
struct Struct_140ba6760_a1 {
    void* sectors;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    void* subTracks;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_140ba6760_a1) == 0x20, "Struct_140ba6760_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;
extern "C" void sub_140ba6760(Struct_140ba6760_a1* a1);
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" void sub_140ba6760(Struct_140ba6760_a1* a1) {
    if (a1->unk0C >= 0) {
        int i = 0;
        if (a1->unk08 > 0) {
            size_t off = 0;
            do {
                void* e = *(void**)((char*)a1->sectors + off);
                if (e) {
                    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    hkMemoryAllocator* obj = tv->heap;
                    obj->blockFree(e, 0x200);
                }
                ++i;
                off += 8;
            } while (i < a1->unk08);
        }
    }
    if (a1->unk1C >= 0) {
        int j = 0;
        if (a1->unk18 > 0) {
            size_t off = 0;
            do {
                void* e = *(void**)((char*)a1->subTracks + off);
                if (e) {
                    sub_140ba6760((Struct_140ba6760_a1*)e);
                    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    hkMemoryAllocator* obj = tv->heap;
                    obj->blockFree(e, 0x28);
                }
                ++j;
                off += 8;
            } while (j < a1->unk18);
        }
    }
    a1->unk18 = 0;
    if (a1->unk1C >= 0) {
        unsigned int sz = ((unsigned int)a1->unk1C & 0x3fffffff) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->subTracks, sz);
    }
    a1->subTracks = 0;
    a1->unk1C = 0x80000000u;
    a1->unk08 = 0;
    if (a1->unk0C >= 0) {
        unsigned int sz = ((unsigned int)a1->unk0C & 0x3fffffff) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->sectors, sz);
    }
    a1->unk0C = 0x80000000u;
    a1->sectors = 0;
}
