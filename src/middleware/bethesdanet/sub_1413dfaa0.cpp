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
extern "C" long long sub_1413dfaa0(char* begin, char* end, long long depth, unsigned char pred);
extern "C" void std_Partition_by_median_guess_unchecked_df390(char** out, char* first, char* last, unsigned char pred);  // 1413df390
extern "C" void std_Make_heap_unchecked_def60(char* first, char* last, unsigned char pred);  // 1413def60
extern "C" long long std_Insertion_sort(char* first, char* last, unsigned char pred);  // 1413ded90
extern "C" void std_Pop_heap_hole_by_index_df8c0(char* first, long long hole, long long count, char** val, unsigned char pred);  // 1413df8c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1413dfaa0(char* begin /* src: GUESS (medium) */, char* end /* src: GUESS (medium) */, long long depth /* src: GUESS (medium) */, unsigned char pred /* src: GUESS (medium) */) {
    long long result = (end - begin) >> 5;
    char* rangeBegin = begin;
    char* rangeEnd = end;
    char* t[4];
    if (result > 0x20) {
        while (depth > 0) {
            std_Partition_by_median_guess_unchecked_df390(t, rangeBegin, rangeEnd, pred);
            char* equalBegin = t[0];
            char* equalEnd = t[1];
            depth = (depth >> 2) + (depth >> 1);
            if ((long long)((t[0] - rangeBegin) & ~31LL) >= (long long)(((rangeEnd - t[1])) & ~31LL)) {
                sub_1413dfaa0(t[1], rangeEnd, depth, pred);
                rangeEnd = equalBegin;
            } else {
                sub_1413dfaa0(rangeBegin, t[0], depth, pred);
                rangeBegin = equalEnd;
            }
            result = (rangeEnd - rangeBegin) >> 5;
            if (result <= 0x20)
                goto LABEL_7;
        }
        std_Make_heap_unchecked_def60(rangeBegin, rangeEnd, pred);
        result = (rangeEnd - rangeBegin) >> 5;
        if (result >= 2) {
            Struct_1413dfaa0_v11* lastHeader = (Struct_1413dfaa0_v11*)((char*)rangeEnd - 0x18);
            do {
                t[0] = ((char**)lastHeader)[-1];
                t[1] = ((char**)lastHeader)[0];
                t[2] = ((char**)lastHeader)[1];
                t[3] = ((char**)lastHeader)[2];
                ((char**)lastHeader)[-1] = ((char**)rangeBegin)[0];
                ((char**)lastHeader)[0] = ((char**)rangeBegin)[1];
                ((char**)lastHeader)[1] = ((char**)rangeBegin)[2];
                ((char**)lastHeader)[2] = ((char**)rangeBegin)[3];
                std_Pop_heap_hole_by_index_df8c0(rangeBegin, 0, ((char*)lastHeader - 8 - rangeBegin) >> 5, t, pred);
                --lastHeader;
                result = ((char*)lastHeader->unk18 - rangeBegin) >> 5;
            } while (result >= 2);
        }
        return result;
    }
LABEL_7:
    if (result >= 2)
        return std_Insertion_sort(rangeBegin, rangeEnd, pred);
    return result;
}
