// name: GASObjectProto::HasOwnProperty  // src: GUESS (confidence: medium) (ActionScript hasOwnProperty: asks this object's HasMember with the first argument's text)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0f550: vtable-dispatched update of a(+8) record, then release of a refcounted temp.
#include "types/GASValue.h"
#include "types/GASFnCall.h"

struct Obj {
    char d[0x10];
    int rc;
};
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140d0f550(GASFnCall* fnCall) {
    long long environment = (long long)fnCall->Env;
    char* nameSlot = GASFnCall_Arg((char*)fnCall, 0);
    long long propertyName;
    GASValue_ToStringImpl(nameSlot, &propertyName, environment, -1, 0);
    char unk08 = (*(char (**)(void*, long long, long long*, int))(*(char**)fnCall->ThisPtr + 0x48))(
        fnCall->ThisPtr, (long long)fnCall->Env + 0xf0, &propertyName, 0);
    GASValue* resultValue = fnCall->Result;
    char result;
    GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->T = 2;
    *(unsigned char*)&resultValue->payload = unk08;
    Obj* o = (Obj*)propertyName;
    if (o->rc-- == 1)
        GASStringNode_ReleaseNode(o);
    return result;
}
