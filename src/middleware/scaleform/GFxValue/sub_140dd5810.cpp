// name: GASIme::OnSetConversionStatus_FnCall  // src: GUESS (confidence: low) (takes the first argument's text and calls the broadcast function; BroadcastSetConversionStatus queues it)
// sub_140dd5810: conditional sub-object release; decrements refcount at +0x10 and frees via sub_140d0a7e0 on zero.
#include "types/GASFnCall.h"
#include "types/Struct_140d192f0.h"

namespace {
// Struct_140dd5810_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd5810_v4 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dd5810_v4) == 0x18, "Struct_140dd5810_v4 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void* GASFnCall_Arg(GASFnCall* o, int flag);
extern "C" void GASIme_BroadcastOnSetConversionMode(void* o, long long* out);  // 140dd2150

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd5810(GASFnCall* self /* src: GUESS (medium) */) {
    Struct_140d192f0* rdi = (Struct_140d192f0*)self->Env;
    if (rdi) {
        char* argValue = (char*)GASFnCall_Arg(self, 0);
        long long imeName;
        GASValue_ToStringImpl(argValue, &imeName, (long long)rdi, -1, 0);
        GASIme_BroadcastOnSetConversionMode((Struct_140d192f0*)self->Env, &imeName);
        Struct_140dd5810_v4* stringNode = (Struct_140dd5810_v4*)imeName;
        if (--stringNode->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)stringNode);
    }
}
