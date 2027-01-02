// name: GFxASCharacter::Set__proto__  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.944, 2 matched callees agree; declared void GFxASCharacter::Set__proto__(GASStringContext *,GASObject *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d39ce0: vtable-dispatch on (a1-0x98), refcount-swap of a1->[+0x10] with a3, release old refs.
#include "types/GASStringContext.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/GASObject.h"
#include "types/GFxASCharacter.h"

namespace {
// Struct_140d39ce0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d39ce0_unk20 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d39ce0_unk20) == 0x70, "Struct_140d39ce0_unk20 layout");
}

namespace {
// Struct_140d39ce0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d39ce0_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d39ce0_v8) == 0x18, "Struct_140d39ce0_v8 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d39ce0(GFxASCharacter* self, GASStringContext* stringContext, GASObject* protoObj) {
    GRefCountBaseGC_323* sprite = (GRefCountBaseGC_323*)(*(char* (**)(char*))(*(char**)((char*)self - 0x98) + 0x208))((char*)self - 0x98);
    GASObject* memberHolder = (GASObject*)sprite;
    char r = 0;
    if (memberHolder) {
        memberHolder->RefCount = (memberHolder->RefCount + 1) & 0x8fffffffu;
        r = (*(char (**)(char*, char*, char*))(((Struct_140d39ce0_unk20 *)memberHolder->objectInterfaceVtable))->unk68)((char*)&memberHolder->objectInterfaceVtable, (char*)stringContext, (char*)protoObj);
    }
    if (protoObj) {
        protoObj->RefCount = (protoObj->RefCount + 1) & 0x8fffffffu;
    }
    Struct_140d39ce0_v8* weakProxy = (Struct_140d39ce0_v8*)self->pWeakProxy;
    if (weakProxy) {
        unsigned c = weakProxy->refCount;
        if (c & 0x3ffffffu) {
            weakProxy->refCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)weakProxy);
        }
    }
    *(void**)&self->pWeakProxy = protoObj;
    if (sprite) {
        unsigned c = sprite->RefCount;
        if (c & 0x3ffffffu) {
            sprite->RefCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)sprite);
        }
    }
    return r;
}
