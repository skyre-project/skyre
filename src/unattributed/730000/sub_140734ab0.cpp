// name: QueueObjectForDeferredProcessing  // src: GUESS (confidence: low) (validates flags and type, then pushes obj as new head of a global list, allocating a node)
// sub_140734ab0: validates object flags/type, then pushes it onto a global list (pool-allocating a node when the list head is set).
#include "types/MemoryManager.h"

namespace {
// Struct_140734ab0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140734ab0_node {
    void* queuedObject;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140734ab0_node) == 0x10, "Struct_140734ab0_node layout");
}

namespace {
// Struct_140734ab0_obj_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140734ab0_obj::unk40; class not known)
struct Struct_140734ab0_obj_unk40 {
    unsigned char _pad_0[0x1A];
    char unk1A;  // 1A
};
static_assert(sizeof(Struct_140734ab0_obj_unk40) == 0x1B, "Struct_140734ab0_obj_unk40 layout");
}

namespace {
// Struct_140734ab0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140734ab0_obj {
    unsigned char _pad_0[0x10];
    unsigned int flags;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x2C];
    Struct_140734ab0_obj_unk40* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140734ab0_obj) == 0x48, "Struct_140734ab0_obj layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESObjectREFR;
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void* DAT_143244288;
extern "C" void* DAT_143244290;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// Pushes obj onto the global list headed by DAT_143244288 after validation.
extern "C" char sub_140734ab0(Struct_140734ab0_obj* obj /* src: GUESS (medium) */) {
    if (obj) {
        unsigned flags = obj->flags;  // src: GUESS (medium) (flags field at 0x10)
        if ((flags & 0x20) == 0 && (flags & 0x4000) == 0 && obj->baseForm->unk1A == 0x1d && ((char* (*)(char*))TESObjectREFR_GetTeleport)((char*)obj)) {
            if (g_QueueObjectForDeferredProcessing_ptr) {
                // Ensure the memory manager is initialised before allocating a node.
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Struct_140734ab0_node* node = (Struct_140734ab0_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium) (16-byte list node)
                Struct_140734ab0_node* link = node;  // src: GUESS (medium) (list node pointer, null on alloc failure)
                if (node) {
                    node->queuedObject = g_QueueObjectForDeferredProcessing_ptr;
                    node->next = 0;
                } else {
                    link = 0;
                }
                // Link the new node in front of the previous list tail.
                link->next = g_QueueObjectForDeferredProcessing_ptr_2;
                g_QueueObjectForDeferredProcessing_ptr_2 = link;
            }
            g_QueueObjectForDeferredProcessing_ptr = obj;
        }
    }
    return 0;
}
