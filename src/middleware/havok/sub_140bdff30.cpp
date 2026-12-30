// name: BShkbUtils::SetBindingTracksFromAnnotations  // src: GUESS (confidence: medium) (for each annotation track of a clip finds the bone of that name (up to its first point) and writes the binding's track entry; BindSlotOwner calls it)
// Fills the per-track weight entries of animation binding a1[a2] from the clip a3's annotation tracks: each track
// name (or the prefix before its first '.') is looked up in the name->index map a4 and appended as
// {weight, index, ref-counted name object}.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbStringEventPayload.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bdff30_v14_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bdff30_v14_h {
    unsigned char _pad_0[0x8];
    unsigned char names[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_lookup_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_lookup_a0 {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
    unsigned char _pad_20[0x8];
    char* unk28;  // 28
};
}

namespace {
// Struct_lookup_buckets_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_lookup_buckets_el {
    unsigned char unk00[0x8];           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    long long unk10;  // 10
};
}

namespace {
// Struct_140bdff30_v14_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bdff30_v14_el {
    unsigned char _pad_0[0x10];
    unsigned int nameCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];         // 14
};
}

namespace {
// Struct_140bdff30_v34: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdff30_v34 {
    unsigned char _pad_0[0x10];
    unsigned long long data;  // 10  src: GUESS (low) (field of hkbStringEventPayload)
};
static_assert(sizeof(Struct_140bdff30_v34) == 0x18, "Struct_140bdff30_v34 layout");
}

namespace {
// Struct_140bdff30_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bdff30_unk18_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140bdff30_unk18_el) == 0x18, "Struct_140bdff30_unk18_el layout");
}

namespace {
// Struct_140bdff30_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bdff30_result {
    unsigned char _pad_0[0x10];
    long long bindings;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    long long entries;                    // 30  src: GUESS (low)
    int entryCount;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140bdff30_result) == 0x40, "Struct_140bdff30_result layout");
}

namespace {
// Struct_140bdff30_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bdff30_slot {
    unsigned char _pad_0[0x8];
    unsigned int index;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    long long payload;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdff30_slot) == 0x18, "Struct_140bdff30_slot layout");
}

namespace {
struct Struct_140bdff30_v12;
}
namespace {
// Struct_140bdff30_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdff30_v10 {
    unsigned char _pad_0[0x18];
    Struct_140bdff30_v12* groups;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140bdff30_v10) == 0x20, "Struct_140bdff30_v10 layout");
}

namespace {
// Struct_140bdff30_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdff30_v12 {
    unsigned char _pad_0[0x28];
    char* groupArray;                        // 28  src: GUESS (low)
    unsigned int nOuter;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140bdff30_v12) == 0x38, "Struct_140bdff30_v12 layout");
}

namespace {
// Struct_140bdff30_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdff30_v16 {
    int eventId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdff30_v16) == 0x10, "Struct_140bdff30_v16 layout");
}

namespace {
// Struct_140bdff30_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bdff30_v9 {
    unsigned char _pad_0[0x10];
    long long matchedEntry;                    // 10  src: GUESS (low)
    Struct_140bdff30_unk18_el* slots;   // 18  src: GUESS (medium)
    int count;                          // 20  src: GUESS (low)
    int slotCapacity;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bdff30_v9) == 0x28, "Struct_140bdff30_v9 layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" __declspec(dllimport) int strncpy_s(char*, unsigned long long, const char*, unsigned long long);
extern "C" char DAT_1432705e0[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;

extern "C" void* hkbCharacter_accessAnimationBindingSet(void* self);  // 140ad7d40
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" long long hkRootLevelContainer_findObjectByType(long long* self, void* x, long long key);  // 140b2ef70
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" char* hkbStringEventPayload_ctor(hkbStringEventPayload* self);  // 140be2e30
extern "C" unsigned long long* hkStringPtr_ctor_a77f0(unsigned long long* self, unsigned long long v, int unused);  // 140aa77f0
extern "C" void hkReferencedObject_AddReference(void* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" const char* crt_strchr_a97e0(const char* s, int c);  // 1415a97e0

namespace {
// map lookup shared by both probes: bucket array at +0x28, mask at +0xC (cap), sentinel at +0x18
inline bool lookup(char* map, unsigned long long key, unsigned hash, unsigned* out) {
    char* buckets = ((Struct_lookup_a0*)map)->unk28;
    if (!buckets) return false;
    char* e = (char*)&((Struct_lookup_buckets_el*)buckets)[(hash & (unsigned)(((Struct_lookup_a0*)map)->unk0C - 1))];
    if (!((Struct_lookup_buckets_el*)e)->unk10) return false;
    while (*(unsigned long long*)e != key) {
        e = *(char**)&((Struct_lookup_buckets_el*)e)->unk10;
        if (e == ((Struct_lookup_a0*)map)->unk18) return false;
    }
    *out = *(unsigned*)&((Struct_lookup_buckets_el*)e)->unk08;
    return true;
}
}

struct Opaque_140bdff30_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140bdff30(Opaque_140bdff30_a1* cont /* src: GUESS (low) */, int bindingIndex /* src: GUESS (medium) */, long long rootContainer /* src: GUESS (medium) */, char* table /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    long long result = (long long)hkbCharacter_accessAnimationBindingSet(cont);
    Struct_140bdff30_v9* binding;
    if (result) {
        result = ((Struct_140bdff30_result*)result)->bindings;
        binding = (Struct_140bdff30_v9*)((char**)result)[bindingIndex];
    } else {
        binding = 0;
    }
    Struct_140bdff30_v10* matchedEntry = 0;
    if (rootContainer) {
        unsigned long long typeName = hkClass_getName(g_hkClass_2);
        result = hkRootLevelContainer_findObjectByType((long long*)rootContainer, (void*)typeName, 0);
        if (result) {
            if (((Struct_140bdff30_result*)result)->entryCount > 0) {
                result = ((Struct_140bdff30_result*)result)->entries;
                matchedEntry = (Struct_140bdff30_v10*)*(long long*)result;
            }
        }
    }
    if (!binding) return result;
    binding->matchedEntry = (long long)matchedEntry;
    if (!flag || !matchedEntry) return result;
    Struct_140bdff30_v12* groups = matchedEntry->groups;
    if (!groups) return result;
    unsigned int nOuter = groups->nOuter;
    result = 0;
    for (int i = 0; (unsigned int)result < nOuter;) {
        char* groupArray = groups->groupArray;
        long long off = 3LL * (int)result;
        unsigned int nInner = ((Struct_140bdff30_v14_el*)groupArray)[(int)result].nameCount;
        for (unsigned int j = 0; j < nInner; ++j) {
            Struct_140bdff30_v16* nameEntry = &((Struct_140bdff30_v16*)(((char**)((Struct_140bdff30_v14_h*)groupArray)->names)[off]))[(int)j];
            const char* name = (const char*)(nameEntry->name & 0xFFFFFFFFFFFFFFFEull);
            char* key42;
            BSFixedString_ctor_b0f90(&key42, name);
            if (!name) {
                char** e = (char**)InputEvent_QUserEvent_7eed0();
                BSFixedString_assign_b11e0(&key42, e);
            }
            unsigned int idx = 0xFFFFFFFFu;
            unsigned h43;
            BSCRC32_CRC_8Bytes(&h43, (unsigned long long)key42);
            bool found = lookup(table, (unsigned long long)key42, h43, &idx);
            if (found) {
                int w = nameEntry->eventId;
                int cnt = binding->count;
                if (cnt == (binding->slotCapacity & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, (char*)&binding->slots, 0x18);
                    cnt = binding->count;
                }
                Struct_140bdff30_slot* slot = (Struct_140bdff30_slot*)(binding->slots)[cnt].unk00;
                if (slot) {
                    *(int*)slot = w;
                    *(unsigned*)&slot->index = idx;
                    slot->payload = 0;
                    cnt = binding->count;
                }
                binding->count = cnt + 1;
            } else {
                const char* nm = (const char*)(nameEntry->name & 0xFFFFFFFFFFFFFFFEull);
                const char* dot = crt_strchr_a97e0(nm, 0x2E);
                if (dot) {
                    char dest[304];
                    unsigned long long pre = (unsigned long long)(dot - nm);
                    strncpy_s(dest, pre + 1, nm, pre);
                    dest[dot - nm] = 0;
                    char* key47;
                    BSFixedString_ctor_b0f90(&key47, dest);
                    unsigned h44;
                    BSCRC32_CRC_8Bytes(&h44, (unsigned long long)key47);
                    bool found2 = lookup(table, (unsigned long long)key47, h44, &idx);
                    if (found2) {
                        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                        char* alloc = (char*)tls->heap;
                        hkbStringEventPayload* obj = (hkbStringEventPayload*)(char*)((hkMemoryAllocator*)alloc)->blockAlloc(0x18);
                        obj->memSizeAndFlags = 0x18;
                        Struct_140bdff30_v34* payload = (Struct_140bdff30_v34*)hkbStringEventPayload_ctor(obj);
                        hkStringPtr_ctor_a77f0((unsigned long long*)&payload->data, (unsigned long long)(dot + 1), 0);
                        // temporary entry: ref held by two smart pointers, then one released
                        int w = nameEntry->eventId;
                        if (payload) hkReferencedObject_AddReference(payload);
                        if (payload) hkReferencedObject_AddReference(payload);
                        if (payload) hkReferencedObject_RemoveReference(payload);
                        int cnt = binding->count;
                        if (cnt == (binding->slotCapacity & 0x3FFFFFFF)) {
                            hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, (char*)&binding->slots, 0x18);
                            cnt = binding->count;
                        }
                        Struct_140bdff30_slot* slot = (Struct_140bdff30_slot*)(binding->slots)[cnt].unk00;
                        if (slot) {
                            *(int*)slot = w;
                            *(unsigned*)&slot->index = idx;
                            slot->payload = 0;
                            if (payload) {
                                hkReferencedObject_AddReference(payload);
                                char* old = *(char**)&slot->payload;
                                if (old) hkReferencedObject_RemoveReference(old);
                            }
                            *(char**)&slot->payload = (char*)payload;
                            cnt = binding->count;
                        }
                        binding->count = cnt + 1;
                        if (payload) hkReferencedObject_RemoveReference(payload);
                    }
                    BSFixedString_Release(&key47);
                }
            }
            BSFixedString_Release(&key42);
        }
        result = (unsigned int)(i + 1);
        i = (int)result;
        groups = matchedEntry->groups;
    }
    return result;
}
