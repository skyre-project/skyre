// name: SortEntriesByCriteria  // src: GUESS (confidence: low) (sorts a pointer range via introsort, picks comparator by mode and direction, default case uses strin)
// sub_1415e4c80: sort pointer range [a3[0], a3[1]) with comparator chosen by (a1, a2)
#include <stdint.h>

namespace {
typedef void* T;
typedef bool (*Pred)(char*, char*);
}

extern "C" void std_Sort_unchecked1(T* first, T* last, long long ideal, Pred pred);  // 14012b260
extern "C" bool sub_1415e4b60(char* a, char* b);
extern "C" bool sub_1415e4b80(char* a, char* b);
extern "C" bool sub_1415e4ba0(char* a, char* b);
extern "C" bool sub_1415e4bc0(char* a, char* b);
extern "C" bool sub_1415e4be0(char* a, char* b);
extern "C" bool sub_1415e4c00(char* a, char* b);
extern "C" bool BSString_CILessThan(void* a1, void* a2);  // 1415e4c20
extern "C" bool sub_1415e4c50(const char* a1, const char* a2);

extern "C" void sub_1415e4c80(int sortKind /* src: GUESS (low) */, int order /* src: GUESS (low) */, T** range /* src: GUESS (low) */) {
    T* first = range[0];
    T* last = range[1];
    long long count = last - first;
    if (!count || order == 2 || sortKind == 4)
        return;

    switch (sortKind) {
    case 1:
        std_Sort_unchecked1(first, last, count, order == 1 ? &sub_1415e4be0 : &sub_1415e4c00);
        break;
    case 2:
        std_Sort_unchecked1(first, last, count, order == 1 ? &sub_1415e4ba0 : &sub_1415e4bc0);
        break;
    case 3:
        std_Sort_unchecked1(first, last, count, order == 1 ? &sub_1415e4b60 : &sub_1415e4b80);
        break;
    default:
        std_Sort_unchecked1(first, last, count, order == 1 ? (Pred)&sub_1415e4c50 : (Pred)&BSString_CILessThan);
        break;
    }
}
