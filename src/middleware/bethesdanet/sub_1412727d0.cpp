// name: BSTArray<BSTSmartPointer>::DestroyRange  // src: GUESS (confidence: high) (Releases a3 consecutive 16-byte slots (refcounted ptr at +8) starting at index a2 of the array at *a1)
#include <intrin.h>
// Releases count consecutive 16-byte slots (refcounted ptr at +8) starting at index startIndex of the array at *holder.
extern "C" void sub_1412727d0(void* holder /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (low) */) {
    if (!count) return;
    char* d = *(char**)holder + ((unsigned long long)startIndex << 4) + 8;
    unsigned long long n = count;
    do {
        volatile long* obj = *(volatile long**)d;
        if (obj) {
            if (_InterlockedExchangeAdd(obj + 2, -1) == 1) {
                (*(void (**)(volatile long*))(*(char**)obj))(obj);
                if (_InterlockedExchangeAdd(obj + 3, -1) == 1) {
                    (*(void (**)(volatile long*))(*(char**)obj + 8))(obj);
                }
            }
        }
        d += 16;
        --n;
    } while (n);
}
