// name: GASIme::OnIMEConversion_FnCall  // src: GUESS (confidence: low) (takes the first argument's text and calls the broadcast function; BroadcastIMEConversion queues it)
// sub_140dd5790: fetch +0x30 ptr, lookup/fill into local, drop refcount at +0x10 and free if zero.
#include "types/GASFnCall.h"
#include "types/Struct_140d192f0.h"

namespace {
// Struct_140dd5790_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd5790_v4 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dd5790_v4) == 0x18, "Struct_140dd5790_v4 layout");
}
struct Obj;
extern "C" void* GASFnCall_Arg(GASFnCall* self, int which);
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GASIme_BroadcastOnIMEComposition(Struct_140d192f0* p, long long* out);  // 140dd1d80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd5790(GASFnCall* self /* src: GUESS (medium) */) {
    long long unk30 = (long long)(Struct_140d192f0*)self->Env;
    if (unk30) {
        char* argValue = (char*)GASFnCall_Arg(self, 0);
        long long stringResult;
        GASValue_ToStringImpl(argValue, &stringResult, unk30, -1, 0);
        GASIme_BroadcastOnIMEComposition((Struct_140d192f0*)self->Env, &stringResult);
        Struct_140dd5790_v4* stringNode = (Struct_140dd5790_v4*)stringResult;
        if (--stringNode->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)stringNode);
    }
}
