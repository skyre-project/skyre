// name: InitHkbParticleSystemEventPayloadTypeInfo  // src: GUESS (confidence: medium) (fills name string, "!"-prefixed name, two fn ptrs and size 0x50 into a type-info record)
// sub_1400eea50: static init thunk filling the hkbParticleSystemEventPayload type-info record (name, "!"-name, 2 fn ptrs, f(), size 0x50).
#include "global_names.h"  // global names
struct Opaque_1400eea50_result;
extern "C" void* GetGlobal_d2520();  // 1410d2520
extern "C" void hkbParticleSystemEventPayload_dtor_d0b90(char* a);  // 1410d0b90
extern "C" void sub_1410d0bb0(char* a);
extern "C" void* DAT_143338f30;
extern "C" void* DAT_143338f10;
extern "C" void* DAT_143338f18;
extern "C" void* DAT_143338f20;
extern "C" void* DAT_143338f28;
extern "C" long long DAT_143338f38;

extern "C" void* sub_1400eea50() {
    Opaque_1400eea50_result* result;
    result = (Opaque_1400eea50_result*)(GetGlobal_d2520());
    DAT_143338f30 = result;
    hkbParticleSystemEventPayloadTypeInfo = (void*)"hkbParticleSystemEventPayload";
    DAT_143338f18 = (void*)"!hkbParticleSystemEventPayload";
    DAT_143338f20 = (void*)hkbParticleSystemEventPayload_dtor_d0b90;
    DAT_143338f28 = (void*)sub_1410d0bb0;
    DAT_143338f38 = 0x50;
    return result;
}
