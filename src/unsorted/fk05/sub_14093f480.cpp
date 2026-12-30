// name: BSTSmallArray_Entry7::EmplaceBack  // src: GUESS (confidence: low) (reserves a slot via ReserveSlot, then placement-constructs a 32-byte Entry at index offset; owner cl)
// sub_14093f480: appends a 32-byte entry to a BSTSmallArray<Entry, 7> (224-byte inline buffer), taking a smart-pointer parameter by value.
#include "types/AlchemyItem.h"
#include "types/NiRefObject.h"
#include "types/TESObjectWEAP.h"
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14093f480_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14093f480_a1 {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14093f480_a1) == 0x10, "Struct_14093f480_a1 layout");
}

struct AlchemyItem;
struct TESForm;

struct IAllocatorFunctor;

extern "C" void TESForm_IsCreated(TESForm* a);  // 1401e6010
extern "C" void BGSCreatedObjectManager_IncrementRef(void* self, AlchemyItem* obj);  // 14063f540
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" void* vtbl_1419779e0[];
extern "C" char* DAT_14219e588;

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* ptr;

    __forceinline SmartPtr(const SmartPtr& o) : ptr(o.ptr) {
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    __forceinline ~SmartPtr() {
        RefObj* p = ptr;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct TrackedFormPtr {
    char* form;
    __forceinline TrackedFormPtr(char* f) : form(f) {
        if (f) {
            using CheckFn = bool (*)(char*);
            if (((CheckFn)(void*)&TESForm_IsCreated)(f) && (unsigned char)((AlchemyItem*)f)->formType == 0x2E) {
                BGSCreatedObjectManager_IncrementRef(BGSCreatedObjectManager_pInstance, (AlchemyItem*)f);
            }
        }
    }
};

struct Entry {
    TrackedFormPtr form;
    uint64_t unk08;
    SmartPtr sp;
    unsigned int unk18;
    float unk1C;

    __forceinline Entry(char* a2, uint64_t a3, SmartPtr a4, unsigned int a5, float a6)
        : form(a2), unk08(a3), sp(a4), unk18(a5), unk1C(a6) {}
};

struct AllocFunctor {
    void** vtbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1419779e0), alloc(a) {}
    ~AllocFunctor() {}
};

}  // namespace

extern "C" unsigned int sub_14093f480(
    unsigned int* list /* src: GUESS (low) */,
    TESObjectWEAP* weapon /* src: GUESS (low) */,
    uint64_t instanceId /* src: GUESS (low) */,
    SmartPtr owner /* src: GUESS (low) */,
    unsigned int count /* src: GUESS (low) */,
    float weight /* src: GUESS (low) */) {
    unsigned int idx;
    {
        AllocFunctor func(list);
        idx = BSTArrayBase_AddUninitialized(list + 0x3A, &func, *list & 0x7FFFFFFFu, 0x20u);
    }
    if (idx != 0xFFFFFFFFu) {
        char* base = (*reinterpret_cast<int*>(list) < 0)
                         ? (char*)&((Struct_14093f480_a1*)list)->entries
                         : ((Struct_14093f480_a1*)list)->entries;
        Entry* slot = &reinterpret_cast<Entry*>(base)[static_cast<uint64_t>(idx)];
        __assume(slot != nullptr);
        new (slot) Entry((char*)weapon, instanceId, owner, count, weight);  // src: GUESS (confidence: low) (read off the code: weapon -> TESObjectWEAP)
    }
    return idx;
}
