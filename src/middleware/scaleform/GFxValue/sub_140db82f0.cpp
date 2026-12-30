// name: GASAsBroadcasterProto::BroadcastMessage  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 3 matched callees agree; declared static void GASAsBroadcasterProto::BroadcastMessage(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db82f0: conditional build of a 16-byte descriptor, call sub_140db8f90, clear flag byte, release refcounted object.
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140db82f0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db82f0_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db82f0_v8) == 0x18, "Struct_140db82f0_v8 layout");
}
struct Obj;

extern "C" char DAT_141a34ad0[];
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASAsBroadcaster_BroadcastMessageWithCallback(char* a, long long b, long long* c, void* d);  // 140db8f90

namespace {
struct DescLocal {
    void* vt;
    int a;
    int b;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140db82f0(GASFnCall* fnCall) {
    if (fnCall->NArgs >= 1) {
        long long environment = (long long)fnCall->Env;
        char* eventArgument = GASFnCall_Arg((char*)fnCall, 0);
        long long eventName;
        GASValue_ToStringImpl(eventArgument, &eventName, environment, -1, 0);
        long long pthis = (long long)fnCall->ThisPtr;
        GASEnvironment* reloadedEnvironment = fnCall->Env;
        if (pthis) {
            long long stackBytes = (long long)(void*)reloadedEnvironment->Stack - (long long)reloadedEnvironment->Stack_pPageStart;
            DescLocal loc;
            loc.vt = DAT_141a34ad0;
            loc.a = fnCall->NArgs - 1;
            loc.b = (stackBytes >> 5) + 0x20 * reloadedEnvironment->Stack_Pages_Size - 0x24;
            GASAsBroadcaster_BroadcastMessageWithCallback((char*)reloadedEnvironment, pthis, &eventName, &loc);
        }
        unsigned char* resultValue = (unsigned char*)fnCall->Result;
        GASValue_DropRefs(resultValue);
        *resultValue = 0;
        Struct_140db82f0_v8* eventNode = (Struct_140db82f0_v8*)eventName;
        if ((eventNode->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)eventNode);
    }
}
