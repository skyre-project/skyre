// name: hkbCompiledExpressionSet::getVariables  // src: FO4_PDB (hkbCompiledExpressionSet::getVariables, tufill sim 0.97)
// sub_140b210e0: for each 8-byte entry with type 3 at +4, call sub_140aa6a60(m, &DAT_1420bce08, (int)float, 1).
#include "types/hkbCompiledExpressionSet.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b210e0_v6_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b210e0_v6_el {
    float unk00;                        // 00
    unsigned char unk04;                // 04
    unsigned char _pad_5[0x3];          // 05
};
}
struct Map;
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" char DAT_1420bce08[];

extern "C" void sub_140b210e0(hkbCompiledExpressionSet* a1, Map* variables /* name src: FO4_PDB */) {
    long long n = a1->rpn.size;
    for (long long i = 0; i < n; ++i) {
        char* v6 = (char*)a1->rpn.data;
        if (((Struct_140b210e0_v6_el*)v6)[i].unk04 == 3)
            hkMapBase_insert_a6a60(variables, hkContainerHeapAllocator_s_alloc, (unsigned long long)(long long)(int)((Struct_140b210e0_v6_el*)v6)[i].unk00, 1);
    }
}
