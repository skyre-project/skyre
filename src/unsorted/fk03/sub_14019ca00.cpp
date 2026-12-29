// name: BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,42>::DoRegisterPostFlush  // src: GUESS (confidence: high) (by vtable slot: slot 0xf of BSQueuedResourceCollectionBase; 3 of 3 other sourced functions in this slot have the name)
// sub_14019ca00: forwards node at +0x38 and byte 2 of dword at +0x10 to sub_140ecd500 on DAT_14219dee8.
#include <stdint.h>
#include "global_names.h"  // global names
struct BSResource__IEntryDB__PostFlushNotify;

namespace {
// Struct_14019ca00_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019ca00_a1_2 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14019ca00_a1_2) == 0x40, "Struct_14019ca00_a1_2 layout");
}

namespace {
// Struct_14019ca00_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is BSQueuedResourceCollection, field names from there)
struct Struct_14019ca00_a1 {
    unsigned char _pad_0[0x10];
    unsigned int taskKey;  // 10
};
static_assert(sizeof(Struct_14019ca00_a1) == 0x14, "Struct_14019ca00_a1 layout");
}

extern "C" char* DAT_14219dee8;
extern "C" void BSTaskPool_QueueDeferredJob(void* self, BSResource__IEntryDB__PostFlushNotify* node, int bias);  // 140ecd500

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14019ca00(Struct_14019ca00_a1* entry /* src: GUESS (low) */) {
    uint32_t v = entry->taskKey;
    BSTaskPool_QueueDeferredJob(BSResource_EntryDB_BSModelDB_D_pInstance, (BSResource__IEntryDB__PostFlushNotify*)((Struct_14019ca00_a1_2*)entry)->unk38, (uint8_t)(v >> 16));
}
