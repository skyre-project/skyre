// name: hkpMoppDefaultSplitter::hkpMoppDefaultSplitter  // src: GUESS (confidence: high) (writes vtable pointer at offset 0 and default field values; source comment names it a constructor)
// sub_141129510: hkpMoppDefaultSplitter constructor
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141129510_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpMoppDefaultSplitter at the same offsets
struct Struct_141129510_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long splitSettings;           // 10  src: GUESS (medium)
    unsigned long long unk18;           // 18
    unsigned long long freeInternalNodes;           // 20  src: GUESS (medium)
    unsigned int freeInternalNodeCount;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned long long freeTerminals;           // 30  src: GUESS (medium)
    unsigned int freeTerminalCount;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141129510_p) == 0x40, "Struct_141129510_p layout");
}

extern "C" char vtbl_141a98ab0[];

extern "C" void* sub_141129510(Struct_141129510_p* self) {
    Struct_141129510_p* p = self;
    p->unk08 = 0x1FFFF;
    p->vtbl = vtbl_141a98ab0;
    p->freeInternalNodes = 0;
    p->freeInternalNodeCount = 0;
    p->freeTerminals = 0;
    p->freeTerminalCount = 0;
    _ReadWriteBarrier();
    p->splitSettings = 0;
    p->unk18 = 0;
    return self;
}
