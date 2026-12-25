// name: BSString::BSString  // src: GUESS (confidence: low) (copies a char pointer from *a2 and bumps its refcount at data-0x10, then calls a second helper with )
#include <intrin.h>

extern "C" void NiString_Concatenate_6ca50(const char**, const char*);  // 14156ca50

// Copies a refcounted string handle from *src into *dst; the refcount sits 0x10 bytes before the character data.
extern "C" const char** sub_14156e270(const char** dst /* src: GUESS (medium) */, const char** src /* src: GUESS (medium) */, const char* text /* src: GUESS (low) */) {
    volatile int st = 0;  // src: GUESS (low) (unwind state marker for the try block)
    try {
        const char* data = *src;  // src: GUESS (medium) (string data pointer)
        *dst = data;
        if (data) {
            // Take a reference on the string header.
            _InterlockedIncrement64((volatile __int64*)(data - 0x10));
            st = 1;
        }
        NiString_Concatenate_6ca50(dst, text);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return dst;  // src: GUESS (low)
}
