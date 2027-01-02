// name: GFxSprite::HasEventHandler  // src: GUESS (confidence: high) (clip event handler check, then raw member lookup of the event's function name; same as Scaleform source)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d62d50: bool query that resolves a ref-counted object and releases it
#include "types/GFxSprite.h"
#include "types/GASStringNode.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d62d50_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d62d50_v7 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d62d50_v7) == 0x28, "Struct_140d62d50_v7 layout");
}

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char GFxASCharacter_HasEventHandler(void* a, void* b);  // 140d359f0
extern "C" void GASValueProperty_delete_27890(void* a, void** out, void* b);  // 140d27890

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d62d50(GFxSprite* self, unsigned int* object /* src: GUESS (low) */) {
    if (GFxASCharacter_HasEventHandler(self, object)) return 1;
    GASEnvironment* environment = (GASEnvironment*)((char* (*)(GFxSprite*))self->vtbl->vf1B)(self);
    GASStringNode* handlerName;
    GASValueProperty_delete_27890(object, (void**)&handlerName, &environment->StringContext_pContext);
    char result = 0;
    if (handlerName->Size != 0) {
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
    GASStringNode* handlerNode = handlerName;
    if (--handlerNode->RefCount == 0) GASStringNode_ReleaseNode((Obj*)handlerNode);
    return result;
}
