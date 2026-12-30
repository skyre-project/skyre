// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (copy-constructs element at end pointer, advances end by 0xF8, grows via sub_14011db90 when full)
// sub_14011c980: vector-like append/grow helper; if at capacity tail-calls sub_14011db90, else advances cursor by 0xF8.

namespace {
// Struct_14011c980_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14011c980_v {
    unsigned char _pad_0[0x8];
    char* last;                        // 08  src: GUESS (medium)
    char* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14011c980_v) == 0x18, "Struct_14011c980_v layout");
}
struct Vec;
extern "C" char* std_vector_Emplace_reallocate_1db90(Vec* v, char* where, const void* val);  // 14011db90
extern "C" char* sub_14011e180(char* self, const char* src);

extern "C" char* sub_14011c980(Vec* v, const void* val) {
    char* cur = ((Struct_14011c980_v*)v)->last;
    if (((Struct_14011c980_v*)v)->capacityEnd != cur) {
        char* result = sub_14011e180(cur, (const char*)val);
        ((Struct_14011c980_v*)v)->last += 0xF8;
        return result;
    }
    return std_vector_Emplace_reallocate_1db90(v, cur, val);
}
