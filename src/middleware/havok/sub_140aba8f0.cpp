// name: hkTrackerTypeTreeTextCache::getTypeIndex  // src: HAVOK_SDK (same string literals 0.652, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkTrackerTypeTreeTextCache::getTypeIndex(hkTrackerTypeTreeNode const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aba8f0: intern type-name string for type record a2 into self's name buffer; returns buffer offset
#include "types/hkTrackerTypeTreeTextCache.h"
#include "global_names.h"  // global names

struct ArrData;
struct Map;

extern "C" char DAT_1420bce08[];
extern "C" char str_1419bfe6c[];
extern "C" char DAT_1419bf4d0[];

extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* m, void* p, unsigned long long key);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkOstream_hkOstream_FromMemory(void* a, void* b, unsigned int n, bool c);  // 140aaed20
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* s);  // 140aaf000
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkString_strLen(void* p);  // 140aa5a90
extern "C" void hkString_strCpy(char* dst, void* src);  // 140aa5a40
extern "C" void hkTrackerTypeTreeNode_dumpType(int* t, void** v);  // 140abb660

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140aba8f0(hkTrackerTypeTreeTextCache* self, int* type) {
    if (!type)
        return -1;
    int r = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&self->map.elem, type, ~0ULL);
    if (r >= 0)
        return r;
    void* stream[4];
    unsigned char buffer[256];
    hkOstream_hkOstream_FromMemory(stream, buffer, 0x100, true);
    const char* prefix;
    if (*type != 3) {
        if (*type == 0x11) {
            prefix = str_enum;
            goto L8;
        }
        if (*type != 0x12)
            goto L9;
    }
    prefix = str_class;
L8:
    hkOstream_write_char_const((char*)stream, prefix);
L9:
    hkTrackerTypeTreeNode_dumpType(type, stream);
    int n = hkString_strLen(buffer);
    long long unk18 = self->typeNames.size;
    int textSize = n + 1;
    int capacity = self->typeNames.capacityAndFlags & 0x3fffffff;
    int newOffset = (int)unk18 + textSize;
    if (capacity < (int)unk18 + textSize) {
        int doubledCapacity = 2 * capacity;
        if (newOffset < doubledCapacity)
            newOffset = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->typeNames.data, newOffset, 1);
    }
    self->typeNames.size += textSize;
    hkString_strCpy((char*)self->typeNames.data + unk18, buffer);
    hkMapBase_insert_a6a60((Map*)&self->map.elem, hkContainerHeapAllocator_s_alloc, (unsigned long long)type, unk18);
    hkOstream_dtor_aeed0(stream);
    return unk18;
}
