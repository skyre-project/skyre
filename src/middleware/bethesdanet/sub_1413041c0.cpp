// name: Player_OnNotificationLanguageError  // src: GUESS (confidence: high) (the text "Player: Notification language change error")
// Reports that changing the language of the player's notifications failed, if the answer carries an error.
#include "bnet_support.h"

namespace {

struct Answer {
    char unk0[0x10];                    // 00
    unsigned long long error;           // 10
    bnet::FixedString<1> message;       // 18
};

// A formatted text of up to 249 characters.
struct FormattedText {
    void* unk0;                         // 00
    size_t length;                      // 08
    char text[256];                     // 10
};

}  // namespace

extern "C" const char* BNetErrorCodeToString(unsigned long long error);  // 141326980: the error's name
extern "C" FormattedText* FixedString_ctor_03900(FormattedText* result, const char* format, ...);  // 141303900
extern "C" void bnet_Library_AddEvent(unsigned level, unsigned long long error, const char* message);  // 1412fd760: reports an error

extern "C" void sub_1413041c0(void* self, const Answer* answer) {
    if (!answer->error)
        return;
    const char* message = answer->message.Get();
    const char* errorName = BNetErrorCodeToString(answer->error);
    FormattedText text;
    const FormattedText* report = FixedString_ctor_03900(&text, "Player: Notification language change error %s: %s", errorName, message);
    bnet_Library_AddEvent(5, answer->error, report->text);
}
