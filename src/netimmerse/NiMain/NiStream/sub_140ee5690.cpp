// name: NiTPointerMap::RemoveAt  // src: GUESS (confidence: medium) (hashes key via vfunc, walks bucket chain comparing keys, unlinks node, calls free vfunc and decremen)
// Remove a node from the hash bucket chain of the global table (vfunc-driven hash/compare/unlink).
#include "engine_slots.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ee5690_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee5690_node {
    char* next;                        // 00  src: GUESS (medium)
    void* key;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee5690_node) == 0x10, "Struct_140ee5690_node layout");
}

namespace {
// Struct_140ee5690_pointerMap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee5690_pointerMap {
    unsigned char _pad_0[0x10];
    char* buckets;                        // 10  src: GUESS (medium)
    int count;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ee5690_pointerMap) == 0x20, "Struct_140ee5690_pointerMap layout");
}

namespace {
struct Struct_140ee5690_cur;
}

// Opaque_140ee5690_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee5690_key;

namespace {
// Struct_140ee5690_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee5690_cur {
    Struct_140ee5690_cur* next;        // 00  src: GUESS (low)
    void* key;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee5690_cur) == 0x10, "Struct_140ee5690_cur layout");
}
extern "C" void* DAT_14331c500;

extern "C" long long sub_140ee5690(Opaque_140ee5690_key* key /* src: GUESS (medium) */) {
    Struct_140ee5690_pointerMap* pointerMap = (Struct_140ee5690_pointerMap*)NiStream_ms_pkLoaders;  // src: GUESS (medium)
    unsigned long long bucketOffset = (unsigned long long)(unsigned)((unsigned int (*)(void*, void*))(*(NiTMapBase_vtbl**)pointerMap)->KeyToHashIndex)(pointerMap, key) * 8ULL;  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    Struct_140ee5690_node* node = (Struct_140ee5690_node*)*(char**)(pointerMap->buckets + bucketOffset);  // src: GUESS (medium)
    long long result;  // src: GUESS (low)
    char* removed;  // src: GUESS (medium)
    if (node) {
        result = ((unsigned char (*)(void*, void*, void*))(*(NiTMapBase_vtbl**)pointerMap)->IsKeysEqual)(pointerMap, key, node->key);  // class: GUESS (confidence: medium) (read, not recorded)
        if ((unsigned char)result) {
            // Head of the bucket matches: unlink it directly.
            *(char**)(pointerMap->buckets + bucketOffset) = node->next;
            ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)pointerMap)->ClearValue)(pointerMap, node);  // class: GUESS (confidence: medium) (read, not recorded)
            removed = (char*)node;
        } else {
            Struct_140ee5690_cur* cur = (Struct_140ee5690_cur*)node->next;  // src: GUESS (medium)
            if (!cur)
                return result;
            // Walk the chain until the key matches, tracking the predecessor.
            for (;;) {
                result = ((unsigned char (*)(void*, void*, void*))(*(NiTMapBase_vtbl**)pointerMap)->IsKeysEqual)(pointerMap, key, cur->key);  // class: GUESS (confidence: medium) (read, not recorded)
                Struct_140ee5690_cur* next = cur->next;  // src: GUESS (medium)
                if ((unsigned char)result)
                    break;
                node = (Struct_140ee5690_node*)cur;
                cur = next;
                if (!next)
                    return result;
            }
            node->next = (char*)cur->next;
            ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)pointerMap)->ClearValue)(pointerMap, cur);  // class: GUESS (confidence: medium) (read, not recorded)
            removed = (char*)cur;
        }
        result = ((long long (*)(void*, void*))(*(NiTMapBase_vtbl**)pointerMap)->DeleteItem)(pointerMap, removed);  // class: GUESS (confidence: medium) (read, not recorded)
        --pointerMap->count;
    }
    return result;
}
