// name: ListInsertRefcountedNode  // src: GUESS (confidence: low) (allocates 0x18 node, splices into circular list at list+0x10, addrefs payload at +8)
// sub_141081cb0: TLS-tagged circular list insert of a refcounted payload node (head at a1+0x10).
#include "types/MemoryManager.h"
#include <intrin.h>

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141081cb0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141081cb0_list {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141081cb0_list) == 0x18, "Struct_141081cb0_list layout");
}

namespace {
// Struct_141081cb0_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141081cb0_payload {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_141081cb0_payload) == 0xC, "Struct_141081cb0_payload layout");
}

namespace {
// Struct_141081cb0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141081cb0_node {
    char* unk00;                        // 00
    char* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_141081cb0_node) == 0x18, "Struct_141081cb0_node layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* s) : p(s), old(*s) { *p = 0x38; }  // src: GUESS (low) tag scope ctor arg
    ~TagScope() { *p = old; }
};
}

// Head pointer lives at list + 0x10; payload is refcounted via +8.
extern "C" void* sub_141081cb0(Struct_141081cb0_list* list /* src: GUESS (medium) */, Struct_141081cb0_payload* payload /* src: GUESS (medium) */) {
    TagScope tagScope((int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));  // src: GUESS (medium) tag scope guard
    void** headPtr = (void**)&list->unk10;  // src: GUESS (medium) pointer to list head slot
    Struct_141081cb0_node* node;  // src: GUESS (medium) new node from allocator
    if ((*headPtr) == nullptr) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        node = (Struct_141081cb0_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
        *headPtr = node;
        if (node) {
            node->unk00 = (char*)node;
            *(char**)((char*)*headPtr + 8) = (char*)*headPtr;
            node = (Struct_141081cb0_node*)*headPtr;
            if (node)
                goto L6;
        }
        return node;  // src: GUESS (low)
    }
L6:
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    node = (Struct_141081cb0_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
    if (node) {
        node->unk10 = (char*)payload;
        if (payload)
            _InterlockedIncrement((volatile long*)&payload->unk08);
        node->unk08 = (char*)*headPtr;
        node->unk00 = *(char**)*headPtr;
        *(char**)(*(char**)*headPtr + 8) = (char*)node;
        *headPtr = node;
    }
    return node;  // src: GUESS (low)
}
