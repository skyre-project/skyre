// name: GFxStateBagImpl::GetStateAddRef  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.820; declared GFxState * GFxStateBagImpl::GetStateAddRef(GFxState::StateType)const)
// sub_140d48a80: lock-guarded chained-hash lookup on RTL_CRITICAL_SECTION-based table; fallback vcall via LockSemaphore.
#include <windows.h>

namespace {
// Struct_140d48a80_entryBase_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d48a80_entryBase_el {
    long long unk00;  // 00
};
}

namespace {
// Struct_140d48a80_entryBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d48a80_entryBase {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d48a80_entryBase) == 0x10, "Struct_140d48a80_entryBase layout");
}

namespace {
// Struct_140d48a80_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d48a80_unk10 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d48a80_unk10) == 0x14, "Struct_140d48a80_unk10 layout");
}

namespace {
// Struct_140d48a80_semaphoreObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d48a80_semaphoreObj {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140d48a80_semaphoreObj) == 0x18, "Struct_140d48a80_semaphoreObj layout");
}

namespace {
// Struct_140d48a80_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d48a80_node {
    long long index;                    // 00  src: GUESS (low)
    long long hashValue;                    // 08  src: GUESS (medium)
    Struct_140d48a80_unk10* resource;      // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d48a80_node) == 0x18, "Struct_140d48a80_node layout");
}

extern "C" void RefCountImpl_AddRef(void*);  // 140cf31e0

extern "C" long long sub_140d48a80(CRITICAL_SECTION* table /* src: GUESS (medium) */, int key /* src: GUESS (medium) */) {
    long long hashKey;  // src: GUESS (medium) sign-extended key
    ULONG_PTR entryBase;  // src: GUESS (medium) base of the entry array, stored in SpinCount
    long long bucket;  // src: GUESS (low) masked hash bucket
    long long prevIdx;  // src: GUESS (low) index of the previous node in the chain
    long long slotIdx;  // src: GUESS (low) slot index into the entry array
    bool isEmptySlot;  // src: GUESS (medium) slot holds the -2 empty marker
    Struct_140d48a80_node* node;  // src: GUESS (low) current chain node
    long long* found;  // src: GUESS (low) matching entry
    long long result;  // src: GUESS (medium) value returned from the entry
    Struct_140d48a80_semaphoreObj* semaphoreObj;  // src: GUESS (medium) LockSemaphore as a char*
    hashKey = key;
    EnterCriticalSection(table + 1);
    entryBase = table->SpinCount;
    if (!entryBase)
        goto LABEL_11;
    bucket = hashKey & ((Struct_140d48a80_entryBase*)entryBase)->sizeMask;
    prevIdx = bucket;
    slotIdx = bucket + 2 * (bucket + 1);
    isEmptySlot = *(long long*)(entryBase + 8 * slotIdx) == -2;
    node = (Struct_140d48a80_node*)&((Struct_140d48a80_entryBase_el*)entryBase)[slotIdx];
    if (isEmptySlot || node->hashValue != bucket)
        goto LABEL_11;
    while (node->hashValue != bucket || node->resource->unk10 != (int)hashKey) {
        prevIdx = node->index;
        if (node->index == -1)
            goto LABEL_11;
        node = (Struct_140d48a80_node*)&((Struct_140d48a80_entryBase_el*)entryBase)[(prevIdx + 2 * (prevIdx + 1))];
    }
    if (prevIdx >= 0 && (found = (long long*)&((Struct_140d48a80_entryBase_el*)entryBase)[(prevIdx + 2 * (prevIdx + 2))]) != nullptr) {
        RefCountImpl_AddRef((void*)*found);
        result = *found;
        LeaveCriticalSection(table + 1);
        return result;
    }
LABEL_11:
    LeaveCriticalSection(table + 1);
    semaphoreObj = (Struct_140d48a80_semaphoreObj*)table->LockSemaphore;
    if (semaphoreObj)
        return (*(long long (**)(void*, unsigned int))(semaphoreObj->unk10 + 0x18))(
            &semaphoreObj->unk10, hashKey);
    return 0;
}
