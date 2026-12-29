// name: BSFaceGenNiNode::IsHandleTargetValid  // src: GUESS (confidence: low) (resolves handle via GetSmartPointer, checks flags 0x7 on object, returns negated bit of virtual targ)
// Reconstructed: query handle for object with flag bits 7 and vcall +0x308; returns !(obj->+0xF4 & 1); releases ref.
#include "types/NiRefObject.h"
#include "types/BSFaceGenNiNode.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20
    unsigned char unk28[0x8];           // 28
};
}

namespace {
// Struct_14043a950_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043a950_obj {
    unsigned char _pad_0[0x27C];
    unsigned int unk27C;  // 27C
};
static_assert(sizeof(Struct_14043a950_obj) == 0x280, "Struct_14043a950_obj layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80

namespace {
// Drops the reference taken by sub_14018ff80 when the scope ends.
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p && (((unsigned)(_InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0], -1) - 1)) & 0x3ff) == 0) {
            ((NiRefObject*)&((Struct_RefRelease_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14043a950(unsigned* handle /* src: GUESS (medium) */) {
    bool valid = false;  // src: GUESS (low)
    Struct_14043a950_obj* obj = nullptr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handle, &obj);
    RefRelease g{(char*)obj};
    if (obj && ((obj->unk27C) & 7) == 7) {
        BSFaceGenNiNode* target = ((TESObjectREFR*)obj)->GetFaceNodeSkinned();  // src: GUESS (low)
        if (target)
            valid = ((*(char*)&target->flags & 1) == 0);
        else
            valid = false;
    }
    return (unsigned int)(bool)(valid);
}
