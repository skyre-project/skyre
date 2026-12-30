// name: GFxASCharacter::Unwatch  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.925, 1 matched callees agree; declared bool GFxASCharacter::Unwatch(GASStringContext *,GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d39da0: fetch refcounted sub-object via vfunc, call vfunc 0xa0 on it, release ref, return bool
#include "types/GFxASCharacter.h"
#include "types/GASStringContext.h"
#include "types/GASString.h"

namespace {
// Struct_140d39da0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d39da0_unk20 {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d39da0_unk20) == 0xA8, "Struct_140d39da0_unk20 layout");
}

namespace {
// Struct_140d39da0_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d39da0_r {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_140d39da0_unk20* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d39da0_r) == 0x28, "Struct_140d39da0_r layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

extern "C" __int64 sub_140d39da0(GFxASCharacter* self, GASStringContext* stringContext, GASString* prop) {
    Struct_140d39da0_r* r = (Struct_140d39da0_r*)(*(char* (**)(char*))(*(char**)((char*)self - 0x98) + 0x208))((char*)self - 0x98);
    if (r) {
        r->refCount = (r->refCount + 1) & 0x8FFFFFFF;
        unsigned char result = (*(unsigned char (**)(char*, __int64, __int64))(r->objectInterface)->unkA0)((char*)&r->objectInterface, (__int64)stringContext, (__int64)prop);
        unsigned unk10 = r->refCount;
        if ((unk10 & 0x3FFFFFF) != 0) {
            r->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)r);
        }
        return result;
    }
    return (__int64)r;
}
