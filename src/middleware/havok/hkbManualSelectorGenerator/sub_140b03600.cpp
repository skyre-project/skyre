// name: hkbManualSelectorGenerator::getChildren  // src: LE_MAP (?getChildren@hkbManualSelectorGenerator@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of hkbManualSelectorGenerator)
// sub_140b03600: array grow/fill helper (flag bit0 set: single-slot store; else resize and copy 8-byte entries into 16-byte stride).
#include "types/hkbManualSelectorGenerator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b03600_childrenInfo_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b03600_childrenInfo_el {
    long long child;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140b03600_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b03600_v5 {
    unsigned char _pad_0[0x8];
    int childCount;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b03600_v5) == 0x10, "Struct_140b03600_v5 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b03600(hkbManualSelectorGenerator* self, char flags /* name src: FO4_PDB */, void** childrenInfo /* name src: FO4_PDB */) {
    long long result;
    if ((flags & 1) != 0) {
        Struct_140b03600_v5* firstArr = (Struct_140b03600_v5*)*childrenInfo;
        unsigned x = firstArr->capacityAndFlags & 0x3fffffff;
        if ((int)x < 1) {
            int e = (int)x * 2;
            int n = 1;
            if (e > 1) n = e;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)firstArr, n, 0x10);
        }
        firstArr->childCount = 1;
        result = ((long long*)self->generators.data)[(long long)(signed char)self->currentGeneratorIndex];
        // retail: mov rax,[a3]; mov rcx,[rax]; mov [rcx],val -- store into the array data, not the array header
        **(long long**)*childrenInfo = result;
    } else {
        int esi = self->generators.size;
        Struct_140b03600_v5* secondArr = (Struct_140b03600_v5*)*childrenInfo;
        unsigned x = secondArr->capacityAndFlags & 0x3fffffff;
        result = x;
        if ((int)x < esi) {
            int e = (int)x * 2;
            int n = esi;
            if (esi < e) n = e;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)secondArr, n, 0x10);
        }
        secondArr->childCount = esi;
        int i = 0;
        if (self->generators.size > 0) {
            do {
                result = ((long long*)self->generators.data)[(long long)i];
                ((Struct_140b03600_childrenInfo_el*)(*(char**)*childrenInfo))[(long long)i].child = result;
                ++i;
            } while (i < self->generators.size);
        }
    }
    return result;
}
