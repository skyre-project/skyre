#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140225e20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140225e20_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140225e20_unk00) == 0x18, "Struct_140225e20_unk00 layout");
}

namespace {
// Struct_140225e20_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140225e20_found {
    unsigned char _pad_0[0x8];
    long long baseRtti;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140225e20_found) == 0x10, "Struct_140225e20_found layout");
}

namespace {
// Struct_140225e20_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140225e20_owner {
    unsigned char _pad_0[0x10];
    char* token;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140225e20_owner) == 0x18, "Struct_140225e20_owner layout");
}
// name: ResolveNodePathSegment  // src: GUESS (confidence: low) (vcall-chain search over node children/siblings, flags at query+0x28, "->"-style 6-byte token match, )
// sub_140225e20: vcall-chain search over a1 (flags in a2+0x28), "->" token match, else append to a2 list.

namespace {
// Struct_140225e20_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140225e20_node {
    Struct_140225e20_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140225e20_owner* parent;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140225e20_node) == 0x18, "Struct_140225e20_node layout");
}

namespace {
// Struct_140225e20_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140225e20_query {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* target;                        // 18  src: GUESS (medium)
    unsigned int targetIndex;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    int flags;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140225e20_query) == 0x30, "Struct_140225e20_query layout");
}
extern "C" char DAT_1433377d0[];
extern "C" char DAT_1433d3c88[];
extern "C" char DAT_141803848[];

extern "C" __int64 sub_140225e20(Struct_140225e20_node* node /* src: GUESS (medium) */, Struct_140225e20_query* query /* src: GUESS (low) */) {
    int flags = query->flags;  // src: GUESS (medium)
    __int64 found;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)
    if ((flags & 1) != 0 && node) {
        found = (*(__int64 (**)(void*))(node->vtbl)->unk10)(node);
        if (!found) goto L6;
        while ((char*)found != g_strWeaponObject) {
            found = ((Struct_140225e20_found*)found)->baseRtti;
            if (!found) goto L6;
        }
        return found;  // src: GUESS (low)
    L6:
        flags = query->flags;
    }
    if ((flags & 2) != 0) {
        void* child = node->parent;  // src: GUESS (medium)
        if (child) {
            found = (*(__int64 (**)(void*))(*(char**)child + 0x10))(child);
            if (found) {
                while ((char*)found != BSFadeNode_ms_RTTI) {
                    found = ((Struct_140225e20_found*)found)->baseRtti;
                    if (!found) goto L12;
                }
                return found;  // src: GUESS (low)
            }
        L12:
            flags = query->flags;
        }
        if ((flags & 2) != 0) {
            Struct_140225e20_owner* owner = node->parent;  // src: GUESS (medium)
            if (owner) {
                char* token = owner->token;  // src: GUESS (medium)
                if (token) {
                    ptrdiff_t i = 0;  // src: GUESS (high)
                    // compare the first 6 bytes against the "->" style token
                    while (1) {
                        found = (unsigned char)token[i];
                        i++;
                        if ((unsigned char)found != (unsigned char)str_Arrow[i - 1])
                            break;
                        if (i == 6)
                            return found;  // src: GUESS (low)
                    }
                }
            }
        }
    }
    count = query->count;  // src: GUESS (medium)
    if (count == query->targetIndex)
        query->target = node;
    found = (unsigned int)(count + 1);
    query->count = found;
    return found;  // src: GUESS (low)
}
