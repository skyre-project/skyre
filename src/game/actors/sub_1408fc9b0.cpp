// name: BSTArray<BSTSmartPointer<TESCameraState,BSTSmartPointerIntrusiveRefCount>,BSTSmallArrayHeapAllocator<104> >::Remove  // src: FO4_PDB (?Remove@?$BSTArray@V?$BSTSmartPointer@VTESCameraState@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmallArrayHeapAllocator@$0GI@@@@@QEAAXII@Z, best candidate within its source file (tools: small pool), confidence: low: score 11.8, 11.8 above the next one)
// sub_1408fc9b0 -- BSTSmallArray<NiPointer<T>>::erase_range(start, n): drop the refs of the removed
// elements (deleting-dtor via vtbl[0](obj,1) on last ref), then close the gap with sub_140ce0980.
// Sign bit of the first dword = elements stored inline at +8, else +8 holds a heap pointer.
#include <intrin.h>
extern "C" void BSTArrayBase_MoveItems(void* cnt, void* data, int start, int end, int tail, int elemSize);  // 140ce0980

static __forceinline void relObj(long long* o) {
    if (o != 0) {
        if (_InterlockedExchangeAdd((long*)(o + 1), -1) == 1) ((void (*)(void*, int))((void**)*o)[0])(o, 1);
    }
}

extern "C" void sub_1408fc9b0(int* arr /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */) {
    unsigned int cnt = arr[0x1c];  // src: GUESS (medium)
    long long* base = (long long*)(arr + 2);  // src: GUESS (medium)
    int flags = *arr;  // src: GUESS (medium)
    unsigned long long remaining = n;  // src: GUESS (high)
    if (n == cnt) {
        long long* p = base;  // src: GUESS (low)
        if (-1 < flags) p = (long long*)*base;
        if (p != 0) {
            if (-1 < flags) base = (long long*)*base;
            if (cnt != 0) {
                unsigned long long k = cnt;  // src: GUESS (medium)
                do {
                    relObj((long long*)*base);
                    base = base + 1;
                    k = k - 1;
                } while (k != 0);
            }
            arr[0x1c] = 0;
        }
    } else {
        long long* p = base;  // src: GUESS (low)
        if (-1 < flags) p = (long long*)*base;
        p = p + start;
        if (n != 0) {
            do {
                relObj((long long*)*p);
                p = p + 1;
                remaining = remaining - 1;
            } while (remaining != 0);
            cnt = arr[0x1c];
            flags = *arr;
        }
        if (-1 < flags) base = (long long*)*base;
        BSTArrayBase_MoveItems(arr + 0x1c, base, start, start + n, (cnt - start) - n, 8);
        arr[0x1c] = arr[0x1c] - n;
    }
}
