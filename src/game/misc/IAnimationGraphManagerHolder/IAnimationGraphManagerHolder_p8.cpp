// IAnimationGraphManagerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAnimationGraphManagerHolder.h
// Part 8: methods whose helper headers / declarations cannot share a translation unit with IAnimationGraphManagerHolder.cpp.
#include "types/IAnimationGraphManagerHolder.h"
#include "task_msg_handle_lock_ref_helpers.h"
// Opaque_140552f10_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140552f10_arg;
namespace {
// Struct_140552f10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140552f10_self {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140552f10_self) == 0x8, "Struct_140552f10_self layout");
}
namespace {
// Struct_140552f10_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140552f10_target {
    unsigned char _pad_0[0x40];
    int unk40;  // 40
    unsigned char _pad_44[0x4];
    void* unk48;                        // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4C];
    unsigned char unkA0[0x10];          // A0  src: SHAPE (embedded object: address only)
    unsigned int unkB0;                 // B0
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_140552f10_target) == 0xB8, "Struct_140552f10_target layout");
}
extern "C" void sub_140549350(void*, void*);

// sub_140552f10  name: IAnimationGraphManagerHolder::GetAnimationGraphProjectName  // src: LE_MAP (?GetAnimationGraphProjectName@IAnimationGraphManagerHolder@@QBEXAAVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 4.8 above the next one)
void IAnimationGraphManagerHolder::GetAnimationGraphProjectName(void* arg__p) {
    SKD_FN(140552f10);
    Struct_140552f10_self* self = (Struct_140552f10_self*)this;
    Opaque_140552f10_arg* arg = (Opaque_140552f10_arg*)arg__p;
    TagScope tag(0x3a);  // src: GUESS (low) -- allocation tag scope for this routine
    RefP8 ref;  // src: GUESS (medium) -- ref-counted holder filled by vfn 0x10
    Opaque_140552f10_arg* argCopy = arg;  // src: GUESS (medium) -- by-value copy of arg, passed by address below
    if (((char (*)(void*, void*))(((void**)self->unk00))[0x10 / 8])(self, &ref.p) != 0) {
        Struct_140552f10_target* target = (Struct_140552f10_target*)ref.p;  // src: GUESS (medium) -- object resolved through vfn 0x10
        TagScope tag2(0x3a);  // src: GUESS (low) -- nested allocation tag scope under the lock
        LockGuard guard(((char*)&target->unkA0));  // src: GUESS (medium) -- lock at +0xa0 guards the cursor
        if (target->unkB0 < target->unk50) {
            char* elems = (target->unk40 < 0) ? (char*)&target->unk48 : (char*)target->unk48;  // src: GUESS (low) -- element storage, inline or heap
            sub_140549350(&argCopy, elems + (unsigned long long)target->unkB0 * 8);
        }
    }
}
