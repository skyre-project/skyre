// BGSHelloEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSHelloEvent.h
#include "types/BGSHelloEvent.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
// Struct_1405304f0_record_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405304f0_record_2 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_1405304f0_record_2) == 0x10, "Struct_1405304f0_record_2 layout");
}
namespace {
}
extern "C" unsigned int* CreateRefHandle(void* param_1, TESObjectREFR* param_2);
extern "C" unsigned int DAT_14219e55c;

// sub_1405304f0  name: BGSHelloEvent::BGSHelloEvent  // src: FO4_PDB (order: between 140530450 and 140530590; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 139, here 139)
// Initializes a 16-byte record: qword at +0, dwords at +8 and +0xC from per-argument lookups.
char* BGSHelloEvent::Construct_1405304f0(BGSLocation* value /* src: GUESS (low) */, TESObjectREFR* refA /* src: GUESS (medium) */, TESObjectREFR* refB /* src: GUESS (medium) */) {
    SKD_FN(1405304f0);
    BGSHelloEvent* record /* src: GUESS (medium) */ = this;
    unsigned int id;  // src: GUESS (medium)
    unsigned int tmp;  // src: GUESS (medium)
    record->actorHandles = 0;
    record->location = value;
    // Zero or refcount-flagged refs take the global default id instead of a lookup.
    if (!refA || (refA->_refCount & 0x3ff) != 0) {
        // CreateRefHandle: resolves the ref into a handle id
        CreateRefHandle(&tmp, refA);
        id = tmp;
    } else {
        id = BSUntypedPointerHandle_16_10_hNull;
    }
    *(unsigned int*)&record->actorHandles = id;
    if (!refB || (refB->_refCount & 0x3ff) != 0) {
        // CreateRefHandle: resolves the ref into a handle id
        CreateRefHandle(&tmp, refB);
        ((Struct_1405304f0_record_2*)record)->unk0C = tmp;
        return (char*)record;  // src: GUESS (low)
    } else {
        ((Struct_1405304f0_record_2*)record)->unk0C = BSUntypedPointerHandle_16_10_hNull;
        return (char*)record;  // src: GUESS (low)
    }
}
