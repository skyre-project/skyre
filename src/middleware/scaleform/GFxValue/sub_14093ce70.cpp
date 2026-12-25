// name: BSTArray<GFxValue>::Resize  // src: GUESS (confidence: medium) (sets the size, destroying or constructing the GFxValues between; 0 frees the storage)
// sub_14093ce70: resizes a 0x18-byte element array (BSTArray<GFxValue>), cleaning up or constructing elements as needed.
#include <stdint.h>

extern "C" char* ClearArrayEntries(char** a1, unsigned a2, unsigned a3);  // 14093c860
extern "C" __int64 BSTArray_GFxValue_ConstructElements(__int64* a1, unsigned int a2, unsigned int a3);  // 14093c910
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

extern "C" bool sub_14093ce70(Arr* a1, unsigned int a2) {
    bool res = true;
    try {
        if (!a2) {
            Elem* p = a1->data;
            if (p) {
                unsigned int n = a1->size;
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
            a1->size = a2;
            return res;
        }

        unsigned int curSize = a1->size;
        if (a2 == curSize) {
            a1->size = a2;
            return true;
        }

        unsigned int cap = a1->cap;
        if (a2 > cap) {
            if (cap)
                res = BSTArrayHeapAllocator_Reallocate((void**)a1, a2, curSize, 0, 0, 0x18);
            else
                res = BSTArrayHeapAllocator_Allocate((void**)a1, a2, 0x18);

            if (res) {
                ClearArrayEntries((char**)a1, a1->size, a2 - a1->size);
                a1->size = a2;
            }
        } else {
            if (a2 >= curSize) {
                ClearArrayEntries((char**)a1, curSize, a2 - curSize);
            } else {
                BSTArray_GFxValue_ConstructElements((__int64*)a1, a2, curSize - a2);
            }
            a1->size = a2;
        }
    } catch (...) {
        throw;
    }
    return res;
}
