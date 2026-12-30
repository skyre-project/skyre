// name: bnet::Url::AppendListItem  // src: GUESS (confidence: medium) (if this->+0x218 is set and a2 is non-null, emit "," unless flag +0x220 is set, clear the flag, then call AppendEscaped(a2, this))
// sub_141406350: if this->+0x218 is set and a2 is non-null, emit "," unless flag +0x220 is set, clear the flag, then call sub_141406110(a2, this).
#include <windows.h>

namespace {
// Struct_141406350_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141406350_a1 {
    unsigned char _pad_0[0x218];
    void* unk218;                       // 218
    unsigned char isFirstEntry[0x8];          // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141406350_a1) == 0x228, "Struct_141406350_a1 layout");
}

extern "C" void bnet_impl_detail_FixedString_Append(void* self, const char* s, unsigned long long);  // 14137d7c0
extern "C" void AppendEscaped_06110(void* text, void* self);  // 141406110

extern "C" void sub_141406350(Struct_141406350_a1* target /* src: GUESS (medium) */, void* text /* src: GUESS (medium) */) {
    if (target->unk218 && text) {
        if (!*(char*)&target->isFirstEntry)
            bnet_impl_detail_FixedString_Append(target, ",", 1u);
        *(char*)&target->isFirstEntry = 0;
        AppendEscaped_06110(text, target);
    }
}
