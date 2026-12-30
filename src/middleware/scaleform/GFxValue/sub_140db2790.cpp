// name: GASStringProto::StringToLowerCase  // src: GUESS (confidence: medium) (ActionScript toLowerCase)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db2790: type-check (tag 8) then retain a ref-counted slot into a1->8 with tag 5; release temp on exit
#include "types/GASValue.h"
#include "types/Struct_140d0cbf0.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140db2790_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2790_v3 {
    unsigned char _pad_0[0x48];
    unsigned char stringValue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2790_v3) == 0x50, "Struct_140db2790_v3 layout");
}

namespace {
// Struct_140db2790_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2790_v10 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db2790_v10) == 0x18, "Struct_140db2790_v10 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" void** GASString_ToLower(void* p, void** out);  // 140d0ac40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Struct_140d0cbf0* sub_140db2790(GASFnCall* fnCall) {
    Struct_140db2790_v10* lowerHolder;
    if (!GASFnCall_CheckThisPtr(fnCall, 8)) {
        GASFnCall_ThisPtrError((char*)fnCall, "String", 0, 0);
        return 0;
    }
    Struct_140db2790_v3* thisObject = (Struct_140db2790_v3*)fnCall->ThisPtr;
    void* stringBase = thisObject ? (void*)&thisObject->stringValue : (void*)0x68;
    void** lowercaseText = GASString_ToLower(stringBase, (void**)&lowerHolder);
    GASValue* resultValue = fnCall->Result;
    if (resultValue->T >= 5u)
        GASValue_DropRefs(resultValue);
    resultValue->T = 5;
    Struct_140d0cbf0* result = (Struct_140d0cbf0*)*lowercaseText;
    resultValue->payload = result;
    ++result->refCount;
    Obj* lowerNode = (Obj*)lowerHolder;
    if ((lowerHolder->refCount)-- == 1)
        GASStringNode_ReleaseNode(lowerNode);
    return result;
}
