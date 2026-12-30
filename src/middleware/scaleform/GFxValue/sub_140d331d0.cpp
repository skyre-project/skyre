// name: GFxASCharacter::FindMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.910, 1 matched callees agree; declared bool GFxASCharacter::FindMember(GASStringContext *,GASString const &,GASMember *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Virtual-dispatch wrapper: resolves object at this-0x98, bumps its refcount, forwards to embedded object's vfunc +0x28, then drops the ref.
#include "types/GFxASCharacter.h"
#include "types/GASStringContext.h"
#include "types/GASString.h"
#include "types/GASMember.h"

namespace {
// Struct_140d331d0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d331d0_unk20 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d331d0_unk20) == 0x30, "Struct_140d331d0_unk20 layout");
}

namespace {
// Struct_140d331d0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d331d0_result {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_140d331d0_unk20* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d331d0_result) == 0x28, "Struct_140d331d0_result layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

extern "C" bool sub_140d331d0(GFxASCharacter* self, GASStringContext* stringContext, GASString* name, GASMember* pmember) {
    Struct_140d331d0_result* result = (Struct_140d331d0_result*)(*(char* (**)(char*))(*(char**)((char*)self - 0x98) + 0x208))((char*)self - 0x98);
    Struct_140d331d0_result* prototype = result;
    if (result) {
        result->refCount = (result->refCount + 1) & 0x8FFFFFFF;
        bool found = (*(bool (**)(char*, void*, void*, void*))(result->objectInterface)->unk28)((char*)&result->objectInterface, stringContext, name, pmember);
        unsigned unk10 = prototype->refCount;
        bool wasFound = found;
        if (unk10 & 0x3FFFFFF) {
            prototype->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)prototype);
        }
        return wasFound;
    }
    return false;
}
