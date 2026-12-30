// name: CollectTreeNodeNames  // src: GUESS (confidence: low) (recursive child walk; leaf nodes' BSFixedString names copied into a list, counter bumped)
// sub_1401eda00: recursive tree walk under TLS tag 0x65; collects nodes into a2 list, bumps *a3 counter.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1401eda00_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401eda00_node {
    unsigned char _pad_0[0x10];
    unsigned char name[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401eda00_node) == 0x18, "Struct_1401eda00_node layout");
}

// Opaque_1401eda00_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401eda00_child;

namespace {
// Struct_1401eda00_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401eda00_entry {
    unsigned char _pad_0[0x80];
    int index;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1401eda00_entry) == 0x88, "Struct_1401eda00_entry layout");
}

namespace {
// Struct_1401eda00_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401eda00_link {
    long long entry;                    // 00  src: GUESS (medium)
    long long link;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401eda00_link) == 0x10, "Struct_1401eda00_link layout");
}

namespace {
// Struct_1401eda00_kids: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401eda00_kids {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401eda00_kids) == 0x128, "Struct_1401eda00_kids layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" long long sub_1401eda00(Struct_1401eda00_node* node /* src: GUESS (medium) */, Struct_1401eda00_link* list /* src: GUESS (medium) */, int* counter /* src: GUESS (medium) */);

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" long long sub_1401eda00(Struct_1401eda00_node* node /* src: GUESS (medium) */, Struct_1401eda00_link* list /* src: GUESS (medium) */, int* counter /* src: GUESS (medium) */) {
    long long ret = __readgsqword(0x58);  // src: GUESS (low)
    TagScope tag((unsigned*)(*(char**)(ret + 8ULL * g_tls_index) + 0x768), 0x65);  // src: GUESS (low)
    if (node && list) {
        Struct_1401eda00_kids* kids = (Struct_1401eda00_kids*)(*(void* (**)(void*))(*(char**)node + 0x18))(node);  // src: GUESS (low)
        if (kids) {
            unsigned short childCount = kids->childCount;  // src: GUESS (medium)
            u64 byteOff = 0;  // src: GUESS (medium)
            if (childCount) {
                u64 remaining = childCount;  // src: GUESS (medium)
                do {
                    ret = kids->children;
                    Opaque_1401eda00_child* child = (Opaque_1401eda00_child*)*(char**)((char*)ret + byteOff);  // src: GUESS (medium)
                    if (child)
                        ret = sub_1401eda00((Struct_1401eda00_node*)child, list, counter);  // src: GUESS (low)
                    byteOff += 8;
                    --remaining;
                } while (remaining);
            }
        } else {
            ret = (*(long long (**)(void*))(*(char**)node + 0x38))(node);
            if (ret) {
                char* name;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(&name, &node->name);
                if (name && BSFixedString_length(&name)) {
                    Struct_1401eda00_entry* entry = (Struct_1401eda00_entry*)MemoryManager_Allocate_0b9f0(0x84);  // src: GUESS (medium)
                    strcpy_s((char*)entry, 0x80, name);
                    entry->index = *counter;
                    if (list->entry) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        Struct_1401eda00_link* newLink = (Struct_1401eda00_link*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                        Struct_1401eda00_link* link = newLink;  // src: GUESS (medium)
                        if (newLink) {
                            newLink->entry = list->entry;
                            newLink->link = 0;
                        } else {
                            link = nullptr;
                        }
                        link->link = list->link;
                        list->link = (long long)link;
                    }
                    list->entry = (long long)entry;
                }
                ++*counter;
                BSFixedString_Release(&name);  // retail 0x1401edb8f: rcx = &name (rsp+0x78)
            }
        }
    }
    return ret;  // src: GUESS (low)
}
