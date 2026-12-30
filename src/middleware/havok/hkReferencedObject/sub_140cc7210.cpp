// name: hkArrayUtil_SpliceInto_16  // src: GUESS (confidence: medium) (takes a range of 16-byte elements out and puts another in its place)
// sub_140cc7210: array splice (remove range and insert range) for 16-byte pair elements
#include <stdint.h>

namespace {
// Struct_140cc7210_a1_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140cc7210_a1_el {
    unsigned char unk00[0x10];  // 00
};
}

struct RefObj;
namespace {
struct ArrData {
    char* data;
    int size;
    int capAndFlags;
};

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void* hkStringPtr_ctor_a7740(unsigned long long* out, unsigned long long* src, __int64 aw3);  // 140aa7740
extern "C" void hkStringPtr_dtor(unsigned long long* p, void* rdx_unused, __int64 r8_val);  // 140aa77d0
extern "C" void hkMemUtil_MemMove(char* a, char* b, int size);  // 140aaaa10

}  // namespace
extern "C" void sub_140cc7210(ArrData* array /* src: GUESS (medium) */, void*** alloc /* src: GUESS (medium) */, int startIndex /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */, unsigned long long* source /* src: GUESS (medium) */, int insertCount /* src: GUESS (medium) */) {
    int oldSize = array->size;
    int cap = array->capAndFlags & 0x3FFFFFFF;
    intptr_t remCount = removeCount;
    int newSize = oldSize - removeCount + insertCount;
    intptr_t startIdx = startIndex;
    int tailCount = oldSize - startIndex - removeCount;

    if (newSize > cap) {
        int newCap = newSize;
        if (cap < newSize) {
            int doubled = cap * 2;
            newCap = (newSize < doubled) ? doubled : newSize;
        }
        hkArrayUtil_reserve(alloc, array, newCap, 0x10);
    }

    intptr_t i = (int)remCount - 1;
    intptr_t byteOffset = startIdx << 4;
    if ((int)i >= 0) {
        char* ptr = array->data + 8 + byteOffset + (i << 4);
        do {
            RefObj* obj = *(RefObj**)ptr;
            if (obj)
                hkReferencedObject_RemoveReference(obj);
            *(RefObj**)ptr = nullptr;
            hkStringPtr_dtor((unsigned long long*)(ptr - 8), nullptr, startIdx);
            ptr -= 0x10;
            --i;
        } while (i >= 0);
    }

    intptr_t insCount = insertCount;
    hkMemUtil_MemMove(
        (char*)&((Struct_140cc7210_a1_el*)array->data)[(insCount + startIdx)],
        (char*)&((Struct_140cc7210_a1_el*)array->data)[(startIdx + remCount)],
        tailCount << 4);

    char* dstBase = array->data + byteOffset;
    if (insCount > 0) {
        intptr_t diff = dstBase - (char*)source;
        unsigned long long* srcPtr = source + 1;
        do {
            unsigned long long* dstElem = (unsigned long long*)((char*)srcPtr + diff - 8);
            if (dstElem) {
                hkStringPtr_ctor_a7740(dstElem, srcPtr - 1, tailCount << 4);
                char* obj = (char*)*srcPtr;
                if (obj)
                    hkReferencedObject_AddReference(obj);
                *(unsigned long long*)((char*)srcPtr + diff) = *srcPtr;
            }
            srcPtr += 2;
            --insCount;
        } while (insCount != 0);
    }

    array->size = newSize;
}
