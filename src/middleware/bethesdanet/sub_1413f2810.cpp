// name: bnet::Mods::CategoryCount::CategoryCount_Move  // src: GUESS (confidence: medium) (calls move constructor on (a1,a2) and (a1+0xa8,a2+0xa8), copies qword +0x150, returns a1)
// sub_1413f2810: calls sub_1413fa520 on (a1,a2) and (a1+0xa8,a2+0xa8), copies qword +0x150, returns a1.

namespace {
// Struct_1413f2810_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2810_a1 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0xA8];          // A8  src: SHAPE (embedded object: address only)
    unsigned long long unk150;          // 150
};
static_assert(sizeof(Struct_1413f2810_a1) == 0x158, "Struct_1413f2810_a1 layout");
}

namespace {
// Struct_1413f2810_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2810_a2 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0xA8];          // A8  src: SHAPE (embedded object: address only)
    unsigned long long unk150;          // 150
};
static_assert(sizeof(Struct_1413f2810_a2) == 0x158, "Struct_1413f2810_a2 layout");
}
extern "C" void move_constructor_fa520(void* a, void* b);  // 1413fa520

extern "C" void* sub_1413f2810(Struct_1413f2810_a1* dest /* src: GUESS (high) */, Struct_1413f2810_a2* other /* src: GUESS (medium) */) {
    move_constructor_fa520(dest, other);
    move_constructor_fa520(&dest->unkA8, &other->unkA8);
    dest->unk150 = other->unk150;
    return dest;
}
