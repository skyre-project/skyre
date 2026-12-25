// name: KeyInput::SendCharacter  // src: GUESS (confidence: low) (wraps two codes and one character into a record and passes it on)
// Passes a typed character on: two codes, the character as a text, and an empty second text.
struct WideText {
    char bytes[0x30];  // 00
};
struct Input {
    unsigned short unk00;               // 00
    unsigned short unk02;               // 02
    unsigned pad04;                     // 04
    WideText text;                      // 08
    WideText unk38;                     // 38
};
static_assert(sizeof(Input) == 0x68, "Input layout");
struct Receiver;
extern "C" void bnet_FixedVector_ctor_8a740(WideText* self, const wchar_t* first, const wchar_t* last);  // 14138a740: constructor from a range
extern "C" void bnet_NotificationUser_SendRecord_Locked(Receiver* self, Input* input);  // 141393c30: takes the record over

extern "C" void sub_1413933d0(Receiver* self, unsigned short unk00, unsigned short unk02, wchar_t character) {
    Input input;
    input.unk00 = unk00;
    input.unk02 = unk02;
    bnet_FixedVector_ctor_8a740(&input.text, &character, &character + 1);
    bnet_FixedVector_ctor_8a740(&input.unk38, nullptr, nullptr);
    bnet_NotificationUser_SendRecord_Locked(self, &input);
}
