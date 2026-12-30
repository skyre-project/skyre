// name: TraverseNodeVisitState  // src: GUESS (confidence: low) (walks vtable slot 0x10 and linked lists, bumps a counter in the state struct, and checks a 6-byte ta)
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140225d30_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140225d30_result {
    unsigned char _pad_0[0x8];
    long long baseRtti;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140225d30_result) == 0x10, "Struct_140225d30_result layout");
}

namespace {
// Struct_140225d30_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140225d30_parent {
    unsigned char _pad_0[0x10];
    char* tagPtr;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140225d30_parent) == 0x18, "Struct_140225d30_parent layout");
}
// sub_140225d30: vtable chain search / 6-char tag match / counter bump on a2

namespace {
// Struct_140225d30_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140225d30_state {
    unsigned char _pad_0[0x10];
    unsigned int index;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* target;                        // 18  src: GUESS (medium)
    unsigned int targetIndex;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned int flags;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140225d30_state) == 0x30, "Struct_140225d30_state layout");
}

namespace {
// Struct_140225d30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140225d30_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* parent;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140225d30_self) == 0x18, "Struct_140225d30_self layout");
}
extern "C" char DAT_1433377d0[];
extern "C" char DAT_1433d3c88[];
extern "C" char DAT_141803848[];

extern "C" long long sub_140225d30(Struct_140225d30_self* self /* src: GUESS (medium) */, Struct_140225d30_state* state /* src: GUESS (medium) */) {
    unsigned flags = state->flags;  // src: GUESS (medium)
    long long result;
    char* child;  // src: GUESS (medium)
    Struct_140225d30_parent* parent;  // src: GUESS (medium)
    char* tagPtr;  // src: GUESS (low)
    s64 i;  // src: GUESS (high)
    unsigned counter;  // src: GUESS (medium)

    if ((flags & 1) == 0 || !self)
        goto LABEL_7;

    result = (*(long long (**)(char*))(((char*)self->vtbl) + 0x10))((char*)self);
    if (!result)
        goto LABEL_6;
    while (result != (long long)g_strWeaponObject) {
        result = ((Struct_140225d30_result*)result)->baseRtti;
        if (!result)
            goto LABEL_6;
    }
    return result;

LABEL_6:
    flags = state->flags;
LABEL_7:
    if ((flags & 2) != 0) {
        child = (char*)self->parent;
        if (child) {
            result = (*(long long (**)(char*))((*(char**)child) + 0x10))(child);
            if (result) {
                while (result != (long long)BSFadeNode_ms_RTTI) {
                    result = ((Struct_140225d30_result*)result)->baseRtti;
                    if (!result)
                        goto LABEL_12;
                }
                return result;
            }
        LABEL_12:
            flags = state->flags;
        }
        if ((flags & 2) != 0) {
            parent = (Struct_140225d30_parent*)self->parent;
            if (parent) {
                tagPtr = parent->tagPtr;
                if (tagPtr) {
                    i = 0;
                    while (1) {
                        result = (unsigned char)tagPtr[i++];
                        if ((unsigned char)result != (unsigned char)str_Arrow[i - 1])
                            break;
                        if (i == 6)
                            return result;
                    }
                }
            }
        }
    }

    counter = state->index;
    if ((char*)self == (char*)state->target)
        state->targetIndex = counter;
    result = (unsigned)(counter + 1);
    state->index = result;
    return result;
}
