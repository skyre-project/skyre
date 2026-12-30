// name: GFxSprite::HasEventHandler  // src: GUESS (confidence: high) (clip event handler check, then raw member lookup of the event's function name; same as Scaleform source)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d62d50: bool query that resolves a ref-counted object and releases it
#include "types/GFxSprite.h"

namespace {
// Struct_140d62d50_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d62d50_v5 {
    unsigned char _pad_0[0xF0];
    unsigned char stringContext[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d62d50_v5) == 0xF8, "Struct_140d62d50_v5 layout");
}

namespace {
// Struct_140d62d50_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d62d50_v7 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d62d50_v7) == 0x28, "Struct_140d62d50_v7 layout");
}

namespace {
// Struct_140d62d50_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d62d50_v11 {
    unsigned char _pad_0[0x18];
    int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d62d50_v11) == 0x20, "Struct_140d62d50_v11 layout");
}

namespace {
// Struct_140d62d50_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d62d50_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d62d50_v6) == 0x18, "Struct_140d62d50_v6 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char GFxASCharacter_HasEventHandler(void* a, void* b);  // 140d359f0
extern "C" void GASValueProperty_delete_27890(void* a, void** out, void* b);  // 140d27890

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d62d50(GFxSprite* self, unsigned int* object /* src: GUESS (low) */) {
    if (GFxASCharacter_HasEventHandler(self, object)) return 1;
    Struct_140d62d50_v5* environment = (Struct_140d62d50_v5*)((char* (*)(GFxSprite*))self->vtbl->vf1B)(self);
    Struct_140d62d50_v11* handlerName;
    GASValueProperty_delete_27890(object, (void**)&handlerName, &environment->stringContext);
    char result = 0;
    if (handlerName->length != 0) {
        Struct_140d62d50_v7* asMovieClipObj = (Struct_140d62d50_v7*)self->ASMovieClipObj;
        char buffer[40];
        buffer[0] = 0;
        if ((asMovieClipObj == 0 && (asMovieClipObj = (Struct_140d62d50_v7*)self->pProto) == 0) ||
            !(*(unsigned char (**)(void*, void*, void**, char*))(asMovieClipObj->objectInterface + 0x58))(
                &asMovieClipObj->objectInterface, &self->ASEnvironment_StringContext_pContext, (void**)&handlerName, buffer)) {
            GASValue_dtor(buffer);
        } else {
            GASValue_dtor(buffer);
            result = 1;
        }
    }
    Struct_140d62d50_v6* handlerNode = (Struct_140d62d50_v6*)handlerName;
    if (--handlerNode->refCount == 0) GASStringNode_ReleaseNode((Obj*)handlerNode);
    return result;
}
