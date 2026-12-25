// name: NiBSplineCompPoint3Interpolator::CopyMembers  // src: FO4_PDB (NiBSplineCompPoint3Interpolator::CopyMembers, callerprop (fixpoint) sim 1.00)
// sub_140f79330: calls sub_140f7ab50(a1,a2,a3), copies dwords +0x40/+0x44 from a1 to a2, returns the +0x44 value.
#include "types/NiCloningProcess.h"
#include "types/NiBSplinePoint3Interpolator.h"
#include "types/NiBSplineCompPoint3Interpolator.h"
struct NiBSplinePoint3Interpolator;
struct NiCloningProcess;

extern "C" unsigned int NiBSplinePoint3Interpolator_CopyMembers(NiBSplinePoint3Interpolator*, NiBSplinePoint3Interpolator*, NiCloningProcess*);  // 140f7ab50
extern "C" long long sub_140f79330(NiBSplineCompPoint3Interpolator* self /* src: GUESS (medium) */,
                                   NiBSplineCompPoint3Interpolator* pkDest /* name src: FO4_PDB */,
                                   NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    NiBSplinePoint3Interpolator_CopyMembers((NiBSplinePoint3Interpolator*)self, (NiBSplinePoint3Interpolator*)pkDest, kCloning);
    NiBSplineCompPoint3Interpolator* dst = pkDest;  // src: GUESS (medium)
    // Raw dword copies: the +0x40/+0x44 fields are copied as integers, not floats.
    dst->compScalarPoint3Offset = self->compScalarPoint3Offset;
    unsigned int value = *(unsigned int*)&self->compScalarPoint3Range;  // src: GUESS (medium)
    *(unsigned int*)&dst->compScalarPoint3Range = value;
    return value;
}
