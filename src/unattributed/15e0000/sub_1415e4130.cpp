// name: MarketplaceEvent::make_EventHandlerEnabler  // src: GUESS (confidence: medium) (allocates 0x58 _Ref_count_obj, initialises control block, returns obj+0x10 pair)
// Allocates a 0x58-byte _Ref_count_obj<MarketplaceEvent::make_EventHandlerEnabler> block, initialises it, and writes the out-pair (a1[0]=obj+0x10, a1[1]=ctrl).
#include "types/MemoryManager.h"

namespace {
// Struct_1415e4130_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e4130_out {
    void* enabler;                        // 00  src: GUESS (medium)
    void* refCountBlock;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e4130_out) == 0x10, "Struct_1415e4130_out layout");
}

namespace {
// Struct_1415e4130_refCountBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e4130_refCountBlock {
    void* vtbl;                        // 00  src: GUESS (medium)
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned char callbackStorage[0x38];          // 18  src: GUESS (medium)
    void* callback;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e4130_refCountBlock) == 0x58, "Struct_1415e4130_refCountBlock layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141b59768[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void** sub_1415e4130(Struct_1415e4130_out* out /* src: GUESS (high) */) {
    Struct_1415e4130_refCountBlock* refCountBlock = 0;  // src: GUESS (medium) (0x58-byte _Ref_count_obj allocation)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    refCountBlock = (Struct_1415e4130_refCountBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);
    if (refCountBlock) {
        refCountBlock->useCount = 1;
        refCountBlock->weakCount = 1;
        refCountBlock->vtbl = std_Ref_count_obj_MarketplaceEvent_make_EventHandlerEnabler_vftable;
        refCountBlock->callback = 0;
        refCountBlock->unk10 = 0;
        char* oldCtrl = *(char* volatile*)&refCountBlock->callback;  // src: GUESS (low) (pointer at +0x50 released below)
        if (oldCtrl) {
            bool ownsHeapCtrl = oldCtrl != ((char*)&refCountBlock->callbackStorage);  // src: GUESS (low) (compared to inline slot at +0x18)
            (*(void (**)(void*, bool))(*(char**)oldCtrl + 0x20))(oldCtrl, ownsHeapCtrl);
            refCountBlock->callback = 0;
        }
    }
    out->refCountBlock = refCountBlock;
    out->enabler = &refCountBlock->unk10;
    return (void**)out;  // src: GUESS (low)
}
