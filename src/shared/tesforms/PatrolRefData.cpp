// PatrolRefData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PatrolRefData.h
#include "types/PatrolRefData.h"
// sub_1404a1240 -- zero the leading dword, then init the sub-object at +8.
namespace {
}
extern "C" unsigned long long* PackageEventAction_ctor(void* sub);
extern "C" char PackageEventAction_Compare(void* a, void* b);

// sub_1404a1240  name: PatrolRefData::PatrolRefData  // src: LE_MAP (??0PatrolRefData@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 7.5 above the next one)
// sub_1404a1240 -- zero the leading dword, then init the sub-object at +8.
void* PatrolRefData::Construct_1404a1240() {
    SKD_FN(1404a1240);
    PatrolRefData* self = this;
    *(int*)self = 0;
    PackageEventAction_ctor(self->onPatrol);
    return self;
}

// sub_1404a1280  name: PatrolRefData::PatrolRefData  // src: LE_MAP (??0PatrolRefData@@QAE@ABUREF_PATROL_DATA@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 7.7 above the next one)
// sub_1404a1280 -- copy-construct a {u32 kind; ...; sub-object @+8}: copy the dword then run the
// sub-object init sub_1404a2350 on +8.
unsigned* PatrolRefData::Construct_1404a1280(unsigned* aData /* name src: FO4_PDB */) {
    SKD_FN(1404a1280);
    unsigned* self = (unsigned*)this;
    *self = *aData;
    ((void (*)(void* sub /* src: GUESS (medium) */))PackageEventAction_ctor)(self + 2);
    return self;
}

// sub_1404a12d0  name: PatrolRefData::Compare  // src: FO4_PDB (PatrolRefData::Compare, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.833), agrees with candidate rank 1)
// sub_1404a12d0: compares two records via sub_1404a2590 at +8, then first float; returns 1 on difference.
char PatrolRefData::Compare(float* apCompare /* name src: FO4_PDB */) {
    SKD_FN(1404a12d0);
    float* lhs /* src: GUESS (low) */ = (float*)this;
    char subRecordDiffers = PackageEventAction_Compare(lhs + 2, apCompare + 2);  // src: GUESS (medium)
    if (subRecordDiffers || *apCompare != *lhs)
        return 1;
    return subRecordDiffers;  // src: GUESS (low)
}
