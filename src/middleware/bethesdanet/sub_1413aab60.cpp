// name: LogUserEvent::OnLoginSent  // src: GUESS (confidence: medium) (its message begins with "LogUserEvent: Login send error")
// Looks at the result of sending the login event: notes one error in the user events, and logs all the others.
#include "bnet_callback.h"

struct Result {
    unsigned long long operationId;     // 000
    bnet::FixedString<500> answer;      // 008
    long long error;                    // 220
    bnet::HttpResponseInfo response;    // 228
    void* userData;                     // 650
};
static_assert(offsetof(Result, error) == 0x220, "Result layout");
static_assert(offsetof(Result, response) == 0x228, "Result layout");
static_assert(offsetof(Result, userData) == 0x650, "Result layout");

struct UserEvents {
    char unk0000[0xB959];               // 0000
    bool isLoginRefused;                // B959
};
struct Library {
    char unk0000[0x1A70];               // 0000
    UserEvents* userEvents;             // 1A70
};
extern "C" Library* bnet_GetGlobalContext();  // 1412fc5f0: the client library's only instance

extern "C" void FixedString_FixedString_Move_8b220(bnet::FixedString<500>* self, bnet::FixedString<500>* other);  // 14128b220: move constructor
extern "C" const char* BNetErrorCodeToString(long long error);  // 141326980: the error's name
extern "C" bnet::InlineString<256>* FixedString_ctor_03900(bnet::InlineString<256>* self, const char* format, ...);  // 141303900
extern "C" void bnet_Library_AddEvent(int level, long long error, const char* message);  // 1412fd760: logs

struct Argument : Result {
    __forceinline explicit Argument(Result* other) {
        operationId = other->operationId;
        FixedString_FixedString_Move_8b220(&answer, &other->answer);
        error = other->error;
        bnet_DownloadParams_DownloadParams_Move(&response, &other->response);
        userData = other->userData;
    }
    __forceinline ~Argument() {
        if (answer.first)
            bnet::Free(answer.first);
    }
};

extern "C" void sub_1413aab60(void* /*self*/, Result* result) {
    constexpr long long kLoginRefused = 0x200000000001A;
    constexpr int kError = 5;
    Argument argument(result);
    if (argument.error == 0)
        return;
    if (argument.error == kLoginRefused) {
        bnet_GetGlobalContext()->userEvents->isLoginRefused = true;
        return;
    }
    bnet::InlineString<256> message;
    const bnet::InlineString<256>* text = FixedString_ctor_03900(&message, "LogUserEvent: Login send error %s: %s", BNetErrorCodeToString(argument.error),
                                                                 argument.response.additionalInformation.text);
    bnet_Library_AddEvent(kError, argument.error, text->text);
}
