// name: SetAllTexts  // src: GUESS (confidence: low) (writes the same text and the same number into 20 slots)
// Gives all slots of a table the same text and number.
#include "bnet_inline_string.h"

using String = bnet::InlineString<2048>;
struct Slot {
    String text;                        // 000
    char unk810[0x110];                 // 810
    unsigned short unk920;              // 920
    char unk922[0xE];                   // 922
};
static_assert(sizeof(String) == 0x810 && offsetof(Slot, unk920) == 0x920 && sizeof(Slot) == 0x930, "Slot layout");
constexpr int kSlots = 20;
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_WarnUnless_5a420(String* self, bool condition, const char* message);  // 14125a420: warns unless the condition holds
extern "C" int crt_memcpy_s_83bf0(void* to, size_t room, const void* from, size_t size);  // 141383bf0: memcpy_s

extern "C" void sub_141383a40(Slot* slots, const char* text, unsigned short unk920) {
    for (int i = 0; i < kSlots; ++i) {
        Slot* slot = &slots[i];
        slot->text.Clear();
        if (text)
            bnet::AppendTextChecked(&slot->text, text, bnet_StringLength(text), {FixedString_WarnUnless_5a420, crt_memcpy_s_83bf0});
        else
            bnet::WarnFixedString("Appending FixedString with nullptr");
        slot->unk920 = unk920;
    }
}
