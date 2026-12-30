// name: hkStringBuf::hkStringBuf  // src: HAVOK_SDK (called from a matched function 0.733; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkStringBuf::hkStringBuf(char const *,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aad4d0: init string buffer (inline 0x80 storage, grow path via sub_140aa36f0), NUL-terminate, copy a2[0..a3).
#include "types/hkStringBuf.h"
#include "global_names.h"  // global names

namespace {
// Struct_140aad4d0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aad4d0_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char inlineStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140aad4d0_a1_2) == 0x18, "Struct_140aad4d0_a1_2 layout");
}

namespace {
// Struct_140aad4d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aad4d0_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140aad4d0_a1) == 0x10, "Struct_140aad4d0_a1 layout");
}
struct ArrData;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" char DAT_1420bce00[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140aad4d0(hkStringBuf* self, const char* source /* src: FO4_PDB */, int length) {
    long long savedLength = length;
    self->string.data = ((Struct_140aad4d0_a1_2*)self)->inlineStorage;
    self->string.size = 0;
    self->string.capacityAndFlags = 0x80000080u;
    int size = length + 1;
    if (size > 0x80) {
        int newCap = size;
        if (size < 0x100)
            newCap = 0x100;
        hkArrayUtil_reserve((void***)hkContainerTempAllocator_s_alloc, (ArrData*)self, newCap, 1);
    }
    self->string.size = size;
    *(char*)(savedLength + (char*)self->string.data) = 0;
    hkString_memCpy((char*)self->string.data, (char*)source, (char*)(unsigned long long)(unsigned)length);
    return (char*)self;
}
