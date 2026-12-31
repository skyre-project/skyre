// BSNavmesh: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmesh.h
#include "mem_context.h"
#include "mem_context.h"
#include "types/BSNavmesh.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" unsigned int DAT_14369a278;
extern "C" __int64 BSTArray_BSNavmeshEdgeExtraInfo_Add(__int64, __int64);  // 1404c0480
// sub_1411df430  name: BSNavmesh::AddExtraEdgeInfo  // src: LE_MAP (matched by reading the code, confidence: high: appends to extraEdgeInfo and returns the index; LE map)
// TLS tag scope (0x4C) around sub_1404c0480(a1+0x40, a2); returns callee result.
__int64 BSNavmesh::sub_1411df430(__int64 context /* src: GUESS (low) */) {
    SKD_FN(1411df430);
    AutoMemContext tagScope(MC_NM_DATA);  // src: GUESS (medium) scoped tag slot
    return BSTArray_BSNavmeshEdgeExtraInfo_Add((long long)&this->extraEdgeInfo, context);
}
