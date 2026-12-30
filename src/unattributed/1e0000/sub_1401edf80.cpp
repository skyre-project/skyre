// name: FindLeafTraversalIndex  // src: GUESS (confidence: low) (recursive walk over child arrays at +0x118, matches leaf key at +0x10, returns running TLS index)
// sub_1401edf80: recursively searches scene/node tree for matching target at +0x10 and returns its traversal index
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1401edf80_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401edf80_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401edf80_unk00) == 0x40, "Struct_1401edf80_unk00 layout");
}

// Opaque_1401edf80_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401edf80_child;

namespace {
// Struct_1401edf80_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401edf80_node {
    Struct_1401edf80_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long leafKey;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401edf80_node) == 0x18, "Struct_1401edf80_node layout");
}

namespace {
// Struct_1401edf80_group: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401edf80_group {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1401edf80_group) == 0x128, "Struct_1401edf80_group layout");
}

extern "C" __declspec(thread) unsigned tls_leafSearchDepth;
extern "C" __declspec(thread) unsigned tls_leafSearchIndex;

// Returns the traversal index of the matching leaf, or 0xFFFFFFFF if not found.
extern "C" unsigned sub_1401edf80(Struct_1401edf80_node* node /* src: GUESS (medium) */,
                                  u64* key /* src: GUESS (medium) */) {
    // Reset the running index at the top-level call only.
    if (tls_leafSearchDepth == 0)
        tls_leafSearchIndex = 0;

    if (node) {
        Struct_1401edf80_group* group = (Struct_1401edf80_group*)(*(char* (**)(char*))(node->vtbl)->unk18)((char*)node);  // src: GUESS (medium)
        if (group) {
            unsigned childCount = group->childCount;  // src: GUESS (medium)
            for (unsigned i = 0; i < childCount; ++i) {  // src: GUESS (high)
                Opaque_1401edf80_child* child = (Opaque_1401edf80_child*)((char**)group->children)[i];  // src: GUESS (medium)
                if (child) {
                    ++tls_leafSearchDepth;
                    unsigned childResult = sub_1401edf80((Struct_1401edf80_node*)child, key);  // src: GUESS (medium)
                    --tls_leafSearchDepth;
                    // Stop at the first child that reports a hit.
                    if (childResult != 0xFFFFFFFFu)
                        return childResult;  // src: GUESS (low)
                }
            }
        } else {
            if ((*(char* (**)(char*))(node->vtbl)->unk38)((char*)node)) {  // src: GUESS (medium)
                unsigned leafIndex = tls_leafSearchIndex;  // src: GUESS (medium)
                if (node->leafKey == *key) {
                    tls_leafSearchIndex = 0;
                    return leafIndex;  // src: GUESS (low)
                }
                tls_leafSearchIndex = leafIndex + 1;
            }
        }
    }

    // Reset the running index when unwinding to the top-level call.
    if (tls_leafSearchDepth == 0)
        tls_leafSearchIndex = 0;
    return 0xFFFFFFFFu;
}
