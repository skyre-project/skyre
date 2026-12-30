// name: hkStringBuf::appendJoin  // src: HAVOK_SDK (between matched neighbours of the same object 0.679; the same name in the 2010.2.0-r1 x86 libraries; declared void hkStringBuf::appendJoin(char const *,char const *,char const *,char const *,char const *,char const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aae040: concatenate null-terminated string args (up to 6) into a growable string buffer at a1.
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct ArrData;

namespace {
struct Buf {
    char* data;
    int count;
    unsigned cap;
};

extern "C" char DAT_1420bce00[];
extern "C" int hkString_strLen(const char* s);  // 140aa5a90
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

}  // namespace
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140aae040(Buf* self, const char* s0 /* name src: FO4_PDB */, const char* s1 /* name src: FO4_PDB */, const char* s2 /* name src: FO4_PDB */,
                               const char* s3 /* name src: FO4_PDB */, const char* s4 /* name src: FO4_PDB */, const char* s5 /* name src: FO4_PDB */) {
    int sum = self->count - 1;
    int oldLength = sum;
    int len[6] /* name src: FO4_PDB */;
    const char* ptr[7] /* name src: FO4_PDB */;
    memset(len, 0, sizeof(len));
    size_t index = 0;
    ptr[3] = s3;
    ptr[4] = s4;
    ptr[5] = s5;
    ptr[0] = s0;
    ptr[1] = s1;
    ptr[2] = s2;
    ptr[6] = 0;
    if (s0) {
        size_t innerIndex = 0;
        const char* v14 = s0;
        do {
            int partLength = hkString_strLen(v14);
            len[innerIndex++] = partLength;
            oldLength += partLength;
            v14 = ptr[innerIndex];
        } while (v14);
    }
    int count = oldLength + 1;
    int capacity = self->cap & 0x3fffffff;
    if (capacity < count) {
        int doubledCapacity = 2 * capacity;
        int newCap = count;
        if (count < doubledCapacity)
            newCap = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerTempAllocator_s_alloc, (ArrData*)self, newCap, 1);
    }
    self->count = count;
    void* result = self->data;
    self->data[oldLength] = 0;
    const char* cursor = s0;
    while (cursor) {
        int partLen = len[index];
        hkString_memCpy(self->data + (ptrdiff_t)sum, (char*)cursor, (char*)(size_t)(unsigned)partLen);
        ++index;
        sum += partLen;
        cursor = ptr[index];
    }
    return result;
}
