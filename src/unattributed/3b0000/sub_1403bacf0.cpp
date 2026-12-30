// name: BSString::Append  // src: GUESS (confidence: medium) (appends a C string into a heap buffer with length/capacity fields, growing it when needed)
// sub_1403bacf0: string append/assign into a small-string object (len u16 at +0x110, cap u16 at +0x112, buf ptr at +0x108).
#include "types/Struct_140be0b90.h"
extern "C" unsigned int BSStringT_char_260_FixedLengthMemoryManagementPol_QLength(Struct_140be0b90* self);  // 1403bb1e0
extern "C" bool BSString_Assign_9ebc0(void* self, const char* src, unsigned int n);  // 14019ebc0: BSString::Assign
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0: memmove_s
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long n1, const void* src, unsigned long long n2);  // 14010c240: memcpy_s
static unsigned long long nul_index(const char* s) {
    unsigned long long i = 0xffffffffffffffffull;
    do { i = i + 1; } while (s[i] != 0);
    return i;
}
extern "C" Struct_140be0b90* sub_1403bacf0(Struct_140be0b90* self /* src: GUESS (high) */, const char* src /* src: GUESS (high) */) {
    if (src == 0) return self;
    unsigned long long srcLen = nul_index(src);  // src: GUESS (medium)
    unsigned short storedLen16 = self->pathLength;  // src: GUESS (medium)
    // storedLen16 == 0xffff means the real length lives in the heap buffer
    unsigned long long curLen = (storedLen16 == 0xffff) ? nul_index((const char*)self->pathText) : (unsigned long long)storedLen16;  // src: GUESS (medium)
    unsigned int newLen = (unsigned int)curLen + (unsigned int)srcLen;  // src: GUESS (medium)
    unsigned short capacity = self->pathCapacity;  // src: GUESS (medium)
    if ((unsigned int)capacity <= newLen) {
        BSString_Assign_9ebc0(self, (const char*)self->pathText, newLen);
        capacity = self->pathCapacity;
        storedLen16 = self->pathLength;
        unsigned int clampedLen = (unsigned int)(unsigned short)(capacity - 1);  // src: GUESS (low)
        if (newLen < clampedLen) clampedLen = newLen;
        newLen = clampedLen;
        curLen = (storedLen16 == 0xffff) ? nul_index((const char*)self->pathText) : (unsigned long long)storedLen16;
        srcLen = newLen - (unsigned int)curLen;
    }
    char* heapBuf = (char*)self->pathText;  // src: GUESS (medium)
    if (heapBuf == 0) {
        BSString_Assign_9ebc0(self, src, 0);
        return self;
    }
    unsigned long long bufLen = (storedLen16 == 0xffff) ? nul_index(heapBuf) : (unsigned long long)storedLen16;  // src: GUESS (medium)
    if ((unsigned long long)src < (unsigned int)bufLen + (unsigned long long)heapBuf) {
        if ((unsigned int)bufLen + (unsigned long long)heapBuf <= (unsigned int)srcLen + (unsigned long long)src) {
            unsigned int firstOff = BSStringT_char_260_FixedLengthMemoryManagementPol_QLength(self);  // src: GUESS (low)
            unsigned int secondOff = BSStringT_char_260_FixedLengthMemoryManagementPol_QLength(self);  // src: GUESS (low)
            crt_memmove_s_0c1d0(heapBuf + secondOff, (unsigned int)capacity - firstOff, src, (unsigned int)srcLen);
            goto done;
        }
    }
    if (heapBuf != src) {
        crt_memcpy_s_0c240(heapBuf + (unsigned int)bufLen, (unsigned int)capacity - (unsigned int)bufLen, src, srcLen);
    }
done: {
    unsigned short newLen16 = (newLen < 0x10000) ? (unsigned short)newLen : (unsigned short)0xffff;  // src: GUESS (medium)
    *(char*)(heapBuf + newLen) = 0;
    self->pathLength = newLen16;
}
    return self;
}
