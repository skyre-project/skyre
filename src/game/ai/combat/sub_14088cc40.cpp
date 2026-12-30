// name: CombatTargetHandle::CombatTargetHandle  // src: GUESS (confidence: low) (writes int key, null refcounted ptr and flag, then swaps a refcounted lookup result; looks like a co)
// sub_14088cc40: init {int key; refcounted ptr; flag} from key, acquire lookup result, release old ref.
#include "types/NiRefObject.h"
#include "types/CombatInventoryItem.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct CombatInventoryItem;

namespace {
// Struct_14088cc40_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088cc40_oldRef {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14088cc40_oldRef) == 0x10, "Struct_14088cc40_oldRef layout");
}

namespace {
struct Struct_14088cc40_cursor;
}

// Opaque_14088cc40_tlsBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14088cc40_tlsBase;

namespace {
// Struct_14088cc40_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088cc40_cursor {
    unsigned char _pad_0[0x10];
    Struct_14088cc40_cursor* next;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    Struct_14088cc40_cursor* unk20;  // 20
    unsigned char _pad_28[0x120];
    unsigned char unk148[0x10];         // 148  src: SHAPE (embedded object: address only)
    Struct_14088cc40_cursor* unk158;    // 158
};
static_assert(sizeof(Struct_14088cc40_cursor) == 0x160, "Struct_14088cc40_cursor layout");
}

namespace {
// Struct_14088cc40_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088cc40_threadBlock {
    unsigned char _pad_0[0x6A0];
    Struct_14088cc40_cursor* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_14088cc40_threadBlock) == 0x6A8, "Struct_14088cc40_threadBlock layout");
}

namespace {
// Struct_14088cc40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088cc40_self {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14088cc40_self) == 0x18, "Struct_14088cc40_self layout");
}

extern "C" CombatInventoryItem* CombatEquipment_GetItem(void* p, unsigned int v);  // 140823510
extern "C" int DAT_14369a278;

extern "C" char* sub_14088cc40(Struct_14088cc40_self* self /* src: GUESS (high) */, int key /* src: GUESS (high) */) {
    self->unk00 = key;
    self->unk08 = 0;
    self->unk10 = 0;

    Opaque_14088cc40_tlsBase* tlsBase = (Opaque_14088cc40_tlsBase*)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_14088cc40_threadBlock* threadBlock = (Struct_14088cc40_threadBlock*)((char**)tlsBase)[(unsigned int)g_tls_index];  // src: GUESS (medium)
    Struct_14088cc40_cursor* cursor = threadBlock->unk6A0;  // src: GUESS (low)
    cursor = cursor->unk158;
    cursor = cursor->unk20;
    cursor = cursor->next;
    // lookup keyed by 1 << key, returns refcounted entry
    CombatInventoryItem* lookupResult = CombatEquipment_GetItem(&cursor->unk148, 1 << self->unk00);  // src: GUESS (medium)

    Struct_14088cc40_oldRef* oldRef = (Struct_14088cc40_oldRef*)self->unk08;  // src: GUESS (medium)
    if ((char*)oldRef != (char*)lookupResult) {
        // acquire new ref before dropping old one
        if (lookupResult)
            _InterlockedIncrement((volatile long*)&lookupResult->_refCount);
        self->unk08 = lookupResult;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->unk08, -1) == 1)
            ((NiRefObject*)oldRef)->DeleteThis();
    }
    return (char*)self;  // src: GUESS (low)
}
