// name: GASIme::OnSetCurrentInputLang_FnCall  // src: GUESS (confidence: low) (takes the first argument's text and calls the broadcast function; BroadcastSetCurrentInputLanguage queues it)
// sub_140dd5880: if this->+0x30 is set, resolve a handle, call sub_140d0ead0/sub_140dd2390, then drop refcount at +0x10 and destroy on zero.
#include "types/GASFnCall.h"
#include "types/Struct_140d192f0.h"

namespace {
// Struct_140dd5880_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd5880_v4 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd5880_v4) == 0x14, "Struct_140dd5880_v4 layout");
}
struct Obj;
extern "C" char* GASFnCall_Arg(GASFnCall* o, int x);
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GASIme_BroadcastOnSetCurrentInputLang(void* a, long long* b);  // 140dd2390
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd5880(GASFnCall* self /* src: GUESS (medium) */) {
    Struct_140d192f0* rdi = (Struct_140d192f0*)self->Env;
    if (rdi) {
        char* argValue = GASFnCall_Arg(self, 0);
        long long currentInputLang;
        GASValue_ToStringImpl(argValue, &currentInputLang, (long long)rdi, -1, 0);
        GASIme_BroadcastOnSetCurrentInputLang((Struct_140d192f0*)self->Env, &currentInputLang);
        Struct_140dd5880_v4* stringNode = (Struct_140dd5880_v4*)currentInputLang;
        int* rc = &stringNode->refCount;
        if (--*rc == 0)
            GASStringNode_ReleaseNode((Obj*)stringNode);
    }
}
