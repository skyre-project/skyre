// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (copy-constructs element at end pointer, advances end by 0xF8, grows via sub_14011db90 when full)
// sub_14011c980: vector-like append/grow helper; if at capacity tail-calls sub_14011db90, else advances cursor by 0xF8.

namespace {
// Struct_14011c980_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14011c980_v {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_14011c980_v) == 0x18, "Struct_14011c980_v layout");
}
struct Vec;
extern "C" char* std_vector_Emplace_reallocate_1db90(Vec* v, char* where, const void* val);  // 14011db90
extern "C" char* sub_14011e180(char* self, const char* src);

extern "C" char* sub_14011c980(Vec* v, const void* val) {
    char* cur = ((Struct_14011c980_v*)v)->unk08;
    if (((Struct_14011c980_v*)v)->unk10 != cur) {
        char* result = sub_14011e180(cur, (const char*)val);
        ((Struct_14011c980_v*)v)->unk08 += 0xF8;
        return result;
    }
    return std_vector_Emplace_reallocate_1db90(v, cur, val);
}
