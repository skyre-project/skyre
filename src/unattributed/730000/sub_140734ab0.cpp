// name: QueueObjectForDeferredProcessing  // src: GUESS (confidence: low) (validates flags and type, then pushes obj as new head of a global list, allocating a node)
// sub_140734ab0: validates object flags/type, then pushes it onto a global list (pool-allocating a node when the list head is set).
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "types/TESObjectREFR.h"

namespace {
// Struct_140734ab0_obj_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140734ab0_obj::unk40; class not known)
struct Struct_140734ab0_obj_unk40 {
    unsigned char _pad_0[0x1A];
    char unk1A;  // 1A
};
static_assert(sizeof(Struct_140734ab0_obj_unk40) == 0x1B, "Struct_140734ab0_obj_unk40 layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESObjectREFR;
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090

extern "C" void* DAT_143244288;
extern "C" void* DAT_143244290;

// Pushes obj onto the global list headed by DAT_143244288 after validation.
extern "C" char sub_140734ab0(TESObjectREFR* obj /* src: GUESS (medium) */) {
    if (obj) {
        unsigned flags = obj->formFlags;  // src: GUESS (medium) (flags field at 0x10)
        if ((flags & 0x20) == 0 && (flags & 0x4000) == 0 && ((Struct_140734ab0_obj_unk40 *)obj->data.objectReference)->unk1A == 0x1d && ((char* (*)(char*))TESObjectREFR_GetTeleport)((char*)obj)) {
            if (g_QueueObjectForDeferredProcessing_ptr) {
                // Ensure the memory manager is initialised before allocating a node.
                clib::BSSimpleList<void *>* node = (clib::BSSimpleList<void *>*)MemoryManager::Instance().Allocate(0x10, 0, false);  // src: GUESS (medium) (16-byte list node)
                clib::BSSimpleList<void *>* link = node;  // src: GUESS (medium) (list node pointer, null on alloc failure)
                if (node) {
                    node->item = g_QueueObjectForDeferredProcessing_ptr;
                    node->next = 0;
                } else {
                    link = 0;
                }
                // Link the new node in front of the previous list tail.
                link->next = (clib::BSSimpleList<void *> *)g_QueueObjectForDeferredProcessing_ptr_2;
                g_QueueObjectForDeferredProcessing_ptr_2 = link;
            }
            g_QueueObjectForDeferredProcessing_ptr = obj;
        }
    }
    return 0;
}
