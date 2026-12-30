// name: GFxCharacterHandle::ResetName  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.864; declared void GFxCharacterHandle::ResetName(GASStringContext *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASStringContext.h"
#include "types/Struct_140d30470.h"
#include "types/GFxCharacterHandle.h"
#include "types/GASGlobalContext.h"
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

extern "C" long long sub_140d36e80(GFxCharacterHandle* self, GASStringContext* stringContext) {
    long long result = (long long)stringContext->pContext;
    Struct_140d30470* emptyNode = (Struct_140d30470*)*(char**)&stringContext->pContext->Builtins;
    ++emptyNode->refCount;
    Struct_140d30470* name = (Struct_140d30470*)self->Name;
    if ((name->refCount)-- == 1)
        GASStringNode_ReleaseNode((Obj*)name);
    self->Name = emptyNode;
    ++emptyNode->refCount;
    Struct_140d30470* namePath = (Struct_140d30470*)self->NamePath;
    if ((namePath->refCount)-- == 1)
        GASStringNode_ReleaseNode((Obj*)namePath);
    self->NamePath = emptyNode;
    return result;
}
