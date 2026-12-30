// name: Struct_140b804c0_CompareLess  // src: GUESS (confidence: low) (sort predicate on two records; no caller in the packet)
// sub_140b804c0: orders two records: first by the 32-bit value at +0x13C of the object they point to, and, when both point to the same object, by the signed value at +0x10 (as an unsigned 64-bit compare).

#include <cstdint>

namespace {
// Struct_140b804c0_object: the part of the pointed-to object this function reads; src: SHAPE (unk<offset>)
struct Struct_140b804c0_object {
    unsigned char _pad_0[0x13C];
    std::uint32_t unk13C;  // 13C  // src: GUESS (confidence: low) (sort key)
};
static_assert(sizeof(Struct_140b804c0_object) == 0x140, "Struct_140b804c0_object layout");

// Struct_140b804c0_record: a record whose first field is the object pointer and whose +0x10 is a sort index; src: SHAPE (unk<offset>)
struct Struct_140b804c0_record {
    Struct_140b804c0_object* object;  // 00
    unsigned char _pad_08[0x8];
    std::int32_t index;  // 10  // src: GUESS (confidence: low) (tie-break index); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b804c0_record) == 0x18, "Struct_140b804c0_record layout");
}

extern "C" bool sub_140b804c0(const Struct_140b804c0_record* left /* src: GUESS (high) */, const Struct_140b804c0_record* right /* src: GUESS (high) */) {
    if (left->object == right->object) {
        // Same object: the larger index sorts first. The values are sign-extended and compared unsigned, as retail does.
        return static_cast<std::uint64_t>(static_cast<std::int64_t>(left->index)) >
               static_cast<std::uint64_t>(static_cast<std::int64_t>(right->index));
    }
    return left->object->unk13C < right->object->unk13C;
}
