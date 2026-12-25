// name: AppendNewNodeToList  // src: GUESS (confidence: medium) (allocates 0x30-byte node via MemoryManager, copies src into it, links it at tail +0x28 or sets *head)
// sub_14059b070: allocate a 0x30-byte node, init it from src, and append it to the list at *head (or set *head if empty).
#include "types/MemoryManager.h"

namespace {
struct Struct_14059b070_allocated;
}

namespace {
// Struct_14059b070_allocated: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14059b070_allocated {
    unsigned char _pad_0[0x28];
    Struct_14059b070_allocated* unk28;  // 28
};
static_assert(sizeof(Struct_14059b070_allocated) == 0x30, "Struct_14059b070_allocated layout");
}

namespace {
// Struct_14059b070_tail: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059b070_tail {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_14059b070_tail) == 0x30, "Struct_14059b070_tail layout");
}
struct Rec;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" Rec* sub_14059b070(Rec* src /* src: GUESS (medium) */, Rec** head /* src: GUESS (high) */) {
    try {
        Struct_14059b070_tail* tail = (Struct_14059b070_tail*)*head;  // src: GUESS (medium) current list tail
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14059b070_allocated* allocated = (Struct_14059b070_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) 0x30-byte node
        Struct_14059b070_allocated* node = allocated;  // src: GUESS (medium) new node
        Rec* ret;  // src: GUESS (medium) value returned to caller
        if (allocated) {
            ret = (Rec*)BSPlatform_ContentId_ContentId_Copy(allocated, src);  // src: GUESS (low) init node from src
            node->unk28 = 0;  // new node has no successor yet
        } else {
            node = 0;
            ret = (Rec*)allocated;
        }
        if (tail) {
            // walk to the end of the list, then link the new node after it
            for (;;) {
                ret = (Rec*)tail->unk28;
                if (!ret)
                    break;
                tail = (Struct_14059b070_tail*)tail->unk28;
            }
            tail->unk28 = node;
        } else {
            *head = (Rec*)node;  // list was empty: new node becomes head
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
