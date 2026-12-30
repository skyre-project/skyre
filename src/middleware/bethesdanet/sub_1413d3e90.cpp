// name: bnet::Request::AddNumberHeader  // src: GUESS (confidence: medium) (format unsigned id via FixedString::FixedString into a stack buffer, then dispatch via bnet::Request::AddHeader_FixedString)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413d3e90: format unsigned id via sub_1413d3670 into a stack buffer, then dispatch via sub_1413d32b0.
#include "global_names.h"  // global names
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" int bnet_Telemetry_GetPlatformId(void* self);  // 1412f6200
extern "C" long long FixedString_ctor_d3670(void* buf, const char* fmt, unsigned int v);  // 1413d3670
extern "C" void* bnet_Request_AddHeader_FixedString(void* self, void* desc, void* out);  // 1413d32b0
extern "C" char DAT_141b58908[];
extern "C" char DAT_1420d6208[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413d3e90(void* object /* src: GUESS (low) */) {
    unsigned int telemetryStore = (unsigned int)bnet_Telemetry_GetPlatformId(object);
    char buf[32];
    unsigned long long platformIdText = (unsigned long long)(FixedString_ctor_d3670(buf, str_U, telemetryStore) + 0x10);
    return bnet_Request_AddHeader_FixedString(object, DAT_1420d6208, &platformIdText);
}
