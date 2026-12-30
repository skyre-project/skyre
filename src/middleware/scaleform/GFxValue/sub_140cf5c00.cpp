// name: GFxValue::ObjectInterface::GetText  // src: GUESS (confidence: medium) (the text of a text field, plain or HTML by the flag, else the member text or htmlText)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf5c00: dispatch on obj type 4 (refcounted temp + sub_140cf3700) else fallback to sub_140cf5a40 with "text"/"htmlText".
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140cf5c00_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf5c00_v17 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf5c00_v17) == 0x14, "Struct_140cf5c00_v17 layout");
}

namespace {
// Struct_140cf5c00_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf5c00_v12 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf5c00_v12) == 0x14, "Struct_140cf5c00_v12 layout");
}

struct VObj;
struct Obj;

extern "C" char DAT_141a23718[];
extern "C" char str_1418eecd4[];

extern "C" void* GFxCharacterHandle_ResolveCharacter(void* a, void* b);  // 140d37030
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxMovieRoot_ASValue2GFxValue(void* a, void* b, void* c, char* d);  // 140cf3700
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140cf5c00(void** self, void* pdata /* src: GUESS (medium) */, char* pval /* src: GUESS (medium) */, unsigned char ishtml /* src: GUESS (medium) */) {
    char* character = (char*)GFxCharacterHandle_ResolveCharacter(pdata, *self);
    if (!character)
        return 0;
    if ((*(unsigned (**)(void*))(*(char**)character + 0x160))(character) != 4) {
        char* fieldName = str_text;
        if (ishtml)
            fieldName = str_htmlText;
        return GFxValue_ObjectInterface_GetMember(self, (VObj*)pdata, fieldName, pval, true);
    }
    GFxMovieRoot* ctx = (GFxMovieRoot*)*self;
    GFxSprite* p = ctx->pLevel0Movie;
    char* environment = (char*)((void* (*)(void*))p->vtbl->vf1C)(p);
    Struct_140cf5c00_v17* textNode;
    (*(void (**)(void*, char**, char*, unsigned char))(*(char**)character + 0x2d8))(character, (char**)&textNode, environment, ishtml);
    struct {
        char tag[8];
        char* ref;
    } stringValue;
    stringValue.ref = (char*)textNode;
    stringValue.tag[0] = 5;
    ++textNode->refCount;
    GFxMovieRoot_ASValue2GFxValue(*self, environment, stringValue.tag, pval);
    GASValue_dtor(stringValue.tag);
    Struct_140cf5c00_v12* stringRef = (Struct_140cf5c00_v12*)textNode;
    if (--stringRef->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)stringRef);
    return 1;
}
