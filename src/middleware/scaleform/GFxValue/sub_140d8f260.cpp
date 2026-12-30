// name: GFxEditTextCharacter::TextDocumentListener::BroadcastMessage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.638, 1 matched callees agree; declared void GFxEditTextCharacter::TextDocumentListener::BroadcastMessage(GASFnCall const &))
// sub_140d8f260: resolve child via helper, release refcounted temp, forward db8f50 result
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140d8f260_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8f260_v5 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d8f260_v5) == 0x18, "Struct_140d8f260_v5 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" long long GASAsBroadcaster_BroadcastMessage(long long a, long long b, long long out, int idx, int off);  // 140db8f50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d8f260(GASFnCall* self /* src: GUESS (medium) */) {
    GASEnvironment* environment = self->Env;
    char* eventArg = GASFnCall_Arg((char*)self, 0);
    long long eventName;
    GASValue_ToStringImpl(eventArg, &eventName, (long long)environment, -1, 0);
    long long result = GASAsBroadcaster_BroadcastMessage(
        (long long)self->Env,
        (long long)self->ThisPtr,
        (long long)&eventName,
        self->NArgs - 1,
        0x20 * environment->Stack_Pages_Size - 0x21 + (int)(((long long)(int64_t)environment->Stack - (long long)(int64_t)environment->Stack_pPageStart) >> 5));
    Struct_140d8f260_v5* eventNameNode = (Struct_140d8f260_v5*)eventName;
    if ((eventNameNode->refCount)-- == 1)
        return reinterpret_cast<long long (*)(Obj*)>(GASStringNode_ReleaseNode)((Obj*)eventNameNode);
    return result;
}
