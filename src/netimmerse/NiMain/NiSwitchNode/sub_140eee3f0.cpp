// name: NiTArray<unsigned int,NiTMallocInterface<unsigned int> >::SetSize  // src: FO4_PDB (NiTArray<unsigned int,NiTMallocInterface<unsigned int> >::SetSize, grow rv6 G1)
// sub_140eee3f0: resize a 16-bit-indexed dword table (ptr +0x8, cap +0x10, used +0x12, count +0x14)
#include "types/_nested.h"
extern "C" void* crt_NiMalloc(long long size /* src: GUESS (high) */);  // 140eac790: NiAlloc
extern "C" void crt_NiFree(const char* oldBuffer /* src: GUESS (high) */);  // 140eaca30

extern "C" long long sub_140eee3f0(clib::NiTArray<void>* self /* src: GUESS (medium) */, unsigned int newSize /* src: GUESS (medium) */) {
    unsigned short capacity = self->capacity;  // src: GUESS (high)
    if (newSize == capacity)
        return capacity;  // src: GUESS (low)
    unsigned short usedCount = self->freeIdx;  // src: GUESS (high)
    unsigned short n = newSize;  // src: GUESS (high)
    if (newSize < usedCount) {
        if (n < usedCount) {
            unsigned short i = n;  // src: GUESS (high)
            do {
                unsigned int* arr = (unsigned int*)self->data;  // src: GUESS (high)
                if (arr[i]) {
                    arr[i] = 0;
                    --self->size;
                }
                i++;
            } while (i < self->freeIdx);
        }
        self->freeIdx = n;
    }
    char* oldArr = (char*)self->data;  // src: GUESS (high)
    self->capacity = n;
    if (n) {
        // hosts2 fix: the new block was allocated but never stored (retail: mov [rbx+8],rax), so the array kept its old,
        // smaller buffer and SetAt wrote past it (heap corruption after NiSwitchNode children were attached)
        self->data = crt_NiMalloc((long long)n << 2);
        char* newArr = (char*)self->data;  // src: GUESS (high)
        unsigned short used = self->freeIdx;  // src: GUESS (high)
        unsigned short i = 0;  // src: GUESS (high)
        if (used) {
            do {
                ((unsigned int*)self->data)[i] =
                    ((unsigned int*)oldArr)[i];
                i++;
            } while (i < self->freeIdx);
            used = self->freeIdx;
        }
        for (; used < self->capacity; used++)
            ((unsigned int*)self->data)[used] = 0;
        (void)newArr;
    } else {
        self->data = nullptr;
    }
    crt_NiFree(oldArr);
    return 0;
}
