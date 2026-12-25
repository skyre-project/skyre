// name: PngErrorCallback  // src: GUESS (confidence: medium) (keeps the message in the program's own error record and jumps out of libpng with longjmp)
// libpng reports an error: keep the message, cut to fit, and leave through the jump buffer at the start of the PNG structure.
#include <stddef.h>

namespace {
struct ErrorRecord {
    char unk00[0x24];                   // 00
    char message[0x64];                 // 24
};
static_assert(sizeof(ErrorRecord) == 0x88, "layout");
}  // namespace

extern "C" ErrorRecord* sub_1411a16a0(void* png);  // png_get_error_ptr
extern "C" char* StrCopySafe(char* out, size_t size, const char* text);  // 141186390: copies a text
extern "C" char* sub_1411863b0(char* out, size_t size, const char* text, size_t length);  // copies the start of a text
extern "C" __declspec(noreturn) void longjmp_a982e(void* jumpBuffer, int value);  // longjmp

extern "C" void sub_141186940(void* png, const char* message) {
    size_t length = 0;
    while (message[length])
        ++length;
    ErrorRecord* error = sub_1411a16a0(png);
    if (length < sizeof(error->message)) {
        StrCopySafe(error->message, sizeof(error->message), message);
    } else {
        sub_1411863b0(error->message, sizeof(error->message), message, sizeof(error->message) - 1);
        error->message[sizeof(error->message) - 1] = '\0';
    }
    longjmp_a982e(png, 1);
}
