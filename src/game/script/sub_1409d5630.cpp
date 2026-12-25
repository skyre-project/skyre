// name: BSTArray<T>::SetSize  // src: GUESS (confidence: high) (comment: SetSize-style resize, element size 0x10)
// sub_1409d5630 -- BSTArray<T(0x10 bytes)>::SetSize(n)-style resize; array = {?, data@+8, ?, cap@+0x10, size@+0x18}.
//   n == 0   : run the element destructor sub_141491a00 over [data, data+size) then size = 0
//   n == size: ok
//   n  > cap : grow (cap==0 -> sub_140ce1010(a,n,0x10) else sub_140ce10a0(a,n,size,0,0,0x10)); fail => return false
//   n <= cap : n < size -> sub_1409d5550(a,n,size-n) (destroy tail); else sub_1409d53e0(a,size,n-size) (construct tail)
// then size = n.  The destroy loop is an inlined noexcept helper (its call alone carries retail's terminate
// unwind scope + nop) => build -EHs.

// Opaque_1409d5630_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d5630_elem;
extern "C" void BSScript_Variable_Cleanup(void*);  // 141491a00
extern "C" unsigned long long* BSTArray_ZeroConstructElements(void*, unsigned int, unsigned int);  // 1409d53e0
extern "C" void DestroyVariantRange(void*, unsigned int, unsigned int);  // 1409d5550
extern "C" bool BSScrapArrayAllocator_Allocate(void*, int, int);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);  // 140ce10a0

namespace {
struct Arr {  // src: GUESS (medium) (BSTArray header layout as used by this function)
    void* pad0;  // src: GUESS (low) (unused slot at +0)
    char* data;  // src: GUESS (medium) (element storage at +8)
    unsigned cap;  // src: GUESS (medium) (capacity at +0x10)
    unsigned pad1;  // src: GUESS (low) (unused slot at +0x14)
    unsigned size;  // src: GUESS (medium) (element count at +0x18)
};
}

namespace {
// the element-destroy loop is an inlined noexcept helper: only its call sits in a terminate scope
__forceinline void destroy_range(char* p /* src: GUESS (medium) */, unsigned long long cnt /* src: GUESS (medium) */) noexcept {
    do {
        BSScript_Variable_Cleanup(p);
        p += 0x10;
        --cnt;
    } while (cnt);
}
}

extern "C" bool sub_1409d5630(Arr* arr /* src: GUESS (high) */, unsigned newSize /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium)
    if (newSize == 0) {
        Opaque_1409d5630_elem* elem = (Opaque_1409d5630_elem*)arr->data;  // src: GUESS (medium)
        if (elem && arr->size) {
            destroy_range((char*)elem, arr->size);
        }
    } else {
        unsigned curSize = arr->size;  // src: GUESS (medium)
        if (newSize == curSize) {
            ok = true;
        } else {
            unsigned capacity = arr->cap;  // src: GUESS (medium)
            if (newSize > capacity) {
                if (capacity == 0)
                    ok = BSScrapArrayAllocator_Allocate(arr, newSize, capacity + 0x10);
                else
                    ok = BSScrapArrayAllocator_Reallocate(arr, newSize, curSize, 0, 0, 0x10);
                if (!ok) return false;
                curSize = arr->size;
            } else if (newSize < curSize) {
                DestroyVariantRange(arr, newSize, curSize - newSize);
                goto done;
            }
            BSTArray_ZeroConstructElements(arr, curSize, newSize - curSize);
        }
    }
done:
    arr->size = newSize;
    return ok;
}
