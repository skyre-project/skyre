// name: AIEventTracker::AddEntryFromHandle  // src: GUESS (confidence: low) (resolves a handle to a record, appends a 0x2c entry to an array, fills it, then notifies a global li)
// sub_1407948d0 -- look up a record by handle (sub_14018ff80), append a 0x2c-byte entry to the array object
//   *holder (data +8, capacity +0x10, size +0x18, grown through a scrap-array functor), fill it from the record
//   (+0x54..+0x5c) and from the vtable getters of the sub-object at +0xc0, then notify DAT_14324f0a8
//   (vtable slot 2 with the id, the two floats and a pointer to entry+0x18). Always returns 1.
//   The record reference taken by sub_14018ff80 is released on exit (refcount at +0x28 low 10 bits).
#include "types/IMovementAvoidanceManager.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/IMovementState.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407948d0_holder: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407948d0_holder {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1407948d0_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407948d0_unk08_el {
    unsigned char unk00[0x2C];  // 00
};
}

namespace {
// Struct_1407948d0_holder_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407948d0_holder_el {
    unsigned char unk00[0x2C];  // 00
};
}

namespace {
// Struct_1407948d0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407948d0_record {
    unsigned char _pad_0[0xC0];
    unsigned char movementState[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407948d0_record) == 0xC8, "Struct_1407948d0_record layout");
}

namespace {
// Struct_1407948d0_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407948d0_array {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407948d0_array) == 0x20, "Struct_1407948d0_array layout");
}

namespace {
// Struct_1407948d0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407948d0_dst {
    unsigned int locationX;                 // 00  src: GUESS (low)
    unsigned int locationY;                 // 04  src: GUESS (low)
    unsigned int locationZ;                 // 08  src: GUESS (low)
    unsigned char direction[0xC];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char priority[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int entryId;                 // 20  src: GUESS (low)
    float floatA;                        // 24  src: GUESS (low)
    float floatB;                        // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1407948d0_dst) == 0x30, "Struct_1407948d0_dst layout");
}

namespace {
// Struct_1407948d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407948d0_entry {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    int priority;                          // 18  src: GUESS (medium)
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_1407948d0_entry) == 0x20, "Struct_1407948d0_entry layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" char* DAT_14324f0a8;

namespace {
struct Functor {
    void* vt;
    char* obj;
};
struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}

extern "C" char sub_1407948d0(s64* holder /* src: GUESS (medium) */, unsigned* handle /* src: GUESS (high) */) {
    TESObjectREFR* record = 0;  // src: GUESS (high) out-pointer of sub_14018ff80
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handle, &record);
    RefGuard guard = {(char*)record};  // src: GUESS (high) releases the record ref on exit
    if (record) {
        Struct_1407948d0_array* array = (Struct_1407948d0_array*)(*holder);  // src: GUESS (high) container object
        Functor functor;  // src: GUESS (medium) scrap-array growth functor
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.obj = (char*)array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->entryCount, &functor, array->capacity, 0x2C);  // src: GUESS (medium) new entry index
        functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (index != 0xFFFFFFFF) {
            Struct_1407948d0_entry* entry = (Struct_1407948d0_entry*)&((Struct_1407948d0_unk08_el*)array->entries)[(unsigned long long)index];  // src: GUESS (medium) new entry
            entry->unk00 = 0;
            entry->unk08 = 0;
            entry->unk10 = 0;
            entry->priority = -1;
            entry->unk1C = 0;
        }
        IMovementState* subObj = (IMovementState*)((Struct_1407948d0_record*)record)->movementState;  // src: GUESS (medium) sub-object with getters
        unsigned entryId = ((unsigned (*)(void*))(*(IMovementState_vtbl**)(subObj))->DoGetNumericID)(subObj);  // src: GUESS (low) id from getter
        float floatA = ((float (*)(void*))(*(IMovementState_vtbl**)(subObj))->DoGetMovementRadius)(subObj);  // src: GUESS (low) first float getter
        float floatB = subObj->DoGetMovementSpeed();  // src: GUESS (low) second float getter
        Struct_1407948d0_dst* dst = (Struct_1407948d0_dst*)&((Struct_1407948d0_holder_el*)(((Struct_1407948d0_holder*)(*holder))->entries))[(unsigned long long)index];  // src: GUESS (medium) entry being filled
        dst->entryId = entryId;
        dst->locationX = *(unsigned int*)&record->data.location.x;
        dst->locationY = *(unsigned int*)&record->data.location.y;
        dst->locationZ = *(unsigned int*)&record->data.location.z;
        dst->floatA = floatA;
        dst->floatB = floatB;
        ((IMovementState*)subObj)->GetDirectionVector((long long)&dst->direction, 0);
        ((IMovementAvoidanceManager*)IMovementAvoidanceManager_pInstance)->GetAvoidancePriority(entryId, floatA, floatB, &dst->priority);
    }
    return 1;
}
