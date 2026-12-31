// name: GASAsBroadcaster::BroadcastMessage  // src: SCALEFORM_SDK (called from a matched function 0.938, 1 matched callees agree; declared bool GASAsBroadcaster::BroadcastMessage(GASEnvironment *,GASObjectInterface *,GASString const &,int,int))
#include "types/GASEnvironment.h"
#include "types/GASObjectInterface.h"
// Null-checked call to sub_140db8f90 with a stack record {vtable, a4, a5}; returns 1 on success.
extern "C" char DAT_141a34ad0[];
extern "C" void GASAsBroadcaster_BroadcastMessageWithCallback(void* environment, void* pthis, void* eventName, void* rec);  // 140db8f90

extern "C" char sub_140db8f50(GASEnvironment* environment, GASEnvironment* pthis, GASObjectInterface* eventName, int argCount /* src: GUESS (high) */, int firstArgBottomIndex) {
    struct Rec {
        void* vt;
        int a;
        int b;
    };
    Rec r;
    if (!pthis)
        return 0;
    r.a = argCount;
    r.vt = DAT_141a34ad0;
    r.b = firstArgBottomIndex;
    GASAsBroadcaster_BroadcastMessageWithCallback(environment, pthis, eventName, &r);
    return 1;
}
