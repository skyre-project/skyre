// name: FreeGlobalHashTableEntries  // src: GUESS (confidence: low) (walks bucket chains of a global table, releases each payload via virtual dtor and free, then finaliz)
#include "polymorphic_object.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f02560_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f02560_payload {
    void* owner;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140f02560_payload) == 0x8, "Struct_140f02560_payload layout");
}

namespace {
// Struct_140f02560_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f02560_table {
    unsigned char _pad_0[0x8];
    unsigned int count;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f02560_table) == 0x18, "Struct_140f02560_table layout");
}

namespace {
// Struct_140f02560_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f02560_node {
    void* next;                        // 00  src: GUESS (medium)
    unsigned int key;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* payload;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f02560_node) == 0x18, "Struct_140f02560_node layout");
}
extern "C" void* DAT_14331d810;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long NiTMapBase_RemoveAll_02af0(void* p);  // 140f02af0

extern "C" long long sub_140f02560() {
    Struct_140f02560_table* table = (Struct_140f02560_table*)g_GetPerThreadEntry_ptr;  // src: GUESS (medium) global table pointer
    if (!table)
        return 0;
    unsigned count = table->count;  // src: GUESS (medium) entry count
    unsigned index = 0;  // src: GUESS (high) bucket scan index
    Struct_140f02560_node* node = 0;  // src: GUESS (low) current list node
    if (count) {
        while (1) {
            node = (Struct_140f02560_node*)((char**)table->buckets)[(size_t)index];
            if (node)
                break;
            index++;
            if (index >= count)
                goto done;
        }
        do {
            Struct_140f02560_table* table2 = (Struct_140f02560_table*)g_GetPerThreadEntry_ptr;  // src: GUESS (medium) reloaded table pointer
            Struct_140f02560_payload* payload = (Struct_140f02560_payload*)node->payload;  // src: GUESS (low) per-node payload
            if (node->next) {
                node = (Struct_140f02560_node*)node->next;
            } else {
                // lookup returns the bucket index of the removed key; scan continues after it
                int lookupIndex = (*(int (**)(void*, unsigned))(*(char**)g_GetPerThreadEntry_ptr + 8))(g_GetPerThreadEntry_ptr, node->key);  // src: GUESS (low) bucket index returned by lookup
                unsigned count2 = table2->count;  // src: GUESS (medium) entry count
                unsigned nextIndex = lookupIndex + 1;  // src: GUESS (low) next bucket after lookup
                if (nextIndex >= count2) {
                    node = 0;
                } else {
                    while (1) {
                        node = (Struct_140f02560_node*)((char**)table2->buckets)[(size_t)nextIndex];
                        if (node)
                            break;
                        nextIndex++;
                        if (nextIndex >= count2) {
                            node = 0;
                            break;
                        }
                    }
                }
            }
            if (payload) {
                void* owner = payload->owner;  // src: GUESS (low) object held by payload
                if (owner)
                    ((PolymorphicObject*)owner)->DeletingDtor(1);
                operator_delete_sized(payload, 0x10);
            }
        } while (node);
    }
done:
    return NiTMapBase_RemoveAll_02af0(g_GetPerThreadEntry_ptr);
}
