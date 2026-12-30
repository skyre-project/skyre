// name: BottomBar::FindElementByName  // src: GUESS (confidence: medium) (loops over owner sub-lists via virtual slot 0xe0, strcmp on form name string, clears flag 0x800 on m)
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415e51c0_elemPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e51c0_elemPtr {
    void* elemForm;                        // 00  src: GUESS (low)
    unsigned int flags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1415e51c0_elemPtr) == 0x10, "Struct_1415e51c0_elemPtr layout");
}

namespace {
// Struct_1415e51c0_elemForm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e51c0_elemForm {
    unsigned char _pad_0[0x50];
    int kind;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x14];
    void* nameStringObj;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e51c0_elemForm) == 0x70, "Struct_1415e51c0_elemForm layout");
}

namespace {
// Struct_1415e51c0_nameStringObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e51c0_nameStringObj {
    unsigned char _pad_0[0x58];
    void* nameCStr;  // 58  src: GUESS (low)
    unsigned char _pad_60[0x10];
    unsigned long long nameCapacity;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e51c0_nameStringObj) == 0x78, "Struct_1415e51c0_nameStringObj layout");
}

namespace {
// Struct_1415e51c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e51c0_self {
    unsigned char _pad_0[0x78];
    void* ownerSubList;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x8];
    unsigned int subListCount;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_1415e51c0_self) == 0x90, "Struct_1415e51c0_self layout");
}
extern "C" char DAT_141b58020[];
// name: BottomBar::FindElementByName  // src: GUESS (confidence: medium) (matches by name, clears flag 0x800)
// Looks up an element by name across the owner's sub-collections; clears flag 0x800 on the match.
extern "C" char sub_1415e51c0(Struct_1415e51c0_self* self /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    unsigned long long listIndex;  // src: GUESS (medium)
    unsigned long long listByteOffset;  // src: GUESS (medium)
    unsigned int elemIndex;  // src: GUESS (medium)
    char* ownerSubList;  // src: GUESS (medium)
    Struct_1415e51c0_elemPtr* elemPtr;  // src: GUESS (medium)
    Struct_1415e51c0_elemPtr* matchedElem;  // src: GUESS (medium)
    Struct_1415e51c0_elemForm* elemForm;  // src: GUESS (medium)
    Struct_1415e51c0_nameStringObj* nameStringObj;  // src: GUESS (medium)
    const char* nameCStr;  // src: GUESS (medium)
    listIndex = 0;
    if (self->subListCount == 0)
        return 0;
    for (;;) {
        ownerSubList = (char*)self->ownerSubList;
        listByteOffset = 8 * listIndex;
        elemIndex = 0;
        if ((unsigned int)((*(long long*)(*(char**)(ownerSubList + listByteOffset) + 0x60) - *(long long*)(*(char**)(ownerSubList + listByteOffset) + 0x58)) >> 3)) {
            for (;;) {
                elemPtr = (Struct_1415e51c0_elemPtr*)(*(char* (**)(void*, unsigned int))(*(char**)(*(char**)(ownerSubList + listByteOffset)) + 0xe0))(*(char**)(ownerSubList + listByteOffset), elemIndex);
                matchedElem = elemPtr;
                if (elemPtr) {
                    elemForm = (Struct_1415e51c0_elemForm*)elemPtr->elemForm;
                    if (elemForm) {
                        if (elemForm->kind == 1) {
                            nameStringObj = (Struct_1415e51c0_nameStringObj*)elemForm->nameStringObj;
                            if (nameStringObj) {
                                nameCStr = (char*)&nameStringObj->nameCStr;
                                if (nameStringObj->nameCapacity >= 0x10u)
                                    nameCStr = (const char*)nameStringObj->nameCStr;
                            } else {
                                nameCStr = str_Empty_19;
                            }
                            if (strcmp(name, nameCStr) == 0)
                                goto found;
                        }
                    }
                }
                ownerSubList = (char*)self->ownerSubList;
                if (++elemIndex >= (unsigned int)((*(long long*)(*(char**)(ownerSubList + listByteOffset) + 0x60) - *(long long*)(*(char**)(ownerSubList + listByteOffset) + 0x58)) >> 3))
                    break;
            }
        }
        listIndex = (unsigned int)(listIndex + 1);
        if ((unsigned int)listIndex >= self->subListCount)
            return 0;
    }
found:
    matchedElem->flags &= ~0x800u;
    return 1;
}
