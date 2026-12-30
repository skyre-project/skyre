// name: GASObjectProto::Unwatch  // src: SCALEFORM_SDK (similar code, object vote 0.783, 1 matched callees agree; declared static void GASObjectProto::Unwatch(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0f930: if obj+0x38 >= 1, resolve via vtbl+0xA0 into refcounted out-ref and store flag/tag; else reset a1[8]/[0].
#include "types/GASValue.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140d0f930_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0f930_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d0f930_v8) == 0x18, "Struct_140d0f930_v8 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" long long GASFnCall_Arg(char* self, int idx);  // 140d0c7f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140d0f930(GASFnCall* fnCall) {
    char result;
    if (fnCall->NArgs >= 1) {
        long long ctx = (long long)fnCall->Env;
        char* nameSlot = (char*)GASFnCall_Arg((char*)fnCall, 0);
        long long propertyName;
        GASValue_ToStringImpl(nameSlot, &propertyName, ctx, -1, 0);
        void* obj = fnCall->ThisPtr;
        char unwatched = (*(char (**)(void*, long long, long long*))(*(char**)obj + 0xa0))(
            obj, (long long)fnCall->Env + 0xf0, &propertyName);
        GASValue* object = fnCall->Result;
        char unk08 = unwatched;
        GASValue_DropRefs((unsigned char*)object);
        *(uint8_t*)&object->payload = unk08;
        object->T = 2;
        Struct_140d0f930_v8* nameNode = (Struct_140d0f930_v8*)propertyName;
        if ((nameNode->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)nameNode);
        return result;
    }
    GASValue* falseResult = fnCall->Result;
    GASValue_DropRefs((unsigned char*)falseResult);
    falseResult->T = 2;
    *(uint8_t*)&falseResult->payload = 0;
    return result;
}
