// name: bnet_std::Functional::CopyableCallable::Call_1412d3150  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_1412d3150_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d3150_a2 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char text[0x210];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char details[0x8];          // 230  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412d3150_a2) == 0x238, "Struct_1412d3150_a2 layout");
}
extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0

namespace {
struct Tmp32 {
    unsigned long long q0;
    unsigned long long q1;
    unsigned d0;
    unsigned d1;
};
}

// sub_1412d3150: copy 32-byte header from a2 to a temp, then init two stack buffers via sub_1412811d0.
extern "C" char* sub_1412d3150(char* unusedArg /* src: GUESS (low) */, Struct_1412d3150_a2* object /* src: GUESS (low) */) {
    char firstText[528];
    char secondText[552];
    volatile Tmp32 t;
    t.q0 = object->unk00;
    t.q1 = object->unk10;
    t.d0 = object->unk18;
    t.d1 = object->unk1C;
    FixedString_511_FixedString_Move(firstText, (char*)&object->text);
    return FixedString_511_FixedString_Move(secondText, (char*)&object->details);
}
