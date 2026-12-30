// name: GASIme::OnSetSupportedLanguages_FnCall  // src: GUESS (confidence: low) (takes the first argument's text and calls the broadcast function; BroadcastSetSupportedLanguages queues it)
// sub_140dd59d0: if a1->+0x30 is non-null, resolve via sub_140d0c7f0/0ead0, then release refcount and call sub_140d0a7e0 on zero.
#include "types/GASFnCall.h"
#include "types/Struct_140d0c7f0.h"

namespace {
// Struct_140dd59d0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd59d0_v4 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dd59d0_v4) == 0x18, "Struct_140dd59d0_v4 layout");
}
struct Obj;
extern "C" char* GASFnCall_Arg(GASFnCall* self, int flag);
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GASIme_BroadcastOnSetSupportedLanguages(long long ctx, long long* out);  // 140dd2a50
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd59d0(GASFnCall* self /* src: GUESS (medium) */) {
    long long unk30 = (long long)(Struct_140d192f0*)self->Env;
    if (unk30) {
        char* argValue = GASFnCall_Arg(self, 0);
        long long supportedLangs;
        GASValue_ToStringImpl(argValue, &supportedLangs, unk30, -1, 0);
        GASIme_BroadcastOnSetSupportedLanguages((long long)(Struct_140d192f0*)self->Env, &supportedLangs);
        Struct_140dd59d0_v4* stringNode = (Struct_140dd59d0_v4*)supportedLangs;
        if ((stringNode->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)stringNode);
    }
}
