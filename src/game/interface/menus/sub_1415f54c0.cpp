// name: UIComponent::SetLabelText  // src: GUESS (confidence: medium) (Sets the std::string at +0x58 only on change, releases +0xd8 handle, fires notify callback; shared b)
// sub_1415f54c0 -- set the std::string at this+0x58 (SSO layout: buf/ptr@0, size@0x10, cap@0x18)
// from a C string if the content differs (inline strcmp).  On a change: release the cached handle
// at +0xd8 (sub_140cf3270) and clear it, build a temp std::string from (s, strlen) via
// sub_14010d1b0(tmp, s, len), move it into the member (tidy old via sub_14010d0f0, copy the 32 bytes;
// the degenerate self-case just frees the temp's heap block), and if the notify flag byte at +0xe0
// is set call the change callback sub_1415c09f0(str, this+0x78).
#include "types/UI_Text.h"
#include <stdlib.h>
#include "skd_ints.h"
extern "C" void GRefCountNTSImpl_Release(void* h);  // 140cf3270
extern "C" long long* std_string_assign_0d1b0(void* dst, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void std_string_Tidy_deallocate_0d0f0(void* str);  // 14010d0f0
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" void BSStringUtil_ToUpperUTF8(void* str, void* arg);  // 1415c09f0

namespace {
struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long cap;
};
struct alignas(16) SizeCap {
    unsigned long long size, cap;
};
__declspec(align(16)) const SizeCap kInit = {0, 0xf};
}

extern "C" void sub_1415f54c0(UI_Text* self, const char* newValue /* src: GUESS (high) */) {
    Str* member = (Str*)&self->plainText;  // src: GUESS (high) -- std::string member at +0x58
    const char* cur = (const char*)member;  // src: GUESS (medium) -- walks the current characters
    if (member->cap >= 16) cur = member->ptr;
    long long diff = newValue - cur;  // src: GUESS (medium) -- offset from current to new string
    char lhs, rhs;  // src: GUESS (medium) -- current and new character being compared
    do {
        lhs = *cur;
        rhs = cur[diff];
        if (lhs != rhs) break;
        cur++;
    } while (rhs != 0);
    if (lhs == rhs) return;  // content unchanged

    if (self->debugText) GRefCountNTSImpl_Release(self->debugText);
    Str tmp;  // src: GUESS (high) -- temp std::string built before the move
    *(SizeCap*)&tmp.size = kInit;
    self->debugText = 0;
    tmp.buf[0] = 0;
    s64 newLen = -1;  // src: GUESS (high) -- strlen of newValue
    do { ++newLen; } while (newValue[newLen]);
    std_string_assign_0d1b0(&tmp, newValue, newLen);
    if (member != &tmp) {
        std_string_Tidy_deallocate_0d0f0(member);
        *member = tmp;
    } else {
        // degenerate self-case: only the temp's heap block needs freeing
        if (tmp.cap >= 16) {
            void* block = tmp.ptr;  // src: GUESS (medium) -- heap block to free
            unsigned long long blockBytes = tmp.cap + 1;  // src: GUESS (medium) -- allocation size
            if (blockBytes >= 0x1000) {
                block = ((void**)block)[-1];
                blockBytes = tmp.cap + 0x28;
                if ((unsigned long long)((char*)tmp.ptr - (char*)block) - 8 > 0x1f) _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(block, blockBytes);
        }
    }
    if (self->isUpperCase) BSStringUtil_ToUpperUTF8(member, &self->upperText);  // notify change callback
}
