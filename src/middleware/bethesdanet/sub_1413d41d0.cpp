// name: bnet::Request::AddMaskedField  // src: GUESS (confidence: medium) (adds a quoted field name to the list of fields that are hidden in logs)
// Builds a quoted string from arg, appends it to a ring slot of self, and invokes a global callback.
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413d41d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d41d0_self {
    unsigned char _pad_0[0x219B8];
    unsigned char maskedArrayKeys[0x28];       // 219B8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long maskedArrayKeyCount;        // 219E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d41d0_self) == 0x219E8, "Struct_1413d41d0_self layout");
}

namespace {
// Struct_1413d41d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d41d0_slot {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char inlineText;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413d41d0_slot) == 0x18, "Struct_1413d41d0_slot layout");
}

extern "C" char DAT_141b588fc[];
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void FixedString_Append_d4d20(void* s, const char* p, unsigned long long n);  // 1413d4d20
extern "C" void FixedString_Append_d4c70(void* s, void* arg);  // 1413d4c70
extern "C" void FixedString_Assign_OrWarn_d4bc0(void* out, void* p);  // 1413d4bc0
extern "C" void FixedString_Append_79590(void* slot, void* data, unsigned long long n);  // 141379590

namespace {
struct Str {
    void* p;
    unsigned long long pad;
    unsigned long long e;
    unsigned long long c;
    unsigned char sso;
};
struct Tmp {
    unsigned long long h;
    unsigned long long len;
    unsigned char sso[40];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413d41d0(Struct_1413d41d0_self* self, void* arg) {
    Str s;
    s.p = 0;
    s.e = 0;
    s.c = 0;
    s.sso = 0;
    s.pad = 0;
    unsigned long long n = bnet_StringLength(str_DoubleQuote);
    FixedString_Append_d4d20(&s, str_DoubleQuote, n);
    FixedString_Append_d4c70(&s, arg);
    n = bnet_StringLength(str_DoubleQuote);
    FixedString_Append_d4d20(&s, str_DoubleQuote, n);
    void* p = &s.sso;
    if (s.e != (unsigned long long)s.p)
        p = s.p;
    Tmp t;
    t.len = 0;
    t.sso[0] = 0;
    FixedString_Assign_OrWarn_d4bc0(&t, p);
    unsigned long long slotIndex = self->maskedArrayKeyCount + 1;
    if (slotIndex <= 0xA) {
        Struct_1413d41d0_slot* slot = (Struct_1413d41d0_slot*)((char*)&self->maskedArrayKeys + 0x30 * slotIndex);
        slot->length = 0;
        slot->inlineText = 0;
        FixedString_Append_79590(slot, t.sso, t.len);
        ++self->maskedArrayKeyCount;
    }
    if (s.p && g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(s.p);
    }
}
