// name: FlushPendingEntryNodes  // src: GUESS (confidence: low) (walks a node list, unlinks hash-table entries matching a bucket index, frees each node, then publish)
// sub_141563070: walk a singly linked list of nodes, unlink/free matching entries from each bucket table, then publish a3 through *a2.
#include "record_of.h"
#include "types/BSShaderPackageManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141563070_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141563070_prev {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141563070_prev) == 0x10, "Struct_141563070_prev layout");
}

namespace {
// Struct_141563070_walker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141563070_walker {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141563070_walker) == 0x10, "Struct_141563070_walker layout");
}

namespace {
// Struct_141563070_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141563070_node {
    long long listHead;                    // 00  src: GUESS (low)
    long long table;                    // 08  src: GUESS (low)
    int bucketIndex;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141563070_node) == 0x18, "Struct_141563070_node layout");
}

namespace {
// Struct_141563070_outHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141563070_outHead {
    s64* listHead;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141563070_outHead) == 0x8, "Struct_141563070_outHead layout");
}

namespace {
// Struct_141563070_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141563070_table {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    int freeCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* sentinel;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_141563070_table) == 0x30, "Struct_141563070_table layout");
}
extern "C" unsigned int BSLightingShaderMacros_GetVertexShaderID(void* a);  // 1415896f0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" long long BSGraphics_Renderer_DestroyPixelShader(void* a, void* b);  // 141010250
extern "C" char DAT_143331f40[];

extern "C" void sub_141563070(BSShaderPackageManager* ctx /* src: GUESS (low) */, Struct_141563070_outHead* outHead /* src: GUESS (medium) */, s64* listHead /* src: GUESS (medium) */) {
    Struct_141563070_node* node;  // src: GUESS (medium)
    Struct_141563070_table* table;  // src: GUESS (medium)
    unsigned int** cur;  // src: GUESS (medium)
    unsigned __int64 end;  // src: GUESS (medium)
    __int64 buckets;  // src: GUESS (medium)
    char found;  // src: GUESS (medium)
    int bucketIndex;  // src: GUESS (medium)
    __int64 entries;  // src: GUESS (medium)
    __int64 endSlot;  // src: GUESS (medium)
    unsigned int* entry;  // src: GUESS (medium)
    unsigned int* next;  // src: GUESS (medium)
    unsigned int* sentinel;  // src: GUESS (medium)
    Struct_141563070_prev* prev;  // src: GUESS (medium)
    Struct_141563070_walker* walker;  // src: GUESS (medium)
    char found2;  // src: GUESS (medium)
    unsigned int key;  // src: GUESS (medium)

    node = (Struct_141563070_node*)(*listHead);
    if (node) {
        while (1) {
            table = (Struct_141563070_table*)node->table;
            cur = 0;
            end = 0;
            buckets = (long long)table->entries;
            if (buckets) {
                cur = (unsigned int**)table->entries;
                end = buckets + 0x10LL * table->capacity;
                found = 0;
                do {
                    if ((unsigned __int64)cur >= end) break;
                    if (cur[1])
                        found = 1;
                    else
                        cur += 2;
                } while (!found);
            }
            bucketIndex = node->bucketIndex;
            while (1) {
                entries = (long long)table->entries;
                endSlot = entries ? entries + 0x10LL * table->capacity : 0LL;
                if ((unsigned int**)endSlot == cur) break;
                entry = 0;
                key = 0;
                if (cur) {
                    entry = *cur;
                    key = *entry;
                }
                if ((int)BSLightingShaderMacros_GetVertexShaderID((char*)(unsigned __int64)key) == bucketIndex) {
                    if (!cur) goto LABEL_34;
                    next = cur[1];
                    if (next) {
                        sentinel = (unsigned int*)table->sentinel;
                        if (next == sentinel) {
                            prev = &((Struct_141563070_prev*)table->entries)[(*cur[0] & (table->capacity - 1))];
                            if ((unsigned int**)prev != cur) {
                                for (walker = (Struct_141563070_walker*)prev->next; (unsigned int**)walker != cur; walker = (Struct_141563070_walker*)walker->next)
                                    prev = (Struct_141563070_prev*)walker;
                                prev->next = (__int64)sentinel;
                            }
                            next = (unsigned int*)cur;
                            cur += 2;
                        } else {
                            *cur = *(unsigned int**)next;
                            cur[1] = *(unsigned int**)&((HashSetSlot*)next)->next;
                            if (next < (unsigned int*)cur) cur += 2;
                        }
                        *(__int64*)&((HashSetSlot*)next)->next = 0;
                        ++table->freeCount;
                    }
                    found2 = 0;
                    do {
                        if ((unsigned __int64)cur >= end) break;
                        if (cur[1])
                            found2 = 1;
                        else
                            cur += 2;
                    } while (!found2);
                LABEL_34:
                    // ReleaseHeldAndFreeBlock (sub_141010250)
                    BSGraphics_Renderer_DestroyPixelShader(BSGraphics_gRenderer, entry);
                } else {
                    do
                        cur += 2;
                    while ((unsigned __int64)cur < end && !cur[1]);
                }
            }
            *listHead = node->listHead;
            // frees the 0x18-byte node; callee name unknown
            ((void (*)(__int64, int, __int64*))operator_delete_sized)((__int64)node, 0x18, listHead);
            node = (Struct_141563070_node*)(*listHead);
            if (!*listHead) {
                outHead->listHead = listHead;
                return;
            }
        }
    }
    outHead->listHead = listHead;
}
