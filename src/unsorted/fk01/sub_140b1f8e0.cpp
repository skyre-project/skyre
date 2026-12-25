// name: hkbCompiledExpressionSet::hkbCompiledExpressionSet  // src: FO4_PDB (hkbCompiledExpressionSet::hkbCompiledExpressionSet, Diaphora partial match (Same low complexity and names, ratio 0.931), agrees with candidate rank 1)
// sub_140b1f8e0: hkbCompiledExpressionSet default constructor
#include "types/hkbCompiledExpressionSet.h"
#include <stdint.h>

extern "C" char vtbl_1419ddb90[];

extern "C" void* sub_140b1f8e0(hkbCompiledExpressionSet* self) {  // src: GUESS (confidence: low) (read off the code: self -> hkbCompiledExpressionSet)
    hkbCompiledExpressionSet* p = self;
    (*(unsigned int*)&p->memSizeAndFlags) = 0x1FFFF;
    ((*(void**)p)) = vtbl_1419ddb90;
    p->rpn.data = nullptr;
    p->rpn.size = 0;
    p->rpn.capacityAndFlags = 0x80000000;
    p->expressionToRpnIndex.data = nullptr;
    p->expressionToRpnIndex.size = 0;
    p->expressionToRpnIndex.capacityAndFlags = 0x80000000;
    p->numExpressions = 0;
    return self;
}
