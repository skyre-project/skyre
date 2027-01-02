// name: UI_Text2::SetText  // src: GUESS (confidence: high) (assigns the string when different, drops the cached text and refreshes the upper-case copy)
// sub_141608810: compare this->str(+0x58) with arg string; on mismatch release +0xD8, assign, and notify if +0xE0.
#include "types/UI_Text2.h"
#include "msvc_std.h"
#include "types/DebugText.h"

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" int crt_memcmp(const void* a, const void* b, unsigned long long n);  // 1415a9804
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void BSStringUtil_ToUpperUTF8(void* src, void* dst);  // 1415c09f0

extern "C" void sub_141608810(UI_Text2* self /* src: GUESS (low) */, msvc::String* other /* src: GUESS (medium) */) {
    UI_Text2* base = self;  // src: GUESS (medium)
    msvc::String* otherString = other;  // src: GUESS (medium)
    msvc::String* nameString = (msvc::String*)&base->text;  // src: GUESS (medium)
    // Inline small-string buffers: capacity >= 0x10 means the data pointer is heap-held.
    const void* otherData = otherString;  // src: GUESS (medium)
    if (otherString->capacity >= 0x10)
        otherData = (const void*)otherString->heapChars;
    const void* nameData = nameString;  // src: GUESS (medium)
    if (nameString->capacity >= 0x10)
        nameData = (const void*)nameString->heapChars;
    unsigned long long size = nameString->size;  // src: GUESS (medium)
    unsigned long long* otherSizePtr = &otherString->size;  // src: GUESS (medium)
    if (size != otherString->size || crt_memcmp(nameData, otherData, size)) {
        // Release the old cached buffer before replacing the string.
        DebugText* oldBuf = base->debugText;  // src: GUESS (medium)
        if (oldBuf)
            GRefCountNTSImpl_Release(oldBuf);
        base->debugText = 0;
        if (nameString != otherString) {
            const void* srcData = otherString;  // src: GUESS (medium)
            if (otherString->capacity >= 0x10)
                srcData = (const void*)otherString->heapChars;
            std_string_assign_0d1b0(nameString, srcData, *otherSizePtr);
        }
        // Flag +0xE0 set: also keep an uppercased copy at +0x78.
        if (base->isUpperCase)
            BSStringUtil_ToUpperUTF8(nameString, &base->upperCaseText);
    }
}
