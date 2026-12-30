// name: GFxASCharacter::VisitMembers  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.777, 1 matched callees agree; declared void GFxASCharacter::VisitMembers(GASStringContext *,GASObjectInterface::MemberVisitor *,unsigned int,GASObjectInterface const *)const)
// sub_140d39fd0: refcounted vtable-dispatch wrapper (acquire via this-0x98 vslot 0x200, forward to obj+0x20 vslot 0x40, release).
#include "types/GFxASCharacter.h"
#include "types/GASStringContext.h"
#include "types/GASObjectInterface__MemberVisitor.h"

namespace {
// Struct_140d39fd0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d39fd0_unk20 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d39fd0_unk20) == 0x48, "Struct_140d39fd0_unk20 layout");
}

namespace {
// Struct_140d39fd0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d39fd0_obj {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_140d39fd0_unk20* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d39fd0_obj) == 0x28, "Struct_140d39fd0_obj layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

extern "C" char sub_140d39fd0(GFxASCharacter* character /* src: GUESS (medium) */, GASStringContext* stringContext /* src: GUESS (medium) */, GASObjectInterface__MemberVisitor* visitor /* src: GUESS (medium) */, unsigned int visitFlags /* src: GUESS (medium) */) {
    char* rdi = (char*)character - 0x98;
    char* rsi = (char*)character;
    Struct_140d39fd0_obj* obj = (Struct_140d39fd0_obj*)(*(char* (**)(char*))(*(char**)rdi + 0x200))(rdi);
    char r = 0;
    if (obj) {
        obj->refCount = (obj->refCount + 1) & 0x8FFFFFFFu;
        char* p = rdi ? rsi : (char*)0;
        (*(void (**)(char*, void*, void*, unsigned int, char*))(obj->objectInterface)->unk40)((char*)&obj->objectInterface, stringContext, visitor, visitFlags, p);
        unsigned int v = obj->refCount;
        r = v;
        if (v & 0x3FFFFFFu) {
            obj->refCount = v - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)obj);
        }
    }
    return r;
}
