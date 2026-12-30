// name: ResolveQueryMatch  // src: GUESS (confidence: low) (flags at query+0x28 select three search stages; misses bump query+0x10; 6-byte tag compare)
// sub_140225c60: vtable-driven list walk with 6-byte tag compare; bumps miss counter at a2+0x10 on fallthrough
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140225c60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140225c60_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140225c60_unk00) == 0x18, "Struct_140225c60_unk00 layout");
}

namespace {
// Struct_140225c60_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140225c60_ret {
    unsigned char _pad_0[0x8];
    long long baseRtti;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140225c60_ret) == 0x10, "Struct_140225c60_ret layout");
}

namespace {
// Struct_140225c60_secondList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140225c60_secondList {
    unsigned char _pad_0[0x10];
    char* tagBytes;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140225c60_secondList) == 0x18, "Struct_140225c60_secondList layout");
}

namespace {
// Struct_140225c60_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140225c60_container {
    Struct_140225c60_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140225c60_secondList* target;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140225c60_container) == 0x18, "Struct_140225c60_container layout");
}

namespace {
// Struct_140225c60_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140225c60_query {
    unsigned char _pad_0[0x10];
    unsigned int matchCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x14];
    unsigned int flags;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140225c60_query) == 0x30, "Struct_140225c60_query layout");
}

extern "C" char DAT_1433377d0[];
extern "C" char DAT_1433d3c88[];
extern "C" char DAT_141803848[];

extern "C" long long sub_140225c60(Struct_140225c60_container* container /* src: GUESS (low) */, Struct_140225c60_query* query /* src: GUESS (low) */) {
    long long ret;  // src: GUESS (medium) (return value carried through the walk)
    void* firstList;  // src: GUESS (low) (first container sub-object at +0x10)
    Struct_140225c60_secondList* secondList;  // src: GUESS (low) (second container sub-object at +0x10)
    char* tagBytes;  // src: GUESS (medium) (6-byte tag compared against DAT_141803848)
    unsigned long long tagIndex;  // src: GUESS (high) (loop index for the 6-byte compare)

    ret = query->flags;
    if ((ret & 1) == 0 || !container)
        goto LABEL_7;

    ret = (*(long long (**)(void*))(container->vtbl)->unk10)(container);
    if (!ret)
        goto LABEL_6;
    while (ret != (long long)g_strWeaponObject) {
        ret = ((Struct_140225c60_ret*)ret)->baseRtti;
        if (!ret)
            goto LABEL_6;
    }
    return ret;  // src: GUESS (low)

LABEL_6:
    ret = query->flags;
LABEL_7:
    if ((ret & 2) != 0) {
        firstList = container->target;
        if (firstList) {
            ret = (*(long long (**)(void*))(*(char**)firstList + 0x10))(firstList);
            if (ret) {
                while (ret != (long long)BSFadeNode_ms_RTTI) {
                    ret = ((Struct_140225c60_ret*)ret)->baseRtti;
                    if (!ret)
                        goto LABEL_12;
                }
                return ret;  // src: GUESS (low)
            }
        LABEL_12:
            ret = query->flags;
        }
        if ((ret & 2) != 0) {
            secondList = container->target;
            if (secondList) {
                tagBytes = secondList->tagBytes;
                if (tagBytes) {
                    tagIndex = 0;
                    while (1) {
                        ret = (unsigned char)tagBytes[tagIndex++];
                        if ((unsigned char)ret != (unsigned char)str_Arrow[tagIndex - 1])
                            break;
                        if (tagIndex == 6)
                            return ret;  // src: GUESS (low)
                    }
                }
            }
        }
    }
    ++query->matchCount;
    return ret;  // src: GUESS (low)
}
