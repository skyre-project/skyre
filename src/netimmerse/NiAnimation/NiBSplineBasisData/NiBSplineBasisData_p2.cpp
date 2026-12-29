// NiBSplineBasisData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineBasisData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBSplineBasisData.cpp.
#include "types/NiBSplineBasisData.h"
#include "types/NiCloningProcess.h"
#include "types/NiAVObject.h"
#include <intrin.h>
extern "C" long long NiCloningProcess_AddCloneMapping(void* self, void* value, void* owner);

// sub_140f76960  name: NiBSplineBasisData::CopyMembers  // src: FO4_PDB (order: between 140f76860 and 140f769a0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 80, here 48)
// Calls the base routine, then copies two 16-byte blocks from src to dst (offsets 0x10 and 0x20).
long long NiBSplineBasisData::CopyMembers(NiAVObject* dst /* src: GUESS (medium) */, NiCloningProcess* context /* src: GUESS (low) */) {
    SKD_FN(140f76960);
    NiAVObject* src /* src: GUESS (medium) */ = (NiAVObject*)this;
    long long status = NiCloningProcess_AddCloneMapping(src, dst, context);  // src: GUESS (medium)
    *(__m128*)&dst->name.data = _mm_loadu_ps((const float*)&src->name);
    *(__m128*)&dst->extra = _mm_loadu_ps((const float*)&src->extra);
    return status;  // src: GUESS (low)
}
