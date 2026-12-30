// name: FixedString::operator=_Move_1412bb8e0  // src: GUESS (confidence: medium) (move-assign a 0x28-byte container (begin/end/cap/size/flag), returns dst)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412bb8e0: move-assign a 0x28-byte container (begin/end/cap/size/flag), returns dst.

namespace {
// Struct_1412bb8e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bb8e0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bb8e0_a1) == 0x21, "Struct_1412bb8e0_a1 layout");
}

namespace {
// Struct_1412bb8e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bb8e0_a2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bb8e0_a2) == 0x21, "Struct_1412bb8e0_a2 layout");
}
extern "C" void FixedString_Append_71380(unsigned long long* self, const char* src, unsigned long long n);  // 141271380

extern "C" void* sub_1412bb8e0(void* dest /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    try {
        Struct_1412bb8e0_a1* fixedString = (Struct_1412bb8e0_a1*)dest;
        Struct_1412bb8e0_a2* savedP2 = (Struct_1412bb8e0_a2*)source;
        ((unsigned long long*)fixedString)[0] = 0;
        ((unsigned long long*)fixedString)[1] = 0;
        ((unsigned long long*)fixedString)[2] = 0;
        ((unsigned long long*)fixedString)[3] = 0;
        fixedString->inlineBuffer = 0;
        ((unsigned long long*)fixedString)[1] = ((unsigned long long*)fixedString)[0];
        if (((unsigned long long*)savedP2)[2] == ((unsigned long long*)savedP2)[0]) {
            FixedString_Append_71380((unsigned long long*)fixedString, (const char*)&savedP2->inlineBuffer, ((unsigned long long*)savedP2)[3]);
        } else {
            if ((unsigned long long*)fixedString != (unsigned long long*)savedP2) {
                ((unsigned long long*)fixedString)[0] = ((unsigned long long*)savedP2)[0];
                ((unsigned long long*)fixedString)[1] = ((unsigned long long*)savedP2)[1];
                ((unsigned long long*)fixedString)[2] = ((unsigned long long*)savedP2)[2];
                ((unsigned long long*)savedP2)[0] = 0;
                ((unsigned long long*)savedP2)[1] = 0;
                ((unsigned long long*)savedP2)[2] = 0;
            }
            ((unsigned long long*)fixedString)[3] = ((unsigned long long*)savedP2)[3];
        }
        ((unsigned long long*)savedP2)[3] = 0;
        savedP2->inlineBuffer = 0;
        ((unsigned long long*)savedP2)[1] = ((unsigned long long*)savedP2)[0];
        return fixedString;
    } catch (...) {
        throw;
    }
}
