// name: AccountError::Clear  // src: GUESS (confidence: low) (sets the number to 0 and destroys the std::string behind it)
// Resets the number and frees the text.
#include "msvc_std.h"

struct AccountError {
    void* unk00;                        // 00
    int code;                           // 08
    int pad0c;                          // 0c
    msvc::String text;                  // 10
};
static_assert(sizeof(AccountError) == 0x30, "AccountError layout");

extern "C" void sub_1412a3770(AccountError* self) {
    self->code = 0;
    self->text.Tidy();
}
