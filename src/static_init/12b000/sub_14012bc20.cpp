// name: _Guess_median_unchecked  // src: GUESS (confidence: high) (pseudo-median-of-three/nine pivot selection; ninther above 40 elements, matches MSVC STL helper)
// Chooses std::sort's pivot and moves it to the middle: the median of three elements, or for more than 40 elements the
// median of three such medians.
#include <stddef.h>

typedef bool (*Less)(void* a, void* b);

extern "C" void crt_Med3_unchecked(void** first, void** middle, void** last, Less less);  // 14012be90: std::_Med3_unchecked

extern "C" void sub_14012bc20(void** first, void** middle, void** last, Less less) {
    const ptrdiff_t count = last - first;
    if (count > 40) {
        const ptrdiff_t step = (count + 1) >> 3;
        const ptrdiff_t twoSteps = step * 2;
        crt_Med3_unchecked(first, first + step, first + twoSteps, less);
        crt_Med3_unchecked(middle - step, middle, middle + step, less);
        crt_Med3_unchecked(last - twoSteps, last - step, last, less);
        crt_Med3_unchecked(first + step, middle, last - step, less);
    } else {
        crt_Med3_unchecked(first, middle, last, less);
    }
}
