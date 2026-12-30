// name: bnet::Telemetry::SendEvent_1412f69f0  // src: GUESS (confidence: low) (builds a 0x31-byte scope block, calls bnet::StartSessionRequest_1412f5e40 with ticks, then releases the held pointer)
// sub_1412f69f0: builds a 0x31-byte scope block, calls sub_1412f5e40 with ticks, then releases the held pointer.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" long long crt_Xtime_get_ticks();  // 1415a6ede
extern "C" void bnet_StartSessionRequest_f5e40(long long, long long, long long, void*, long long, void*);  // 1412f5e40
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(unsigned long long);

namespace {
struct Blk {
    char v8[8];
    long long v9;
    unsigned long long v10;
    long long v11;
    long long v12[2];
    char v13;
    Blk() {
        v10 = 0;
        v12[0] = 0;
        v12[1] = 0;
        v13 = 0;
        v11 = 0;
        v9 = 1;
    }
    ~Blk() {
        if (v10 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(v10);
    }
};
}

extern "C" long long sub_1412f69f0(long long self /* src: GUESS (medium) */, long long user /* src: GUESS (low) */, void* callback /* src: GUESS (low) */) {
    Blk b;
    long long ticks = crt_Xtime_get_ticks();
    bnet_StartSessionRequest_f5e40(self, 0, user, &b, ticks, callback);
    return self;
}
