// name: std::_Partition_by_median_guess_unchecked<bnet::HttpHeader>  // src: GUESS (confidence: medium) (Introsort partition/recursion driver over 32-byte elements (MSVC std::_Sort-style))
// locals: src: GUESS (confidence: medium) (named from their use)
// Introsort partition/recursion driver over 32-byte elements (MSVC std::_Sort-style).

namespace {
// Struct_1413dfaa0_v11: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413dfaa0_v11 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413dfaa0_v11) == 0x20, "Struct_1413dfaa0_v11 layout");
}
extern "C" long long sub_1413dfaa0(char* a1, char* a2, long long a3, unsigned char pred);
extern "C" void std_Partition_by_median_guess_unchecked_df390(char** out, char* first, char* last, unsigned char pred);  // 1413df390
extern "C" void std_Make_heap_unchecked_def60(char* first, char* last, unsigned char pred);  // 1413def60
extern "C" long long std_Insertion_sort(char* first, char* last, unsigned char pred);  // 1413ded90
extern "C" void std_Pop_heap_hole_by_index_df8c0(char* first, long long hole, long long count, char** val, unsigned char pred);  // 1413df8c0

extern "C" long long sub_1413dfaa0(char* a1, char* a2, long long a3, unsigned char pred /* src: GUESS (medium) */) {
    long long result = (a2 - a1) >> 5;
    char* v8 = a1;
    char* v7 = a2;
    char* t[4];
    if (result > 0x20) {
        while (a3 > 0) {
            std_Partition_by_median_guess_unchecked_df390(t, v8, v7, pred);
            char* equalBegin = t[0];
            char* equalEnd = t[1];
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((long long)((t[0] - v8) & ~31LL) >= (long long)(((v7 - t[1])) & ~31LL)) {
                sub_1413dfaa0(t[1], v7, a3, pred);
                v7 = equalBegin;
            } else {
                sub_1413dfaa0(v8, t[0], a3, pred);
                v8 = equalEnd;
            }
            result = (v7 - v8) >> 5;
            if (result <= 0x20)
                goto LABEL_7;
        }
        std_Make_heap_unchecked_def60(v8, v7, pred);
        result = (v7 - v8) >> 5;
        if (result >= 2) {
            Struct_1413dfaa0_v11* lastHeader = (Struct_1413dfaa0_v11*)((char*)v7 - 0x18);
            do {
                t[0] = ((char**)lastHeader)[-1];
                t[1] = ((char**)lastHeader)[0];
                t[2] = ((char**)lastHeader)[1];
                t[3] = ((char**)lastHeader)[2];
                ((char**)lastHeader)[-1] = ((char**)v8)[0];
                ((char**)lastHeader)[0] = ((char**)v8)[1];
                ((char**)lastHeader)[1] = ((char**)v8)[2];
                ((char**)lastHeader)[2] = ((char**)v8)[3];
                std_Pop_heap_hole_by_index_df8c0(v8, 0, ((char*)lastHeader - 8 - v8) >> 5, t, pred);
                --lastHeader;
                result = ((char*)lastHeader->unk18 - v8) >> 5;
            } while (result >= 2);
        }
        return result;
    }
LABEL_7:
    if (result >= 2)
        return std_Insertion_sort(v8, v7, pred);
    return result;
}
