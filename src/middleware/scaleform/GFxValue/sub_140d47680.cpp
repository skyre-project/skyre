// name: GFxPlaceObjectUnpacked::Execute  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.871; declared void GFxPlaceObjectUnpacked::Execute(GFxSprite *))
// Calls vtable slot 0xe0 on obj, takes a refcounted object from p->+0xf0->+0x10, calls sub_140d5b9b0, then releases the refcount and frees on zero.
#include "types/GFxSprite.h"
#include "types/GFxPlaceObjectUnpacked.h"

namespace {
struct Struct_140d47680_v7;
}
namespace {
// Struct_140d47680_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d47680_unkF0 {
    unsigned char _pad_0[0x10];
    Struct_140d47680_v7* unk10;  // 10
};
static_assert(sizeof(Struct_140d47680_unkF0) == 0x18, "Struct_140d47680_unkF0 layout");
}

namespace {
// Struct_140d47680_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d47680_p {
    unsigned char _pad_0[0xF0];
    Struct_140d47680_unkF0* stringContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d47680_p) == 0xF8, "Struct_140d47680_p layout");
}

namespace {
// Struct_140d47680_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d47680_v5 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d47680_v5) == 0x18, "Struct_140d47680_v5 layout");
}

namespace {
// Struct_140d47680_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d47680_v7 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d47680_v7) == 0x18, "Struct_140d47680_v7 layout");
}
struct Obj;
extern "C" long long GFxSprite_AddDisplayObject(void* a, void* b, void** c, int d, void* e, int f, int g, void* h, void* i);  // 140d5b9b0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d47680(GFxPlaceObjectUnpacked* self, GFxSprite* obj) {
    Struct_140d47680_p* p = (Struct_140d47680_p*)((void* (*)(GFxSprite*))obj->vtbl->vf1C)(obj);
    Struct_140d47680_v7* nameNode = (p->stringContext)->unk10;
    ++nameNode->refCount;
    long long result = GFxSprite_AddDisplayObject(obj, &self->Pos_Filters, (void**)&nameNode, 0, 0, -1, 4, 0, 0);
    Struct_140d47680_v5* releaseRef = (Struct_140d47680_v5*)nameNode;
    if (--releaseRef->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)releaseRef);
    return result;
}
