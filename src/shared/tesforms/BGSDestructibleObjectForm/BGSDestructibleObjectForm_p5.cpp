// BGSDestructibleObjectForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDestructibleObjectForm.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with BGSDestructibleObjectForm.cpp.
#include "types/BGSDestructibleObjectForm.h"
#include "types/ActorValueOwner.h"
#include "types/TESForm.h"
#include "mem_tag_rwlock_pair_guards.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <math.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401d3690_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401d3690_obj {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (low) (field of TESForm)
};
static_assert(sizeof(Struct_1401d3690_obj) == 0x1B, "Struct_1401d3690_obj layout");
}

namespace {
// Struct_1401d3690_srcObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d3690_srcObj {
    unsigned char _pad_0[0xB8];
    long long valueOwner;  // B8  src: GUESS (medium)
};
}
typedef float (*VFf)(void*, int);

// sub_1401d3690  name: BGSDestructibleObjectForm::GetMaxHealth  // src: FO4_PDB (order: between 1401d3620 and 1401d5580; position, no other candidate close, 1 direct neighbour paired; FO4 size 73, here 66)
unsigned long long BGSDestructibleObjectForm::GetMaxHealth(char* obj /* src: GUESS (medium) */) {
    SKD_FN(1401d3690);
    TESForm* self = (TESForm*)this;
    if (obj != 0) {
        Struct_1401d3690_srcObj* srcObj = 0;  // src: GUESS (low) (override object chosen by the '>' marker)
        if ((char)((Struct_1401d3690_obj*)obj)->formType == '>') srcObj = (Struct_1401d3690_srcObj*)obj;
        if (srcObj != 0) {
            long long* t = &srcObj->valueOwner;  // src: GUESS (low) (sub-object at +0xb8, dispatched through its vtable)
            float f = ((VFf)(*(const ActorValueOwner_vtbl**)t)->GetBaseActorValue)(t, 0x18);  // src: GUESS (low) (vtable slot 3 result, truncated to a value); class: GUESS (confidence: medium) (read, not recorded)
            return (long long)f;
        }
    }
    return *(unsigned*)self->sourceFiles.array;
}
