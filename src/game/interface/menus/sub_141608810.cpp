// name: UI_Text2::SetText  // src: GUESS (confidence: high) (assigns the string when different, drops the cached text and refreshes the upper-case copy)
// sub_141608810: compare this->str(+0x58) with arg string; on mismatch release +0xD8, assign, and notify if +0xE0.
#include "types/UI_Text2.h"

// Opaque_141608810_oldBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141608810_oldBuf;

namespace {
// Struct_141608810_nameString: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141608810_nameString {
    unsigned long long heapText;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long size;           // 10  src: GUESS (low)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141608810_nameString) == 0x20, "Struct_141608810_nameString layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" int crt_memcmp(const void* a, const void* b, unsigned long long n);  // 1415a9804
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void BSStringUtil_ToUpperUTF8(void* src, void* dst);  // 1415c09f0

extern "C" void sub_141608810(UI_Text2* self /* src: GUESS (low) */, Struct_141608810_nameString* other /* src: GUESS (medium) */) {
    UI_Text2* base = self;  // src: GUESS (medium)
    Struct_141608810_nameString* otherString = other;  // src: GUESS (medium)
    Struct_141608810_nameString* nameString = (Struct_141608810_nameString*)&base->text;  // src: GUESS (medium)
    // Inline small-string buffers: capacity >= 0x10 means the data pointer is heap-held.
    const void* otherData = otherString;  // src: GUESS (medium)
    if (otherString->capacity >= 0x10)
        otherData = (const void*)otherString->heapText;
    const void* nameData = nameString;  // src: GUESS (medium)
    if (nameString->capacity >= 0x10)
        nameData = (const void*)nameString->heapText;
    unsigned long long size = nameString->size;  // src: GUESS (medium)
    unsigned long long* otherSizePtr = &otherString->size;  // src: GUESS (medium)
    if (size != otherString->size || crt_memcmp(nameData, otherData, size)) {
        // Release the old cached buffer before replacing the string.
        Opaque_141608810_oldBuf* oldBuf = (Opaque_141608810_oldBuf*)base->debugText;  // src: GUESS (medium)
        if (oldBuf)
            GRefCountNTSImpl_Release(oldBuf);
        base->debugText = 0;
        if ((unsigned long long*)nameString != (unsigned long long*)otherString) {
            const void* srcData = otherString;  // src: GUESS (medium)
            if (otherString->capacity >= 0x10)
                srcData = (const void*)otherString->heapText;
            std_string_assign_0d1b0(nameString, srcData, *otherSizePtr);
        }
        // Flag +0xE0 set: also keep an uppercased copy at +0x78.
        if (base->isUpperCase)
            BSStringUtil_ToUpperUTF8(nameString, &base->upperCaseText);
    }
}
