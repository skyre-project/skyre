// name: SkyrimScript::QuestCallbackMgr::ClearQuestStageCallbacks  // src: GUESS (confidence: medium) (hash map clear for questStageCallbacks: releases every per-quest stage table and optionally frees the entries)
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409ca290_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ca290_entry {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1409ca290_entry) == 0x18, "Struct_1409ca290_entry layout");
}

namespace {
// Struct_1409ca290_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ca290_buffer {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1409ca290_buffer) == 0x18, "Struct_1409ca290_buffer layout");
}

namespace {
// Struct_1409ca290_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ca290_container {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x10];
    void* buffer;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409ca290_container) == 0x28, "Struct_1409ca290_container layout");
}

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void ScatterTable_Clear_cae60(void* p);  // 1409cae60
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_1409ca290(Struct_1409ca290_container* container /* src: GUESS (medium) */, long long (*releaseFn)(void*, void*) /* src: GUESS (medium) */, bool freeBuffer /* src: GUESS (medium) */) {
    Struct_1409ca290_entry* entry = (Struct_1409ca290_entry*)container->buffer;  // src: GUESS (medium) array base at +0x20
    long long ret;  // src: GUESS (low)
    if (entry) {
        int count = container->unk04;  // src: GUESS (medium) element count at +4
        if (count) {
            do {
                --count;
                if (entry->unk10) {
                    ret = releaseFn(entry, &entry->unk08);
                    volatile int* ctrlBlock = *(volatile int**)&entry->unk08;  // src: GUESS (medium) refcount block
                    entry->unk10 = 0;
                    if (ctrlBlock) {
                        // refcount drop; last reference frees the block
                        ret = (unsigned)_InterlockedExchangeAdd((volatile long*)ctrlBlock, -1);
                        if ((int)ret == 1) {
                            ScatterTable_Clear_cae60((void*)(ctrlBlock + 4));
                            reinterpret_cast<void (*)(void*, unsigned)>(operator_delete_sized)((void*)ctrlBlock, 0x38);
                        }
                    }
                }
                ++entry;
            } while (count);
            count = container->unk04;
        }
        if (freeBuffer) {
            Struct_1409ca290_buffer* buffer = (Struct_1409ca290_buffer*)container->buffer;  // src: GUESS (medium) array to free
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
            container->unk04 = 0;
            count = 0;
            container->buffer = 0;
        }
        container->unk08 = count;
        container->unk0C = count;
    } else {
        *(long long*)&container->unk04 = 0;  // src: GUESS (confidence: low) (read off the code: member Struct_1409ca290_container)
        container->unk0C = 0;
    }
    return ret;  // src: GUESS (low)
}
