// name: hkpSaveContactPointsUtil_SaveAgentsOfEntities  // src: GUESS (confidence: medium) (goes through the agents of n bodies and adds each once to the physics system; both saveContactPoints forms belong to it)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpSerializedAgentNnEntry.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba9670_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ba9670_base {
    unsigned char _pad_0[0x8];
    unsigned long long partner;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140ba9670_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba9670_vftable {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba9670_vftable) == 0x28, "Struct_140ba9670_vftable layout");
}

namespace {
// Struct_140ba9670_ctx_10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba9670_ctx_10 {
    unsigned char _pad_0[0xC8];
    unsigned long long collisionInput;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba9670_ctx_10) == 0xD0, "Struct_140ba9670_ctx_10 layout");
}

namespace {
// Struct_140ba9670_first_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba9670_first_elem {
    unsigned char _pad_0[0x10];
    Struct_140ba9670_ctx_10* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba9670_first_elem) == 0x18, "Struct_140ba9670_first_elem layout");
}

// hkpSerializedAgentNnEntry in sub_140ba9670: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
struct RefObj;
struct Alloc140aa66b0 {
    Struct_140ba9670_vftable* vftable;
};
struct Map {
    unsigned long long data;
    int count;
    int cap_mask;
};
struct Arr16 {
    char* data;
    int size;
    int cap;
};
}  // namespace

extern "C" Alloc140aa66b0 DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;

extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(Map* m, Alloc140aa66b0* alloc, int count);  // 140aa6d10
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" long long hkpLinkedCollidable_getCollisionEntriesSorted(char* self, Arr16* dest);  // 140c03870
extern "C" int hkMapBase_findKey(Map* m, unsigned long long key);  // 140aa6700
extern "C" RefObj* hkpSerializedAgentNnEntry_ctor(void* mem);  // 140baae60
extern "C" int hkpSaveContactPointsUtil_serializeCollisionEntry(void* a1, unsigned long long a2, unsigned long long a3, RefObj* a4);  // 140ba9a60
extern "C" long long hkpPhysicsSystemWithContacts_addContact(void* self, char* referencedObject);  // 140ba66a0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkMapBase_dtor(void* m);  // 140aa6510

struct Opaque_140ba9670_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ba9670_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140ba9670(Opaque_140ba9670_a1* a1, char** bodyPtrs /* src: GUESS (low) */, int bodyCount /* src: GUESS (low) */, Opaque_140ba9670_a4* outSys /* src: GUESS (low) */) {
    long long count = bodyCount;
    Struct_140ba9670_first_elem* first_elem = (Struct_140ba9670_first_elem*)bodyPtrs[0];
    Struct_140ba9670_ctx_10* ctx_10 = first_elem->world;

    Map map;
    map.data = 0;
    map.count = 0;
    map.cap_mask = -1;

    if (bodyCount) {
        hkMapBase_unsigned_long_long_unsigned_long_long_reserve(&map, &hkContainerHeapAllocator_s_alloc, count);
    }

    long long i = 0;
    long long n = count;
    if ((int)count > 0) {
        do {
            hkMapBase_insert_a6a60(&map, &hkContainerHeapAllocator_s_alloc, (unsigned long long)(bodyPtrs[i] + 0x20), 0);

            Arr16 arr;
            arr.data = nullptr;
            arr.size = 0;
            arr.cap = 0x80000000;
            hkpLinkedCollidable_getCollisionEntriesSorted(bodyPtrs[i] + 0x20, &arr);

            int j = 0;
            if (arr.size > 0) {
                long long offset = 0;
                do {
                    char* base = arr.data;
                    int idx = hkMapBase_findKey(&map, ((Struct_140ba9670_base*)((char*)base + offset))->partner);
                    if (idx > map.cap_mask) {
                        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                        hkMemoryAllocator* alloc = tls->heap;
                        hkpSerializedAgentNnEntry* mem = (hkpSerializedAgentNnEntry*)alloc->blockAlloc(0x170);
                        mem->memSizeAndFlags = 0x170;
                        RefObj* obj = hkpSerializedAgentNnEntry_ctor(mem);
                        if (!hkpSaveContactPointsUtil_serializeCollisionEntry(a1, *(unsigned long long*)(base + offset), ctx_10->collisionInput, obj)) {
                            hkpPhysicsSystemWithContacts_addContact(outSys, (char*)obj);
                        }
                        hkReferencedObject_RemoveReference(obj);
                    }
                    ++j;
                    offset += 0x10;
                } while (j < arr.size);
            }

            arr.size = 0;
            if (arr.cap >= 0) {
                (*(void(__fastcall**)(Alloc140aa66b0*, char*, unsigned int))(hkContainerHeapAllocator_s_alloc.vftable)->unk20)(
                    &hkContainerHeapAllocator_s_alloc,
                    arr.data,
                    (arr.cap & 0x3FFFFFFF) << 4);
            }
            ++i;
            arr.data = nullptr;
            arr.cap = 0x80000000;
        } while (i < n);
    }

    hkMapBase_clearAndDeallocate_a66b0(&map.data, &hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&map);
}
