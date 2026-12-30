// name: CombatGroup::GatherResolvedMembers  // src: GUESS (confidence: low) (resolves each non-null handle entry, filters, and appends with AddRef into an array)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_1408aedf0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aedf0_obj {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
static_assert(sizeof(Struct_1408aedf0_obj) == 0x2C, "Struct_1408aedf0_obj layout");
}

namespace {
// Struct_1408aedf0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408aedf0_cur {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1408aedf0_cur) == 0x10, "Struct_1408aedf0_cur layout");
}

namespace {
// Struct_1408aedf0_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408aedf0_container {
    void* scrap;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408aedf0_container) == 0x8, "Struct_1408aedf0_container layout");
}

namespace {
// Struct_1408aedf0_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408aedf0_entries {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1408aedf0_entries) == 0x28, "Struct_1408aedf0_entries layout");
}

namespace {
// Struct_1408aedf0_scrap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408aedf0_scrap {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned unk18;  // 18
};
static_assert(sizeof(Struct_1408aedf0_scrap) == 0x20, "Struct_1408aedf0_scrap layout");
}
// sub_1408aedf0: scan entry table, resolve each non-null handle, append refcounted object to scrap array; returns 1.
struct IAllocatorFunctor;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa60(TESObjectREFR* a);  // 1402ffa60
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
struct RefRel {
    char* p;
    RefRel(char* q) : p(q) {}
    ~RefRel() {
        if (p && ((_InterlockedExchangeAdd((long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}

extern "C" int sub_1408aedf0(Struct_1408aedf0_entries* entries /* src: GUESS (medium) */, Struct_1408aedf0_container* container /* src: GUESS (medium) */) {
    Struct_1408aedf0_cur* cur = 0;  // src: GUESS (medium) current entry
    char* end = 0;  // src: GUESS (medium) one past last entry in scan window
    char* last = 0;  // src: GUESS (medium) table end bound
    unsigned char found = 0;  // src: GUESS (medium) non-null handle seen
    char* begin = (char*)entries->unk20;  // src: GUESS (medium) entry table base
    if (begin) {
        end = begin + 0x10ull * entries->unk04;
        found = 0;
        cur = (Struct_1408aedf0_cur*)entries->unk20;
        do {
            if ((char*)cur >= end) break;
            if (cur->unk08)
                found = 1;
            else
                ++cur;
        } while (!found);
        last = begin + 0x10ull * entries->unk04;
    } else {
        last = 0;
    }
    if ((char*)cur == last) return 1;
    do {
        unsigned handle = cur->unk04;  // src: GUESS (medium) entry handle key
        Struct_1408aedf0_scrap* scrap = (Struct_1408aedf0_scrap*)container->scrap;  // src: GUESS (medium) scrap array owner
        Struct_1408aedf0_obj* obj = 0;  // src: GUESS (medium) resolved refcounted object
        // BSPointerHandle::GetAndInvalidate: resolve the entry handle to a refcounted object
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &obj);
        {
            RefRel ref(((char*)obj));  // src: GUESS (low)
            if (obj) {
                if (TESObjectREFR_IsFurniture_ffa60((TESObjectREFR*)obj)) {
                    void* allocState[2];  // src: GUESS (low) allocator functor pair
                    allocState[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    allocState[1] = scrap;
                    unsigned idx = BSTArrayBase_AddUninitialized(&scrap->unk18, allocState,  // src: GUESS (low)
                                                                 scrap->unk10, 8);  // src: GUESS (medium) slot index
                    allocState[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (idx != 0xFFFFFFFFu) {
                        void** arr = (void**)scrap->unk08;  // src: GUESS (medium) scrap array storage
                        arr[idx] = obj;
                        _InterlockedIncrement((long*)&obj->unk28);
                        arr[idx] = obj;
                    }
                }
            }
        }
        do
            ++cur;
        while ((char*)cur < end && !cur->unk08);
    } while ((char*)cur != last);
    return 1;
}
