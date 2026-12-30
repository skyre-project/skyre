// name: UninitializedMove_1413f8850  // src: GUESS (confidence: medium) (shape of std::_Uninitialized_move for 0x60-byte records: move-construct each, then the tail call on (dest, dest))
// sub_1413f8850: move-constructs the records [first, last) into uninitialized storage at dest (a string by its move
// constructor, then three pointers taken over and cleared in the source) and returns the end of the moved range.
#include <cstddef>

namespace {
// one 0x60-byte record of the moved array; src: SHAPE (unk<offset>)
struct Struct_1413f8850_record {
    unsigned char unk00[0x48];          // 00  string moved by sub_14130c6e0  // src: GUESS (confidence: medium) (FixedString<0x28> move constructor)
    void* begin;                        // 48  // src: SHAPE; name src: GUESS (medium)
    void* end;                        // 50  // src: SHAPE; name src: GUESS (medium)
    void* capacityEnd;                        // 58  // src: SHAPE; name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413f8850_record) == 0x60, "Struct_1413f8850_record layout");
static_assert(offsetof(Struct_1413f8850_record, begin) == 0x48, "unk48");
static_assert(offsetof(Struct_1413f8850_record, capacityEnd) == 0x58, "unk58");
}

extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" void std_Destroy_range_0x60_f43f0(void* a1, void* last);  // 1413f43f0

extern "C" void* sub_1413f8850(void* first /* src: GUESS (high) */, Struct_1413f8850_record* end /* src: GUESS (high) */,
                               void* dest /* src: GUESS (high) */, void* alloc /* src: GUESS (high) */) {
    (void)alloc;
    Struct_1413f8850_record* src = static_cast<Struct_1413f8850_record*>(first);
    Struct_1413f8850_record* out = static_cast<Struct_1413f8850_record*>(dest);

    for (; src != end; ++src, ++out) {
        FixedString_FixedString_Move_0c6e0(reinterpret_cast<long long*>(out->unk00), reinterpret_cast<long long*>(src->unk00));
        out->begin = nullptr;
        out->end = nullptr;
        out->capacityEnd = nullptr;
        out->begin = src->begin;
        out->end = src->end;
        out->capacityEnd = src->capacityEnd;
        src->begin = nullptr;
        src->end = nullptr;
        src->capacityEnd = nullptr;
    }

    std_Destroy_range_0x60_f43f0(out, out);
    return out;
}
