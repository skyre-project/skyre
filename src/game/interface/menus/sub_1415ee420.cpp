// name: UIPageManager::NavigateToPage  // src: GUESS (confidence: medium) (overload that wraps one argument in a vector and calls NavigateToPage; callers pass page ids 7, 8)
#include "skd_ints.h"
// sub_1415ee420: build a temporary 3-pointer array (via sub_14012f7e0), hand it to sub_1415ee050,
// then release its buffer. Buffers >= 0x1000 bytes keep the real allocation pointer 8 bytes before the data.
extern "C" void* std_vector_void_Emplace_reallocate_2f7e0(void* vec, void* b, void* c);  // 14012f7e0
extern "C" unsigned long long UIPageManager_NavigateToPage(const void** a, int b, void* vec, char d);  // 1415ee050
extern "C" void operator_delete_sized(void* p);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {
struct Vec {
    long long* b;
    long long* e;
    long long* cap;
    __forceinline ~Vec() {
        long long* p = b;  // src: GUESS (medium) buffer start, may be the allocation base
        if (p) {
            if ((((unsigned long long)cap - (unsigned long long)p) & ~7ULL) >= 0x1000) {
                long long* h = (long long*)p[-1];  // src: GUESS (medium) real allocation pointer stored 8 bytes before data
                if ((unsigned long long)((char*)p - (char*)h - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                p = h;
            }
            operator_delete_sized(p);
        }
    }
};
}

extern "C" unsigned long long sub_1415ee420(const void** items /* src: GUESS (low) array passed through to sub_1415ee050 */,
                                            int count /* src: GUESS (low) forwarded as the int argument */,
                                            s64 extra /* src: GUESS (low) value whose address seeds the temp array */,
                                            char flag /* src: GUESS (low) forwarded as the char argument */) {
    Vec arr = {0, 0, 0};  // src: GUESS (medium) temporary 3-pointer array
    std_vector_void_Emplace_reallocate_2f7e0(&arr, 0, &extra);
    // sub_1415ee050 is UIPageManager::NavigateToPage
    return UIPageManager_NavigateToPage(items, count, &arr, flag);
}
