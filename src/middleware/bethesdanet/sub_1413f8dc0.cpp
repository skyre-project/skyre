// name: std::_Uninitialized_copy<0x1C8>  // src: GUESS (confidence: high) (Uninitialized copy of 0x1c8-byte records with exception rollback guard)
// Uninitialized copy of 0x1c8-byte records with exception rollback guard.
#include <stdint.h>

namespace {
// Struct_1413f8dc0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413f8dc0_a1 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x120];         // 48  src: SHAPE (embedded object: address only)
    unsigned char unk168[0x8];          // 168  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f8dc0_a1) == 0x170, "Struct_1413f8dc0_a1 layout");
}

namespace {
// Struct_1413f8dc0_last: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413f8dc0_last {
    unsigned char _pad_0[0x1A8];
    unsigned char unk1A8;  // 1A8
    unsigned char _pad_1A9[0x7];
    unsigned long long unk1B0;          // 1B0
    unsigned long long unk1B8;          // 1B8
    unsigned int unk1C0;                // 1C0
    unsigned char _pad_1C4[0x4];
};
static_assert(sizeof(Struct_1413f8dc0_last) == 0x1C8, "Struct_1413f8dc0_last layout");
}

extern "C" char* std_Destroy_range_0x1C8(char* rangeStart, char* rangeEnd);  // 1412651b0
extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" void* FixedString_FixedString_Move_f9700(void* dst, void* src);  // 1413f9700
extern "C" void* FixedString_FixedString_Move_f97b0(void* self, void* other);  // 1413f97b0

namespace {
struct Backout {
    char* first;
    char* last;
    void* alloc;
    ~Backout() {
        std_Destroy_range_0x1C8(first, last);
    }
};
}

extern "C" void* sub_1413f8dc0(Struct_1413f8dc0_last* self /* src: GUESS (medium) */, char* a2, char* dest /* src: GUESS (high) */, void* alloc /* src: GUESS (low) */) {
    Backout guard{dest, dest, alloc};
    while ((char*)self != a2) {
        FixedString_FixedString_Move_0c6e0((long long*)guard.last, (long long*)self);
        FixedString_FixedString_Move_f9700(guard.last + 0x48, ((Struct_1413f8dc0_a1*)self)->unk48);
        FixedString_FixedString_Move_f97b0(guard.last + 0x168, ((Struct_1413f8dc0_a1*)self)->unk168);
        ((Struct_1413f8dc0_last*)guard.last)->unk1A8 = self->unk1A8;
        ((Struct_1413f8dc0_last*)guard.last)->unk1B0 = self->unk1B0;
        ((Struct_1413f8dc0_last*)guard.last)->unk1B8 = self->unk1B8;
        ((Struct_1413f8dc0_last*)guard.last)->unk1C0 = self->unk1C0;
        guard.last += 0x1c8;
        ++self;
    }
    guard.first = guard.last;
    return guard.last;
}
