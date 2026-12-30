// name: ReconcileNodeListAgainstSnapshot  // src: GUESS (confidence: low) (walks list at +0x20, keeps nodes present in a snapshot array, frees the rest, rewrites count at +0x1)
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14059dd40_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059dd40_unk00 {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_14059dd40_unk00) == 0x30, "Struct_14059dd40_unk00 layout");
}

namespace {
struct Struct_14059dd40_kept;
}

namespace {
// Struct_14059dd40_kept: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14059dd40_kept {
    unsigned char _pad_0[0x8];
    Struct_14059dd40_kept* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14059dd40_kept) == 0x10, "Struct_14059dd40_kept layout");
}

namespace {
// Struct_14059dd40_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059dd40_node {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14059dd40_node) == 0x10, "Struct_14059dd40_node layout");
}

namespace {
// Struct_14059dd40_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059dd40_list {
    Struct_14059dd40_unk00* tracker;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    int keptCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* head;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14059dd40_list) == 0x28, "Struct_14059dd40_list layout");
}
// sub_14059dd40: TLS-tagged do-while filtering the a1+0x20 list against a snapshot array, freeing non-matching nodes.
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

namespace {
struct TagScope {
    int* p;  // src: GUESS (low)
    int old;  // src: GUESS (low)
    TagScope(int* q /* src: GUESS (low) */) : p(q), old(*q) { *q = 4; }  // sets the thread tag for this pass
    ~TagScope() { *p = old; }  // restores the previous tag on every loop exit
};
}

extern "C" void sub_14059dd40(Struct_14059dd40_list* list /* src: GUESS (low) */) {
    if (list->keptCount) {
        int* tagSlot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
        do {
            TagScope tag(tagSlot);  // src: GUESS (low)
            unsigned int count = 2 * *(unsigned int*)list->tracker->unk28;  // src: GUESS (medium)
            u64* buf;  // src: GUESS (medium)
            MemoryManager_AutoScrapBuffer_ctor(&buf, (unsigned long long)count * 8, 8);
            unsigned long long* snapshot = buf;  // src: GUESS (medium)
            crt_memcpy(snapshot, list->tracker->unk20, (unsigned long long)count * 8);
            Struct_14059dd40_kept* kept = 0;  // src: GUESS (medium)
            int keptCount = 0;  // src: GUESS (medium)
            // walk the list, detaching each node and keeping only those found in the snapshot
            for (Struct_14059dd40_node* node = (Struct_14059dd40_node*)list->head; node; node = (Struct_14059dd40_node*)list->head) {  // src: GUESS (medium)
                list->head = node->next;
                unsigned int idx = 0;  // src: GUESS (medium)
                if (count) {
                    unsigned long long* cursor = snapshot;  // src: GUESS (medium)
                    while ((unsigned long long)node != *cursor) {
                        ++idx;
                        ++cursor;
                        if (idx >= count)
                            goto LABEL_8;
                    }
                    node->next = kept;
                    kept = (Struct_14059dd40_kept*)node;
                    ++keptCount;
                } else {
                LABEL_8:
                    node->next = 0;
                    operator_delete_sized(node, 0x10);
                }
            }
            list->head = kept;
            list->keptCount = keptCount;
            MemoryManager_AutoScrapBuffer_dtor(&buf);
        } while (list->keptCount);
    }
}
