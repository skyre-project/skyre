// name: GMemoryHeapPT::GetAllocHeap  // src: SCALEFORM_SDK (slot 15 of GMemoryHeapPT's vtable 141a9c510 in the GFx 3.3.94 library)
// sub_14117d220: MemoryHeapMH::GetHeap(ptr) -- walk the global page map (DAT_1433408b0) by the pointer's address bits (52.., 40..51, 28..39, 20..27, 12..19) to its page record and return the owning heap (+0x28).
#include "global_names.h"  // global names

namespace {
// Struct_Scaleform_HeapPT_GlobalPageTable_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Scaleform_HeapPT_GlobalPageTable_el {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_14117d220_l1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14117d220_l1_el {
    char* subTable;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_14117d220_l2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14117d220_l2_el {
    char* subTable;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_14117d220_l3_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14117d220_l3_el {
    char* subTable;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_14117d220_pg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117d220_pg {
    unsigned char _pad_0[0x28];
    void* segment;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14117d220_pg) == 0x30, "Struct_14117d220_pg layout");
}
extern "C" char* DAT_1433408b0;

extern "C" void* sub_14117d220(void* self, unsigned long long p) {
    char* l1 = ((Struct_Scaleform_HeapPT_GlobalPageTable_el*)Scaleform_HeapPT_GlobalPageTable)[(p >> 52)].unk08;
    char* l2 = ((Struct_14117d220_l1_el*)l1)[((p >> 40) & 0xFFF)].subTable;
    char* l3 = ((Struct_14117d220_l2_el*)l2)[((p >> 28) & 0xFFF)].subTable;
    char* l4 = ((Struct_14117d220_l3_el*)l3)[(unsigned char)(p >> 20)].subTable;
    Struct_14117d220_pg* pg = (Struct_14117d220_pg*)((char**)l4)[(unsigned char)(p >> 12)];
    return pg->segment;
}
