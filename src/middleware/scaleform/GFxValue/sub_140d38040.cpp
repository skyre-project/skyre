// name: GFxASCharacter::SetMemberFlags  // src: SCALEFORM_SDK (matching code (stage gap, score 0.910))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d38040: vfunc+0x208 lookup, refcount bump, vfunc+0x38 dispatch, conditional release.
#include <windows.h>

namespace {
// Struct_140d38040_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d38040_unk20 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d38040_unk20) == 0x40, "Struct_140d38040_unk20 layout");
}

namespace {
// Struct_140d38040_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d38040_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_140d38040_unk20* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d38040_v8) == 0x28, "Struct_140d38040_v8 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

extern "C" unsigned long long sub_140d38040(char* self, char* stringContext, char* name, unsigned char flags) {
    char* obj = self - 0x98;
    Struct_140d38040_v8* result = (Struct_140d38040_v8*)(*(char* (**)(char*))(*(char**)obj + 0x208))(obj);
    if (!result)
        return (unsigned long long)result;
    result->refCount = (result->refCount + 1) & 0x8fffffffu;
    unsigned char setOk = (*(unsigned char (**)(char*, char*, char*, unsigned char))(result->objectInterface)->unk38)((char*)&result->objectInterface, stringContext, name, flags);
    unsigned unk10 = result->refCount;
    unsigned char succeeded = setOk;
    if ((unk10 & 0x3ffffffu) != 0) {
        result->refCount = unk10 - 1;
        GRefCountBaseGC_323_ReleaseInternal((char*)result);
    }
    return succeeded;
}
