// name: GAS_BooleanToString  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.714, 3 matched callees agree; declared void GAS_BooleanToString(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db57e0: type-check id 0xA on a1; if Boolean, fetch value via vfunc+0x20, bind a ref-counted result into a1[1].
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140db57e0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db57e0_v11 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db57e0_v11) == 0x14, "Struct_140db57e0_v11 layout");
}

struct Obj;

extern "C" char DAT_141a2d498[];
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140db57e0(GASFnCall* fnCall) {
    char buffer[40];
    Struct_140db57e0_v11* unk08;
    if (!GASFnCall_CheckThisPtr(fnCall, 0xA)) {
        return GASFnCall_ThisPtrError((char*)fnCall, str_Boolean, 0, 0);
    }
    char* thisInterface = (char*)fnCall->ThisPtr;
    long long ctx = (long long)fnCall->Env;
    char* thisObject = thisInterface ? thisInterface - 0x20 : 0;
    void* primitiveValue = (*(void* (**)(void*, void*))(*(char**)thisObject + 0x20))(thisObject, buffer);
    GASValue_ToStringImpl((char*)primitiveValue, (long long*)&unk08, ctx, -1, 0);
    GASValue* resultValue = fnCall->Result;
    if (resultValue->T >= 5u)
        GASValue_DropRefs((unsigned char*)fnCall->Result);
    resultValue->T = 5;
    *(long long*)&resultValue->payload = (long long)unk08;
    ++unk08->refCount;
    Obj* resultNode = (Obj*)unk08;
    if (--unk08->refCount == 0)
        GASStringNode_ReleaseNode(resultNode);
    GASValue_dtor(buffer);
}
