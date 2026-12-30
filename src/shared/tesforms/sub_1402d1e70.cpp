// name: TESForm::TryAddRefToList  // src: GUESS (confidence: low) (checks entry flags and form type 0x1d, then inserts a refcounted entry into a BSTArray via ReserveSl)
// Checks a refcounted entry, inserts it into a BSTArray via sub_140ce0a20 with refcount handling, returns 1.
#include "types/NiRefObject.h"
#include "types/TESObjectDOOR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_1402d1e70_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d1e70_form {
    unsigned char _pad_0[0x1A];
    char unk1A;  // 1A
};
static_assert(sizeof(Struct_1402d1e70_form) == 0x1B, "Struct_1402d1e70_form layout");
}

namespace {
// Struct_1402d1e70_listData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d1e70_listData {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d1e70_listData) == 0x18, "Struct_1402d1e70_listData layout");
}

namespace {
// Struct_1402d1e70_refHeld: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d1e70_refHeld {
    unsigned char _pad_0[0x20];
    char* handleRefBase;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d1e70_refHeld) == 0x30, "Struct_1402d1e70_refHeld layout");
}

namespace {
// Struct_1402d1e70_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402d1e70_entry {
    unsigned char _pad_0[0x10];
    int flags;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x2C];
    long long form;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d1e70_entry) == 0x48, "Struct_1402d1e70_entry layout");
}

struct IAllocatorFunctor;
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" long long DAT_1431df298;

namespace {
struct AllocF {
    void* vt;
    long long arg;
};
struct RefGuard {
    long long p;
    __forceinline ~RefGuard() {
        if (p) {
            long long o = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}

extern "C" long long sub_1402d1e70(s64* list /* src: GUESS (medium) */,
                                   s64* entrySlot /* src: GUESS (medium) */) {
    Struct_1402d1e70_entry* entry = (Struct_1402d1e70_entry*)(*entrySlot);  // src: GUESS (medium)
    if (entry) {
        int flags = entry->flags;  // src: GUESS (medium)
        if (((unsigned char)(flags >> 11) & 1) == 0 && ((unsigned char)(flags >> 5) & 1) == 0) {
            long long form = entry->form;  // src: GUESS (low)
            if ((((TESObjectDOOR*)form)->formType) == 0x1d && form != pJailMarker &&
                ((long long (*)(char*))TESObjectREFR_GetTeleport)((char*)entry)) {
                RefGuard guard;  // src: GUESS (medium)
                long long entryRef = *entrySlot;  // src: GUESS (medium)
                guard.p = entryRef;
                if (entryRef)
                    _InterlockedIncrement((volatile long*)(entryRef + 0x28));
                long long* volatile guardAddr = &guard.p;  // src: GUESS (low)
                Struct_1402d1e70_listData* listData = (Struct_1402d1e70_listData*)*list;  // src: GUESS (medium)
                AllocF allocator;  // src: GUESS (medium)
                allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocator.arg = (long long)listData;
                // Returns the slot index, or -1 when no slot could be taken.
                unsigned index = BSTArrayBase_AddUninitialized(&listData->count, &allocator,  // src: GUESS (low)
                                                               listData->capacity, 8);  // src: GUESS (medium)
                if (index != 0xFFFFFFFFu) {
                    Struct_1402d1e70_refHeld* refHeld = (Struct_1402d1e70_refHeld*)guard.p;  // src: GUESS (medium)
                    if (refHeld)
                        _InterlockedIncrement((volatile long*)&refHeld->refCount);
                    *(long long*)(*(long long*)listData + 8LL * index) = (long long)refHeld;
                    if (refHeld && (_InterlockedDecrement((volatile long*)&refHeld->refCount) & 0x3FF) == 0)
                        ((NiRefObject*)&refHeld->handleRefBase)->DeleteThis();
                }
            }
        }
    }
    if (*entrySlot) {
        // Drop the reference taken on the entry slot.
        long long obj = *entrySlot + 0x20;  // src: GUESS (medium)
        if ((_InterlockedDecrement((volatile long*)(*entrySlot + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)obj)->DeleteThis();
    }
    return 1;
}
