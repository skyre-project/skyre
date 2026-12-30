// name: FixedString::FixedString_Move_1413f9860  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
// Copy/move-construct a 0x28-byte record (3 ptrs, size, inline-flag) from a2 into a1; returns a1.

namespace {
// Struct_1413f9860_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9860_o {
    unsigned char _pad_0[0x20];
    char inlineBuffer;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413f9860_o) == 0x21, "Struct_1413f9860_o layout");
}

namespace {
// Struct_1413f9860_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9860_self {
    unsigned char _pad_0[0x20];
    char inlineBuffer;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413f9860_self) == 0x21, "Struct_1413f9860_self layout");
}
extern "C" void FixedString_Append_fc410(unsigned long long* self, const char* text, unsigned long long length);  // 1413fc410

extern "C" void* sub_1413f9860(void* dest /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    try {
        Struct_1413f9860_self* self = (Struct_1413f9860_self*)dest;
        Struct_1413f9860_o* o = (Struct_1413f9860_o*)other;
        ((unsigned long long*)self)[0] = 0;
        ((unsigned long long*)self)[1] = 0;
        ((unsigned long long*)self)[2] = 0;
        ((unsigned long long*)self)[3] = 0;
        self->inlineBuffer = 0;
        ((unsigned long long*)self)[1] = ((unsigned long long*)self)[0];
        if (((unsigned long long*)o)[2] == ((unsigned long long*)o)[0]) {
            FixedString_Append_fc410((unsigned long long*)self, &o->inlineBuffer, ((unsigned long long*)o)[3]);
        } else {
            if ((unsigned long long*)self != (unsigned long long*)o) {
                ((unsigned long long*)self)[0] = ((unsigned long long*)o)[0];
                ((unsigned long long*)self)[1] = ((unsigned long long*)o)[1];
                ((unsigned long long*)self)[2] = ((unsigned long long*)o)[2];
                ((unsigned long long*)o)[0] = 0;
                ((unsigned long long*)o)[1] = 0;
                ((unsigned long long*)o)[2] = 0;
            }
            ((unsigned long long*)self)[3] = ((unsigned long long*)o)[3];
        }
        ((unsigned long long*)o)[3] = 0;
        o->inlineBuffer = 0;
        ((unsigned long long*)o)[1] = ((unsigned long long*)o)[0];
        return dest;
    } catch (...) {
        throw;
    }
}
