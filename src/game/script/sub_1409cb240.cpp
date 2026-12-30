// name: ScriptEventQueue::PushEntry  // src: GUESS (confidence: medium) (reserves a 0x18-byte array slot via ReserveSlot, copies the record fields, then addrefs the payload )
// sub_1409cb240: reserve a 0x18-byte array slot via allocator functor, copy record from a2, addref payload.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409cb240_payload: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cb240_payload {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cb240_payload) == 0x10, "Struct_1409cb240_payload layout");
}

// Opaque_1409cb240_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409cb240_payload;

namespace {
// Struct_1409cb240_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409cb240_entry {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x3];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* payload;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cb240_entry) == 0x18, "Struct_1409cb240_entry layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1409cb240(clib::BSTArray<void>* array /* src: GUESS (medium) */, Struct_1409cb240_entry* record /* src: GUESS (medium) */) {
    AllocFunctor alloc;  // src: GUESS (medium)
    alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    alloc.owner = array;
    unsigned index = BSTArrayBase_AddUninitialized(&array->size, &alloc,  // src: GUESS (low)
                                                   array->capacity, 0x18);  // src: GUESS (medium)
    // copy the 0x18-byte record into the reserved slot, then take a reference on the payload
    Struct_1409cb240_entry* entry = &((Struct_1409cb240_entry*)(*(char**)array))[(size_t)index];  // src: GUESS (medium)
    entry->unk00 = record->unk00;
    entry->unk04 = record->unk04;
    entry->unk08 = record->unk08;
    entry->payload = record->payload;
    Opaque_1409cb240_payload* payload = (Opaque_1409cb240_payload*)record->payload;  // src: GUESS (low)
    if (payload)
        _InterlockedIncrement((volatile long*)((Struct_1409cb240_payload*)payload)->refCount);
    return index;  // src: GUESS (low)
}
