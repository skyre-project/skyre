// name: bnet::LogWide  // src: GUESS (confidence: medium) (converts the text and passes it on to the log callback)
// Converts a wide text to UTF-8 and calls the log callback with it.
#include <stddef.h>
#include "global_names.h"

struct LogCallback {
    struct Vtbl {
        void* Destroy;                  // 00
        void (*Call)(LogCallback* self, const int* unk1, const int* unk2, const char* const* text);  // 08
    };
    const Vtbl* vtbl;
};
extern "C" LogCallback* DAT_143351380;
extern "C" size_t bnet_WideToUtf8(char* to, size_t room, const wchar_t* text, size_t longest);  // 14128f120: converts the text

extern "C" void sub_14128dab0(int unk1, int unk2, const wchar_t* text) {
    char converted[0x800];
    bnet_WideToUtf8(converted, sizeof(converted), text, sizeof(converted));
    LogCallback* callback = g_bnet_Logger_pCallback;
    const char* message = converted;
    callback->vtbl->Call(callback, &unk1, &unk2, &message);
}
