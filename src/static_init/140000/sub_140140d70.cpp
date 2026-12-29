// name: Vector_InsertReallocate  // src: GUESS (confidence: medium) (MSVC-style vector grow-and-insert; length_error guard, memmove split around insert point, returns el)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140140d70: vector<T*> insert-one-element-at-position with reallocation (element size 8)
#include <string.h>
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void std_vector_Xlength_40f00();  // 140140f00
extern "C" void std_vector_Change_array_40f20(void* self, void* newbeg, unsigned long long newsize, unsigned long long newcap);  // 140140f20
extern "C" void* crt_memmove(void* d, const void* s, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140140d70(char** object /* src: GUESS (low) */, char* a2, unsigned long long* a3) {
    long long insertIndex = (a2 - object[0]) >> 3;
    long long oldSize = (object[1] - object[0]) >> 3;
    if (oldSize == 0x1FFFFFFFFFFFFFFFLL)
        std_vector_Xlength_40f00();
    long long oldCapacity = (object[2] - object[0]) >> 3;
    unsigned long long size = (unsigned long long)oldSize + 1;
    unsigned long long halfCapacity = (unsigned long long)oldCapacity >> 1;
    unsigned long long v11;
    if ((unsigned long long)oldCapacity <= 0x1FFFFFFFFFFFFFFFULL - halfCapacity) {
        v11 = halfCapacity + (unsigned long long)oldCapacity;
        if (v11 < size)
            v11 = size;
    } else {
        v11 = size;
    }
    unsigned long long v12 = 8 * v11;
    if (v11 > 0x1FFFFFFFFFFFFFFFULL)
        v12 = 0xFFFFFFFFFFFFFFFFULL;
    char* newBuffer = (char*)MemoryManager_AllocAligned_0ec50(v12);
    *(unsigned long long*)(newBuffer + 8 * insertIndex) = *a3;
    char* tailDst = newBuffer;
    char* oldEnd = object[1];
    char* source = object[0];
    unsigned long long moveSize;
    if (a2 == oldEnd) {
        moveSize = (unsigned long long)(oldEnd - source);
    } else {
        memmove(newBuffer, source, (size_t)(a2 - source));
        moveSize = (unsigned long long)(object[1] - a2);
        tailDst = newBuffer + 8 * insertIndex + 8;
        source = a2;
    }
    memmove(tailDst, source, (size_t)moveSize);
    std_vector_Change_array_40f20(object, newBuffer, size, v11);
    return object[0] + 8 * insertIndex;
}
