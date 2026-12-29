// name: GASMouseCtorFunction::NotifyListeners  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.685, 1 matched callees agree; declared void GASMouseCtorFunction::NotifyListeners(GASEnvironment *,unsigned int,GASBuiltinType,GASString const *,unsigned int,int,bool)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc0cf0: builds a 0x21-byte call record {vtbl, a3, a4, a5, a6, a7, a8} and forwards to sub_140db8f90 with a1+0x20 (or null) and a2[0x1e]+8*(a4+2).
#include "types/GASMouseCtorFunction.h"
#include "types/GASString.h"
#include "types/GASEnvironment.h"
#include "global_names.h"

namespace {
// Struct_GASEnvironment_StringContext_pContext_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GASEnvironment_StringContext_pContext_el {
    unsigned char unk00[0x8];  // 00
};
}

extern "C" char DAT_141a35ea0[];
extern "C" char GASAsBroadcaster_BroadcastMessageWithCallback(GASEnvironment* a, void* b, void* c, void* d);  // 140db8f90

extern "C" char sub_140dc0cf0(GASMouseCtorFunction* self, GASEnvironment* environment, int mouseIndex, int eventName, GASString* ptargetName, int button, int delta, char dblClick) {
    struct Blk {
        void* vt;
        int a3;
        int a4;
        __int64 a5;
        int a6;
        int a7;
        char a8;
    } b;
    b.a3 = mouseIndex;
    b.vt = GASMouseCtorFunction_LocalInvokeCallback_vftable;
    b.a4 = eventName;
    b.a5 = (__int64)ptargetName;
    b.a6 = button;
    b.a7 = delta;
    b.a8 = dblClick;
    __int64 globalContext = *(int64_t*)&environment->StringContext_pContext;
    char* p = self ? (char*)&self->unk20 : (char*)0;
    return GASAsBroadcaster_BroadcastMessageWithCallback(environment, p, (void*)&((Struct_GASEnvironment_StringContext_pContext_el*)globalContext)[(eventName + 2LL)], &b);
}
