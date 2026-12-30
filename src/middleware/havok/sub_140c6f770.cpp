// name: `anonymous namespace'::Reader::_pushBlock  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.755))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c6f770: append sub_140c6e3f0 result to array at this+0x100 (grow when full), return data ptr
#include "types/Struct_140c6d970.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c6f770_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c6f770_a1 {
    unsigned char _pad_0[0x100];
    unsigned char blockNames[0x8];  // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c6f770_a1) == 0x108, "Struct_140c6f770_a1 layout");
}

struct ArrData {
    void** data;
    int count;
    unsigned flags;
};

extern "C" void* hkXmlStreamParser_getBlockName(void* self, void* out);  // 140cc0d30
extern "C" void* Reader_getString(void* a1, void* v);  // 140c6e3f0
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c6f770(Struct_140c6d970* self /* src: GUESS (medium) */) {
    char nameStorage[24];
    void* text = hkXmlStreamParser_getBlockName(self, nameStorage);
    void* blockName = Reader_getString(self, text);
    ArrData* unk100 = (ArrData*)((Struct_140c6f770_a1*)self)->blockNames;
    if (unk100->count == (int)(unk100->flags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, unk100, 8);
    void** r = unk100->data;
    r[unk100->count] = blockName;
    unk100->count++;
    return r;
}
