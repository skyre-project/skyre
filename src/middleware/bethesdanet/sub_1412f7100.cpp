// name: bnet::Telemetry::SendEventType4  // src: GUESS (confidence: medium) (dispatches event type 4 with custom-allocated payload)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412f7100: dispatches event type 4 with custom-allocated payload
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" long long crt_Xtime_get_ticks();  // 1415a6ede
extern "C" void* bnet_StartSessionRequest_f5e40(void* self, long long event, void* session, char* payload, void* ticks, void* callback);  // 1412f5e40

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Payload {
    long long f0;
    long long f8;
    void* ptr;
    long long f18;
    __m128i f20;
    char f30;

    __forceinline Payload(long long a3, long long a4) {
        ptr = 0;
        f20 = _mm_setzero_si128();
        f30 = 0;
        f18 = 0;
        f8 = a3;
        f0 = a4;
    }
    __forceinline ~Payload() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }
};
}

extern "C" void* sub_1412f7100(void* object /* src: GUESS (low) */, void* session /* src: GUESS (medium) */, long long payloadText /* src: GUESS (medium) */, long long a4, void* onSent /* src: GUESS (medium) */) {
    Payload payload(payloadText, a4);
    long long ticks = crt_Xtime_get_ticks();
    bnet_StartSessionRequest_f5e40(object, 4, session, (char*)&payload, (void*)ticks, onSent);
    return object;
}
