#include "global_names.h"
// name: bnet::Telemetry::WriteMetadata  // src: GUESS (confidence: high) (builds the metadata JSON block (eventType, gameEnvironment, gameVersion, timestamp, bdkVersion) on a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412f56d0: builds the metadata JSON block (eventType, gameEnvironment, gameVersion, timestamp, bdkVersion) on a1.

namespace {
// Struct_1412f56d0_unk1A70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412f56d0_unk1A70 {
    unsigned char _pad_0[0xD9C0];
    unsigned int unkD9C0;  // D9C0
};
static_assert(sizeof(Struct_1412f56d0_unk1A70) == 0xD9C4, "Struct_1412f56d0_unk1A70 layout");
}

namespace {
// Struct_1412f56d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f56d0_p {
    unsigned char _pad_0[0x1A70];
    Struct_1412f56d0_unk1A70* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f56d0_p) == 0x1A78, "Struct_1412f56d0_p layout");
}
struct Q;
extern "C" char DAT_141ae5340[];
extern "C" char DAT_141ae5350[];
extern "C" char DAT_141ae5360[];
extern "C" char DAT_141ae5370[];
extern "C" char DAT_141ae5380[];
extern "C" char DAT_141ae5390[];
extern "C" void* DAT_141ae93f8;
extern "C" unsigned long long crt_Xtime_get_ticks();  // 1415a6ede
extern "C" void bnet_ToMilliseconds(unsigned long long ticks, unsigned long long* out);  // 14133f160
extern "C" void JsonWriter_BeginObject_Named(void* self, void* key);  // 141300ff0
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" unsigned long long bnet_Telemetry_GetEnvironmentName(unsigned int v);  // 1412f5d20
extern "C" void sub_1412f4df0(void* self, void* key, unsigned long long v);
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0

extern "C" void sub_1412f56d0(Q* object /* src: GUESS (low) */, void* eventType /* src: GUESS (high) */) {
    unsigned long long milliseconds;
    unsigned long long ticks = crt_Xtime_get_ticks();
    bnet_ToMilliseconds(ticks, &milliseconds);
    JsonWriter_BeginObject_Named(object, str_metadata);
    JsonWriter_WriteTextMember(object, str_eventType, eventType);
    Struct_1412f56d0_p* p = (Struct_1412f56d0_p*)bnet_GetGlobalContext();
    unsigned long long environmentName = bnet_Telemetry_GetEnvironmentName(p->network->unkD9C0);
    JsonWriter_WriteTextMember(object, str_gameEnvironment, (void*)environmentName);
    JsonWriter_WriteTextMember(object, str_gameVersion, kBdkVersion);
    sub_1412f4df0(object, str_timestamp, milliseconds);
    JsonWriter_WriteTextMember(object, str_bdkVersion, kBdkVersion);
    JsonWriter_EndObject(object);
}
