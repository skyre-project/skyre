// name: BSTArray<MovementControllerActiveSetDescription::Description,BSTSmallArrayHeapAllocator<256>>::Add  // src: LE_MAP (matched by reading the code, confidence: high: allocator vtable says small heap 256; copies two strings, buffer and size; LE map element type)
// BSTArray append: reserve slot via allocator, copy 0x20-byte element from a2, return index.
#include "types/Struct_1407a2010.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407a2010_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a2010_slot {
    unsigned char _pad_0[0x8];
    unsigned char secondName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1407a2010_slot) == 0x20, "Struct_1407a2010_slot layout");
}

namespace {
// Struct_1407a2010_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407a2010_array {
    unsigned int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0xF8];
    unsigned char entryCount[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a2010_array) == 0x110, "Struct_1407a2010_array layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char DAT_14192fb58[];
extern "C" char DAT_1417e1408[];

extern "C" unsigned sub_1407a2010(Struct_1407a2010_array* array /* src: GUESS (medium) */, Struct_1407a2010* element /* src: GUESS (medium) */) {
    void* allocCtx[4];  // src: GUESS (medium)
    allocCtx[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_256_vftable;
    allocCtx[1] = array;
    unsigned capacity = array->capacityFlags & 0x7FFFFFFFu;  // src: GUESS (medium)
    // reserve the slot; size counter lives at array+0x108
    unsigned index = BSTArrayBase_AddUninitialized(&array->entryCount, allocCtx, capacity, 0x20);  // src: GUESS (medium)
    allocCtx[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    char* base;  // src: GUESS (medium)
    // high bit of the size word set: data is stored inline at +8
    if ((int)array->capacityFlags >= 0)
        base = array->entries;
    else
        base = (char*)&array->entries;
    Struct_1407a2010_slot* slot = &((Struct_1407a2010_slot*)base)[(unsigned long long)index];  // src: GUESS (medium)
    BSFixedString_ctor_b1040(slot, element);
    BSFixedString_ctor_b1040(&slot->secondName, &element->unk08[0]);
    slot->unk10 = (void*)element->unk10;
    slot->unk18 = element->unk18;
    return index;  // src: GUESS (low)
}
