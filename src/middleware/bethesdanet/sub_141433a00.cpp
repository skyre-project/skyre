// name: LogUserEvent::OnLoginSent  // src: GUESS (confidence: medium) (its message begins with "LogUserEvent: Login send error")
// Looks at the result of sending the login event: notes one error in the user events, and logs all the others.
#include "bnet_callback.h"

using Result = bnet::CallbackParams<bnet::FixedString<500>>;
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
extern "C" Library* bnet_GetGlobalContext() throw(...);  // 1412fc5f0: the client library's only instance

extern "C" void FixedString_FixedString_Move_8b220(bnet::FixedString<500>* self, bnet::FixedString<500>* other) throw(...);  // 14128b220: move constructor
extern "C" const char* BNetErrorCodeToString(long long error) throw(...);  // 141326980: the error's name
extern "C" bnet::InlineString<256>* FixedString_ctor_03900(bnet::InlineString<256>* self, const char* format, ...) throw(...);  // 141303900
extern "C" void bnet_Library_AddEvent(int level, long long error, const char* message) throw(...);  // 1412fd760: logs

// The lambda takes the result by value.
static __forceinline void Report(Result result) {
    constexpr long long kLoginRefused = 0x200000000001A;
    constexpr int kError = 5;
    if (result.error == 0) {
    } else if (result.error == kLoginRefused) {
        bnet_GetGlobalContext()->userEvents->isLoginRefused = true;
    } else {
        bnet::InlineString<256> message;
        bnet_Library_AddEvent(kError, result.error,
                              FixedString_ctor_03900(&message, "LogUserEvent: Login send error %s: %s", BNetErrorCodeToString(result.error),
                                                     result.response.additionalInformation.text)->text);
    }
}

extern "C" void sub_141433a00(void* /*self*/, Result* result) throw(...) {
    Report(Result(*result, FixedString_FixedString_Move_8b220));
}
