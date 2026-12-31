// name: ConvertDeviceAuthenticationResponse  // src: EXE (the name it gives itself in its messages)
// Reads how far a login has come that the player confirms on another device: the codes, the state, when the codes
// expire, and the addresses where they are entered.
#include "bnet_b_json_readers.h"

#define CONVERTER "ConvertDeviceAuthenticationResponse"

struct DeviceAuthentication {
    bnet::FixedString<0x28> deviceCode;               // 000
    bnet::FixedString<11> userCode;                   // 048
    int status;                                       // 078
    unsigned long long creationTime;                  // 080
    unsigned long long expiryTime;                    // 088
    bnet::FixedString<0x80> verificationAddress;      // 090
    bnet::FixedString<0x80> fullVerificationAddress;  // 130
};
static_assert(offsetof(DeviceAuthentication, status) == 0x78, "DeviceAuthentication layout");
static_assert(offsetof(DeviceAuthentication, fullVerificationAddress) == 0x130, "DeviceAuthentication layout");

enum Status : int {
    kUnknown = 0,
    kCreated = 1,
    kPending = 2,
    kCompleted = 3,
    kExpired = 4,
    kFailed = 5,
};

extern "C" int bnet_StrICmp(const char* a, const char* b);  // 14128eb20: _stricmp

static __forceinline Status StatusFromName(const char* name) {
    if (bnet_StrICmp(name, "completed") == 0)
        return kCompleted;
    if (bnet_StrICmp(name, "created") == 0)
        return kCreated;
    if (bnet_StrICmp(name, "pending") == 0)
        return kPending;
    if (bnet_StrICmp(name, "expired") == 0)
        return kExpired;
    if (bnet_StrICmp(name, "failed") == 0)
        return kFailed;
    return kUnknown;
}

extern "C" void sub_14142ebb0(const void* json, DeviceAuthentication* device, long long* error, const void* request) {
    const void* authRequest;
    if (FindJsonMemberDefault(json, "deviceAuthRequest", &authRequest) != bnet::kJsonFound) {
        *error = bnet::kJsonErrorMissing;
        FixedText512_Format(request, CONVERTER ": \"DeviceAuthenticationRequest\" not found");
        bnet::LogJsonError("JSON response error in " CONVERTER ": \"DeviceAuthenticationRequest\" not found");
        return;
    }
    const void* links;
    if (FindJsonMemberDefault(json, "_links", &links) != bnet::kJsonFound) {
        *error = bnet::kJsonErrorMissing;
        FixedText512_Format(request, CONVERTER ": \"_links\" not found");
        bnet::LogJsonError("JSON response error in " CONVERTER ": \"_links\" not found");
        return;
    }

    const JsonReadContext texts = {CONVERTER, links, error, request};
    const JsonReadContext texts2 = {CONVERTER, links, error, request};
    *error = 0;
    JsonReadContext context = {CONVERTER, authRequest, error, request};
    if (!bnet_Json_ReadString_Required(&context, "deviceCode", &device->deviceCode, false, false) ||
        !ReadJsonString_2cf30(&context, "userCode", &device->userCode, false, false))
        return;
    {
        bnet::LocalFixedString<0x20> status;
        if (!ReadJsonString_ee180(&context, "status", &status, false, false)) {
            *error = bnet::kJsonErrorMissing;
            FixedText512_Format(request, CONVERTER ": \"status\" not found");
            return;
        }
        device->status = StatusFromName(status.Get());
    }
    if (ReadJsonDate(&context, "expiresAt", &device->expiryTime, false) &&
        ReadJsonDate(&context, "createdAt", &device->creationTime, false) &&
        ReadJsonString_0dca0(&texts, "verification.href", &device->verificationAddress, false, false))
        ReadJsonString_0dca0(&texts2, "verificationFull.href", &device->fullVerificationAddress, false, false);
}
