// name: GASMouseCtorFunction::OnMouseMove  // src: SCALEFORM_SDK (slot 1 of GASMouseCtorFunction's vtable 141a35fe0 in the GFx 3.3.94 library)
// sub_140dc0f60: builds an arg block (vtbl DAT_141a35ea0, a3, 0x69, zeroes) and forwards to sub_140db8f90
// with (a2, adjusted this+0x20 or null, a2->+0xf0 + 0x358, &args).
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "global_names.h"

extern "C" char DAT_141a35ea0[];
extern "C" char GASAsBroadcaster_BroadcastMessageWithCallback(GASEnvironment* environment, long long* pthis, long long eventName, long long pcallback);  // 140db8f90

namespace {
struct Args {
    void* vt;
    int a;
    int tag;
    long long z0;
    long long z1;
    unsigned char f;
};
}

extern "C" char sub_140dc0f60(char* rootBase /* src: GUESS (medium) */, GASEnvironment* environment /* src: GUESS (medium) */, int mouseIndex /* src: GUESS (medium) */) {
    Args args;
    args.a = mouseIndex;
    args.z0 = 0;
    GASObject* rc = (GASObject*)(rootBase - 0x70);
    args.z1 = 0;
    args.f = 0;
    args.vt = GASMouseCtorFunction_LocalInvokeCallback_vftable;
    long long r8 = (long long)(*(int64_t*)&environment->StringContext_pContext) + 0x358;
    args.tag = 0x69;
    char* p = (char*)&rc->objectInterfaceVtable;
    if (!rc)
        p = 0;
    return GASAsBroadcaster_BroadcastMessageWithCallback(environment, (long long*)p, r8, (long long)&args);
}
