// name: bnet::Telemetry::SendEvent_1412f6be0  // src: GUESS (confidence: low) (builds a 0x38-byte scope object, calls bnet::StartSessionRequest_1412f5e40 with Xtime ticks, then invokes the optional release hook and returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412f6be0: builds a 0x38-byte scope object, calls sub_1412f5e40 with Xtime ticks, then invokes the optional release hook and returns a1.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned long long crt_Xtime_get_ticks();  // 1415a6ede
extern "C" void bnet_StartSessionRequest_f5e40(void* a1, long long, void* a2, void* out, unsigned long long ticks, void* a3);  // 1412f5e40
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct ScopeObj {
    char pad0[8];
    long long f48;
    void* f50;
    long long f58;
    char f60[16];
    char f70;
};
}

extern "C" void* sub_1412f6be0(void* object /* src: GUESS (low) */, void* a2, void* a3) {
    ScopeObj scopeObj;
    unsigned long long ticks;
    scopeObj.f50 = 0;
    scopeObj.f60[0] = 0;
    scopeObj.f60[1] = 0;
    scopeObj.f60[2] = 0;
    scopeObj.f60[3] = 0;
    scopeObj.f60[4] = 0;
    scopeObj.f60[5] = 0;
    scopeObj.f60[6] = 0;
    scopeObj.f60[7] = 0;
    scopeObj.f60[8] = 0;
    scopeObj.f60[9] = 0;
    scopeObj.f60[10] = 0;
    scopeObj.f60[11] = 0;
    scopeObj.f60[12] = 0;
    scopeObj.f60[13] = 0;
    scopeObj.f60[14] = 0;
    scopeObj.f60[15] = 0;
    scopeObj.f70 = 0;
    scopeObj.f58 = 0;
    scopeObj.f48 = 1;
    ticks = crt_Xtime_get_ticks();
    bnet_StartSessionRequest_f5e40(object, 1, a2, &scopeObj, ticks, a3);
    if (scopeObj.f50 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(scopeObj.f50);
    return object;
}
