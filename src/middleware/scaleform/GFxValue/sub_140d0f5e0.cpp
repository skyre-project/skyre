// name: GASObjectProto::IsPropertyEnumerable  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.786, 2 matched callees agree; declared static void GASObjectProto::IsPropertyEnumerable(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0f5e0: query via vtable on a1->+0x10 with optional meta check, store result byte and state into a1->+8 object, release refcount.
#include "types/GASFnCall.h"
#include "types/Struct_140d192f0.h"
#include "types/Struct_140d0f6e0.h"
#include "types/Struct_140d0f5e0.h"
#include <windows.h>

namespace {
// Struct_140d0f5e0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0f5e0_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0f5e0_v9) == 0x14, "Struct_140d0f5e0_v9 layout");
}

struct Obj;

extern "C" char* GASFnCall_Arg(GASFnCall* self, int idx);
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" int sub_140d0f5e0(GASFnCall* object /* src: GUESS (low) */) {
    char result = 0;
    if ((*(int*)(uint32_t*)&object->NArgs) < 1) {
        Struct_140d0f5e0* resultValue = (Struct_140d0f5e0*)(*(char**)(uint64_t*)&object->Result);
        GASValue_DropRefs((unsigned char*)resultValue);
        resultValue->valueType = 2;
        resultValue->boolValue = 0;
        return result;
    }
    long long unk30 = (long long)(Struct_140d192f0*)object->Env;
    char* nameSlot = GASFnCall_Arg(object, 0);
    long long propertyName;
    GASValue_ToStringImpl(nameSlot, &propertyName, unk30, -1, 0);
    char* obj = (char*)(void*)object->ThisPtr;
    char found = (*(char (**)(void*, long long, long long*, int))(*(char**)obj + 0x48))(
        obj, (long long)(Struct_140d192f0*)object->Env + 0xF0, &propertyName, 0);
    if (found) {
        char* obj2 = (char*)(void*)object->ThisPtr;
        Struct_140d192f0* ctx = (Struct_140d192f0*)object->Env;
        alignas(8) unsigned char w_ff[0x20];  // frame_fix: retail frame object v12 (w), class 20
        typedef unsigned short w_ff_t;
        w_ff_t& w = *reinterpret_cast<w_ff_t*>(w_ff + 0x0);
        w = 0;
        (*(void (**)(void*, long long, long long*, unsigned short*))(*(char**)obj2 + 0x28))(
            obj2, (long long)&ctx->stringContext, &propertyName, &w);
        if (w & 0x100)
            found = 0;
        GASValue_dtor((char*)&w);
    }
    Struct_140d0f6e0* resultValueAgain = (Struct_140d0f6e0*)(*(unsigned char**)(uint64_t*)&object->Result);
    GASValue_DropRefs((unsigned char*)resultValueAgain);
    resultValueAgain->boolValue = found;
    resultValueAgain->valueType = 2;
    Struct_140d0f5e0_v9* keyNode = (Struct_140d0f5e0_v9*)propertyName;
    if (--keyNode->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)keyNode);
    return result;
}
