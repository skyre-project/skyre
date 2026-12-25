// name: OnResponse  // src: GUESS (confidence: medium) (a request's handler of the server's answer; the log text names DeviceAuthenticationGetStatusRequest)
// DeviceAuthenticationGetStatusRequest: the server has said how far the login on another device has come. Reads the state from
// the JSON text, and from a header of the answer when the next question is allowed.
#include <string.h>
#include "bnet_b_request.h"
#include "global_names.h"  // global names

struct DeviceAuthentication {
    char fields[0x1D0];                 // 000  what ConvertDeviceAuthenticationResponse reads
    unsigned long long retryTime;       // 1D0
};
static_assert(sizeof(DeviceAuthentication) == 0x1D8, "DeviceAuthentication layout");

extern "C" void sub_1413b9d00(bnet::Request* self, HttpResponse* response);  // keeps status, code and message for the game
extern "C" void bnet_Account_DeleteDeviceAuthResponse_b9230(void* deviceAuthentication);  // 1413b9230: deletes a DeviceAuthentication
extern "C" bnet::JsonConverter ConvertDeviceAuthenticationResponse;  // ConvertDeviceAuthenticationResponse
extern "C" const bnet::JsonText* bnet_HttpResponse_FindHeader(const HttpResponse* response, const char* name);  // 1413e0d00: finds a header
extern "C" void FixedString_Append_fb060(bnet::FixedString<0x80>* string, const char* text, size_t length);  // 1412fb060: FixedString::Append
extern "C" unsigned long long sub_1413da870(const char* text);  // the time in a text

static __forceinline unsigned long long ReadTime(const bnet::JsonText* header) {
    bnet::LocalFixedString<0x80> text;
    FixedString_Append_fb060(&text, header->text, header->length);
    return sub_1413da870(text.Get());
}

extern "C" bnet::OwnedPointer* sub_1413ba2a0(bnet::Request* self, bnet::OwnedPointer* result, HttpResponse* response) {
    sub_1413b9d00(self, response);
    const long long error = bnet::AccountErrorOf(response);
    if (bnet_HttpResponse_HasError(response))
        return bnet::Fail(self, result, error);

    const void* json;
    if (!bnet::FindMember(response, "platform.response", &json))
        return bnet::FailMissingMember(self, result, "\"platform.response\" not found in JSON",
                                       "JSON response error in DeviceAuthenticationGetStatusRequest: \"platform.response\" not found");
    DeviceAuthentication* device = (DeviceAuthentication*)g_bnet_ModDetails_dtor_pItem(sizeof(DeviceAuthentication));
    memset(device, 0, sizeof(DeviceAuthentication));
    bnet::NewAnswer owner(device, bnet_Account_DeleteDeviceAuthResponse_b9230);
    if (!bnet::ReadAnswer(self, result, json, device, ConvertDeviceAuthenticationResponse))
        return result;

    const bnet::JsonText* header = bnet_HttpResponse_FindHeader(response, "x-ratelimit-reset");
    if (!header) {
        bnet::LogJsonError("Unexpected response error in DeviceAuthenticationGetStatusRequest: \"x-ratelimit-reset\" not found");
        return bnet::Fail(self, result, bnet::kJsonErrorFailed);
    }
    device->retryTime = ReadTime(header);
    bnet::StoreAnswer(self, &owner);
    bnet::StoreError(self, error);
    return bnet::MoveCallback(self, result);
}
