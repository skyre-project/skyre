// name: NiTextKey::CreateCopy  // src: GUESS (confidence: medium) (allocates 0x10 record, copies key at +0, assigns BSFixedString at +8 from source)
// sub_140f985e0: allocate 0x10-byte record, copy int key from a1, init +8 member via sub_140eb11e0
#include "types/MemoryManager.h"

namespace {
// Struct_140f985e0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f985e0_src {
    int key;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f985e0_src) == 0x10, "Struct_140f985e0_src layout");
}

namespace {
// Struct_140f985e0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f985e0_record {
    int key;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long name;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140f985e0_record) == 0x10, "Struct_140f985e0_record layout");
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" void* sub_140f985e0(Struct_140f985e0_src* src /* src: GUESS (medium) */) {
    // one-time init of the memory manager; the guard value 2 means already initialised
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f985e0_record* record = (Struct_140f985e0_record*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
    if (record) {
        record->name = 0;
    } else {
        record = 0;
    }
    // copy the int key and construct the member at +8 from the source's member
    record->key = src->key;
    BSFixedString_assign_b11e0(&record->name, &src->name);  // src: GUESS (low)
    return record;  // src: GUESS (low)
}
