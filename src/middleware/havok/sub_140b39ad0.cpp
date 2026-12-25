// name: hkAlgorithm::quickSortRecursive  // src: GUESS (confidence: high) (HAVOK_SDK has this template; the caller sorts spans by their start)
// Sorts the spans from `left` to `right` (both included).
namespace {
struct Span {  // the fields as in sub_140b39dc0
    float start;
    float end;
    float value;
};
}
extern "C" bool* sub_140b39410(bool* result, const Span* a, const Span* b);  // a < b

extern "C" void sub_140b39ad0(Span* spans, int left, int right, char less /* the comparator, an object without contents */) {
    for (;;) {
        bool isLess;
        int i = left;
        int j = right;
        const Span pivot = spans[(left + right) >> 1];
        do {
            while (*sub_140b39410(&isLess, &spans[i], &pivot)) ++i;
            while (*sub_140b39410(&isLess, &pivot, &spans[j])) --j;
            if (j < i) break;
            if (j != i) {
                const Span swapped = spans[j];
                spans[j] = spans[i];
                spans[i] = swapped;
            }
            ++i;
            --j;
        } while (i <= j);

        if (left < j) sub_140b39ad0(spans, left, j, less);
        if (i >= right) return;
        left = i;
    }
}
