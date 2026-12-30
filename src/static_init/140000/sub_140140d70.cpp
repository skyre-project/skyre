// name: Vector_InsertReallocate  // src: GUESS (confidence: medium) (MSVC-style vector grow-and-insert; length_error guard, memmove split around insert point, returns el)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140140d70: vector<T*> insert-one-element-at-position with reallocation (element size 8)
#include <string.h>
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void std_vector_Xlength_40f00();  // 140140f00
extern "C" void std_vector_Change_array_40f20(void* self, void* newbeg, unsigned long long newsize, unsigned long long newcap);  // 140140f20
extern "C" void* crt_memmove(void* d, const void* s, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140140d70(char** object /* src: GUESS (low) */, char* insertPos /* src: GUESS (medium) */, unsigned long long* newElem /* src: GUESS (medium) */) {
    long long insertIndex = (insertPos - object[0]) >> 3;
    long long oldSize = (object[1] - object[0]) >> 3;
    if (oldSize == 0x1FFFFFFFFFFFFFFFLL)
        std_vector_Xlength_40f00();
    long long oldCapacity = (object[2] - object[0]) >> 3;
    unsigned long long size = (unsigned long long)oldSize + 1;
    unsigned long long halfCapacity = (unsigned long long)oldCapacity >> 1;
    unsigned long long newCapacity;
    if ((unsigned long long)oldCapacity <= 0x1FFFFFFFFFFFFFFFULL - halfCapacity) {
        newCapacity = halfCapacity + (unsigned long long)oldCapacity;
        if (newCapacity < size)
            newCapacity = size;
    } else {
        newCapacity = size;
    }
    unsigned long long allocBytes = 8 * newCapacity;
    if (newCapacity > 0x1FFFFFFFFFFFFFFFULL)
        allocBytes = 0xFFFFFFFFFFFFFFFFULL;
    char* newBuffer = (char*)MemoryManager_AllocAligned_0ec50(allocBytes);
    *(unsigned long long*)(newBuffer + 8 * insertIndex) = *newElem;
    char* tailDst = newBuffer;
    char* oldEnd = object[1];
    char* source = object[0];
    unsigned long long moveSize;
    if (insertPos == oldEnd) {
        moveSize = (unsigned long long)(oldEnd - source);
    } else {
        memmove(newBuffer, source, (size_t)(insertPos - source));
        moveSize = (unsigned long long)(object[1] - insertPos);
        tailDst = newBuffer + 8 * insertIndex + 8;
        source = insertPos;
    }
    memmove(tailDst, source, (size_t)moveSize);
    std_vector_Change_array_40f20(object, newBuffer, size, newCapacity);
    return object[0] + 8 * insertIndex;
}
