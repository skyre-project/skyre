// name: BSTArray<GFxValue>::Resize  // src: GUESS (confidence: medium) (sets the size, destroying or constructing the GFxValues between; 0 frees the storage)
// sub_14093ce70: resizes a 0x18-byte element array (BSTArray<GFxValue>), cleaning up or constructing elements as needed.
#include <stdint.h>

extern "C" char* ClearArrayEntries(char** arrayBase, unsigned start, unsigned count);  // 14093c860
extern "C" __int64 BSTArray_GFxValue_ConstructElements(__int64* elements, unsigned int start, unsigned int numElements);  // 14093c910
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct Elem {
    void* p0;
    unsigned int flags;
    unsigned int pad;
    int* p10;
};

struct Arr {
    Elem* data;
    unsigned int cap;
    unsigned int padC;
    unsigned int size;
};
}  // namespace

extern "C" bool sub_14093ce70(Arr* arrayBase /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */) {
    bool res = true;
    try {
        if (!want) {
            Elem* p = arrayBase->data;
            if (p) {
                unsigned int n = arrayBase->size;
                if (n) {
                    uintptr_t cnt = n;
                    do {
                        if ((unsigned char)(p->flags >> 6) & 1) {
                            GFxValue_ObjectInterface_ObjectRelease(p->p0, (char*)p, p->p10);
                            p->p0 = nullptr;
                        }
                        ++p;
                        --cnt;
                    } while (cnt);
                }
            }
            arrayBase->size = want;
            return res;
        }

        unsigned int curSize = arrayBase->size;
        if (want == curSize) {
            arrayBase->size = want;
            return true;
        }

        unsigned int cap = arrayBase->cap;
        if (want > cap) {
            if (cap)
                res = BSTArrayHeapAllocator_Reallocate((void**)arrayBase, want, curSize, 0, 0, 0x18);
            else
                res = BSTArrayHeapAllocator_Allocate((void**)arrayBase, want, 0x18);

            if (res) {
                ClearArrayEntries((char**)arrayBase, arrayBase->size, want - arrayBase->size);
                arrayBase->size = want;
            }
        } else {
            if (want >= curSize) {
                ClearArrayEntries((char**)arrayBase, curSize, want - curSize);
            } else {
                BSTArray_GFxValue_ConstructElements((__int64*)arrayBase, want, curSize - want);
            }
            arrayBase->size = want;
        }
    } catch (...) {
        throw;
    }
    return res;
}
