// name: GFxMovieRoot::CreateStringW  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.828, 1 matched callees agree; declared void GFxMovieRoot::CreateStringW(GFxValue *,wchar_t const *))
// sub_140cf4d20: resolve a manager via vcall slot 0xE0, refcount-guarded helper calls on a2/v7 (size 176).
#include "types/GASStringNode.h"
#include "types/GFxSprite.h"
#include "types/GFxValue.h"
#include "types/Struct_140cf4d20.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140cf4d20_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf4d20_unkF0 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140cf4d20_unkF0) == 0x500, "Struct_140cf4d20_unkF0 layout");
}

namespace {
// Struct_140cf4d20_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf4d20_v10 {
    unsigned char _pad_0[0x8];
    char* stringNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf4d20_v10) == 0x10, "Struct_140cf4d20_v10 layout");
}

namespace {
// Struct_140cf4d20_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf4d20_v6 {
    unsigned char _pad_0[0xF0];
    Struct_140cf4d20_unkF0* context;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf4d20_v6) == 0xF8, "Struct_140cf4d20_v6 layout");
}
struct Obj;

extern "C" void GFxMovieRoot_ASValue2GFxValue(GFxMovieRoot* a, void* b, void* c, GFxValue* d);  // 140cf3700
extern "C" GASStringNode* GASStringManager_CreateStringNode_0a300(void* a, void* b);  // 140d0a300
extern "C" void GFxValue_ReleaseManagedValue(GFxValue* a);  // 140cf6e60
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140cf4d20(GFxMovieRoot* self, GFxValue* pvalue, void* pstring) {
    GFxSprite* obj = self->pLevel0Movie;
    Struct_140cf4d20_v6* environment = (Struct_140cf4d20_v6*)((void* (*)(void*))obj->vtbl->vf1C)(obj);
    GASStringNode* stringNode = GASStringManager_CreateStringNode_0a300(environment->context->unk4F8, pstring);
    ++stringNode->RefCount;
    if ((pvalue->Type & 0x40) != 0)
        GFxValue_ReleaseManagedValue(pvalue);
    pvalue->Type = 0x85;
    alignas(8) unsigned char v10_ff[0x20];  // frame_fix: retail frame object stringValue (stringValue), class 20
    typedef char v10_ff_t[16];
    v10_ff_t& stringValue = *reinterpret_cast<v10_ff_t*>(v10_ff + 0x0);
    stringValue[0] = 5;
    ((Struct_140cf4d20_v10*)stringValue)->stringNode = (char*)stringNode;
    ++stringNode->RefCount;
    GFxMovieRoot_ASValue2GFxValue(self, environment, stringValue, pvalue);
    GASValue_dtor(stringValue);
    if (--stringNode->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)stringNode);
}
