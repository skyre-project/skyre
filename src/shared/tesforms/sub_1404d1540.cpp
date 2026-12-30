// name: ScrapArray::AddRecord  // src: GUESS (confidence: low) (reserves a 0x20-byte slot via BSTArrayBase::ReserveSlot, copies record fields, addrefs payload)
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404d1540_payload_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404d1540_payload::unk00; class not known)
struct Struct_1404d1540_payload_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404d1540_payload_unk00) == 0x10, "Struct_1404d1540_payload_unk00 layout");
}

namespace {
// Struct_1404d1540_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d1540_payload {
    Struct_1404d1540_payload_unk00* refObject;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d1540_payload) == 0x8, "Struct_1404d1540_payload layout");
}

namespace {
// Struct_1404d1540_srcRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d1540_srcRecord {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404d1540_srcRecord) == 0x18, "Struct_1404d1540_srcRecord layout");
}

namespace {
// Struct_1404d1540_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d1540_slot {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* refObject;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d1540_slot) == 0x20, "Struct_1404d1540_slot layout");
}
// Allocates a 0x20-byte slot in the scrap array at this+0x8, copies the record, and addrefs the payload.
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapAllocFunctor {
    void* vt;  // src: GUESS (low)
    char* self;  // src: GUESS (low)
};
}

extern "C" unsigned sub_1404d1540(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, Struct_1404d1540_srcRecord* srcRecord /* src: GUESS (medium) */, Struct_1404d1540_payload* payload /* src: GUESS (medium) */) {
    ScrapAllocFunctor f;  // src: GUESS (low)
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.self = (char*)self;
    unsigned slotIndex = BSTArrayBase_AddUninitialized(&self->size, &f,  // src: GUESS (low)
                                                       self->capacity, 0x20);  // src: GUESS (medium)
    if (slotIndex != 0xFFFFFFFFu) {
        Struct_1404d1540_slot* slot = &((Struct_1404d1540_slot*)self->data)[(unsigned long long)slotIndex];  // src: GUESS (medium)
        slot->unk00 = srcRecord->unk00;
        slot->unk08 = srcRecord->unk08;
        slot->unk10 = srcRecord->unk10;
        slot->refObject = payload->refObject;
        // Slot now holds a reference to the payload object, so bump its refcount.
        if (payload->refObject)
            _InterlockedIncrement((volatile long*)&payload->refObject->unk08);
    }
    return slotIndex;  // src: GUESS (low)
}
