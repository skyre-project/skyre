// name: GFxASCharacter::SetMemberFlags  // src: SCALEFORM_SDK (matching code (stage gap, score 0.910))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d38040: vfunc+0x208 lookup, refcount bump, vfunc+0x38 dispatch, conditional release.
#include <windows.h>
#include "types/GASObject.h"

namespace {
// Struct_140d38040_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d38040_unk20 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d38040_unk20) == 0x40, "Struct_140d38040_unk20 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

extern "C" unsigned long long sub_140d38040(char* self, char* stringContext, char* name, unsigned char flags) {
    char* obj = self - 0x98;
    GASObject* result = (GASObject*)(*(char* (**)(char*))(*(char**)obj + 0x208))(obj);
    if (!result)
        return (unsigned long long)result;
    result->RefCount = (result->RefCount + 1) & 0x8fffffffu;
    unsigned char setOk = (*(unsigned char (**)(char*, char*, char*, unsigned char))(((Struct_140d38040_unk20 *)result->objectInterfaceVtable))->unk38)((char*)&result->objectInterfaceVtable, stringContext, name, flags);
    unsigned unk10 = result->RefCount;
    unsigned char succeeded = setOk;
    if ((unk10 & 0x3ffffffu) != 0) {
        result->RefCount = unk10 - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)result);
    }
    return succeeded;
}
