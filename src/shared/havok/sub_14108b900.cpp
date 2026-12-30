// name: NiAVObject::FindMatchingChild  // src: GUESS (confidence: low) (compares BSFixedString names at +0x10 with strncmp, sets target flag at +0xC, then recurses over chi)
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14108b900_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108b900_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14108b900_unk00) == 0x20, "Struct_14108b900_unk00 layout");
}

namespace {
// Struct_14108b900_match2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108b900_match2 {
    unsigned char _pad_0[0x120];
    void* stripsData;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108b900_match2) == 0x128, "Struct_14108b900_match2 layout");
}

namespace {
struct Struct_14108b900_iter;
struct Struct_14108b900_iter2;
}

namespace {
// Struct_14108b900_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108b900_iter {
    unsigned char _pad_0[0x8];
    Struct_14108b900_iter* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108b900_iter) == 0x10, "Struct_14108b900_iter layout");
}

namespace {
// Struct_14108b900_iter2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108b900_iter2 {
    unsigned char _pad_0[0x8];
    Struct_14108b900_iter2* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108b900_iter2) == 0x10, "Struct_14108b900_iter2 layout");
}

namespace {
// Struct_14108b900_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108b900_self {
    Struct_14108b900_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x108];
    void* stripsData;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108b900_self) == 0x128, "Struct_14108b900_self layout");
}

namespace {
// Struct_14108b900_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108b900_target {
    void* shapeBuilder;                        // 00  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned char isFound;                // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
    void* targetName;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14108b900_target) == 0x18, "Struct_14108b900_target layout");
}

namespace {
// Struct_14108b900_parent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108b900_parent {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14108b900_parent) == 0x128, "Struct_14108b900_parent layout");
}

extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" unsigned int sub_14108b3e0(void* a, void* b, int c);
extern "C" char DAT_14331db98[];
extern "C" char DAT_14331dbb8[];

extern "C" long long sub_14108b900(Struct_14108b900_self* self /* src: GUESS (medium) */, Struct_14108b900_target* target /* src: GUESS (medium) */) {
    unsigned int ret = 0;  // src: GUESS (medium) returned flag, 0 = no match
    if (!self) return 0;
    unsigned int targetLen = BSFixedString_length(&target->targetName);  // src: GUESS (medium) length of target's name
    if (targetLen <= (unsigned int)BSFixedString_length(&self->name)) {
        const char* selfName = (const char*)self->name;  // src: GUESS (medium) name string of self
        const char* targetName = (const char*)target->targetName;  // src: GUESS (medium) name string of target
        unsigned int cmpLen = BSFixedString_length(&target->targetName);  // src: GUESS (medium) compare length
        if (!strncmp(targetName, selfName, cmpLen)) {
            Struct_14108b900_iter* iter = (Struct_14108b900_iter*)(*(void* (**)(void*))(self->vtbl)->unk10)(self);  // src: GUESS (low) list iterator
            char found;  // src: GUESS (medium) flag from first scan
            if (iter) {
                while (iter != (void*)NiTriShape_ms_RTTI) {
                    iter = iter->next;
                    if (!iter) goto LABEL_7;
                }
                found = 1;
            } else {
            LABEL_7:
                found = 0;
            }
            char* match = 0;  // src: GUESS (medium) self when first scan hit
            if (found) match = (char*)self;
            if (!match) {
                Struct_14108b900_iter2* iter2 = (Struct_14108b900_iter2*)(*(void* (**)(void*))(self->vtbl)->unk10)(self);  // src: GUESS (low) second iterator
                char found2;  // src: GUESS (medium) flag from second scan
                if (iter2) {
                    while (iter2 != (void*)NiTriStrips_ms_RTTI) {
                        iter2 = iter2->next;
                        if (!iter2) goto LABEL_14;
                    }
                    found2 = 1;
                } else {
                LABEL_14:
                    found2 = 0;
                }
                Struct_14108b900_match2* match2 = 0;  // src: GUESS (medium) self when second scan hit
                if (found2) match2 = (Struct_14108b900_match2*)self;
                if (!match2) goto LABEL_20;
                sub_14108b3e0(target->shapeBuilder, match2->stripsData, target->unk08);
            }
            target->isFound = 1;
        }
    }
LABEL_20: {
    Struct_14108b900_parent* parent = (Struct_14108b900_parent*)(*(void* (**)(void*))(self->vtbl)->unk18)(self);  // src: GUESS (medium) parent node
    Struct_14108b900_parent* parentCopy = parent;  // src: GUESS (medium) copy of parent
    if (parent) {
        unsigned int childCount = parent->childCount;  // src: GUESS (medium) number of children
        unsigned int index = 0;  // src: GUESS (medium) child loop index
        if (parent->childCount) {
            long long offset = 0;  // src: GUESS (medium) byte offset into child array
            // Recurse into each child of the parent until one reports a match.
            while (ret != 1) {
                long long childResult = sub_14108b900((Struct_14108b900_self*)(*(char**)(offset + (char*)parentCopy->children)), target);  // src: GUESS (medium) recursive result
                ++index;
                offset += 8;
                ret = childResult;
                if (index >= childCount) return childResult;
            }
        }
    }
}
    return ret;  // src: GUESS (low)
}
