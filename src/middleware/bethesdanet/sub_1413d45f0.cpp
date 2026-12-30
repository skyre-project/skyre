// name: bnet::Request::AddMaskedResponseField  // src: GUESS (confidence: high) (adds quoted keys such as first_name to the list that is handed to HttpResponse Log)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413d45f0: builds a quoted string into a 0x30-byte table slot at a1+0x21BA0, then calls the global release callback.
// sweep1: both frame objects were undersized.
//  * [rsp+0x60] is a BNet FixedString<100> {heap begin, ?, heap end, length, inline char[100] @+0x20}:
//    sub_1413d4d20 appends into the inline buffer (up to 0x63 chars + NUL) while no heap block exists.
//    Ours declared the inline part as ONE char, so appending the quoted name smashed the frame.
//  * [rsp+0x28] is a FixedString<32> {?, length @+8, char[32] @+0x10} (0x30 bytes) built by sub_1413d4bc0;
//    its length and buffer are then copied into the table slot (same layout) by sub_141379590.
#include "global_names.h"  // global names

namespace {
// Struct_1413d45f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d45f0_a1 {
    unsigned char _pad_0[0x21BA0];
    unsigned char maskedResponseKeys[0x28];       // 21BA0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long maskedResponseCount;        // 21BC8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d45f0_a1) == 0x21BD0, "Struct_1413d45f0_a1 layout");
}

namespace {
// Struct_1413d45f0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d45f0_slot {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    char inlineText;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413d45f0_slot) == 0x18, "Struct_1413d45f0_slot layout");
}
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void FixedString_Append_d4d20(unsigned long long* self, char* text, unsigned long long length);  // 1413d4d20
extern "C" char FixedString_Append_d4c70(void* self, void* text);  // 1413d4c70
extern "C" void FixedString_Assign_OrWarn_d4bc0(void* self, const char* s);  // 1413d4bc0
extern "C" void FixedString_Append_79590(char* self, const char* text, unsigned long long length);  // 141379590
extern "C" char DAT_141b588fc[];
extern "C" unsigned long long DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Str {  // FixedString<100>, 0x88 bytes
    unsigned long long p;               // +0x00 heap block (0 = inline)
    unsigned long long n;               // +0x08
    unsigned long long cap;             // +0x10 heap end
    unsigned long long pad;             // +0x18 length
    char sso[100];                      // +0x20 inline buffer
    ~Str() {
        if (p && g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(p);
        }
    }
};
static_assert(sizeof(Str) == 0x88, "Str size");

struct Str32 {  // FixedString<32>, 0x30 bytes
    unsigned long long head;            // +0x00 (not touched here)
    unsigned long long len;             // +0x08
    char buf[0x20];                     // +0x10
};
static_assert(sizeof(Str32) == 0x30, "Str32 size");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413d45f0(Struct_1413d45f0_a1* self /* src: GUESS (medium) */, void* rawValue /* src: GUESS (medium) */) {
    Str s;
    Str32 text;
    unsigned long long stringLength, length, logIndex;
    const char* sso;
    s.p = 0;
    s.cap = 0;
    s.pad = 0;
    s.sso[0] = 0;
    s.n = 0;
    stringLength = bnet_StringLength(str_DoubleQuote);
    FixedString_Append_d4d20((unsigned long long*)&s, str_DoubleQuote, stringLength);
    FixedString_Append_d4c70(&s, rawValue);
    length = bnet_StringLength(str_DoubleQuote);
    FixedString_Append_d4d20((unsigned long long*)&s, str_DoubleQuote, length);
    sso = s.sso;
    if (s.cap != s.p) sso = (const char*)s.p;
    text.len = 0;
    text.buf[0] = 0;
    FixedString_Assign_OrWarn_d4bc0(&text, sso);
    logIndex = self->maskedResponseCount + 1;
    if (logIndex <= 0xA) {
        Struct_1413d45f0_slot* slot = (Struct_1413d45f0_slot*)((char*)&self->maskedResponseKeys + 0x30 * logIndex);
        slot->length = 0;
        slot->inlineText = 0;
        FixedString_Append_79590((char*)slot, text.buf, text.len);
        ++self->maskedResponseCount;
    }
}
