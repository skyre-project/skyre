// CastPermanentMagicFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CastPermanentMagicFunctor.h
#include "types/CastPermanentMagicFunctor.h"
#include "types/MagicItem.h"
// sub_1405cffa0  name: CastPermanentMagicFunctor::ShouldCast  // src: FO4_PDB (CastPermanentMagicFunctor::ShouldCast, Diaphora partial match (Import names hash, ratio 0.884), agrees with candidate rank 1)
// sub_1405cffa0: validates a2 via sub_140150310, compares its vcall(+0x298) result against byte fields of a1 (0xFF -> 0xE)
bool CastPermanentMagicFunctor::ShouldCast(MagicItem* apItemToCast /* name src: FO4_PDB */) {
    SKD_FN(1405cffa0);
    CastPermanentMagicFunctor* entry /* src: GUESS (low) */ = (CastPermanentMagicFunctor*)this;
    if (!apItemToCast || !apItemToCast->IsPermanent())
        return false;
    int vcallResult = apItemToCast->GetSpellType();  // src: GUESS (low)
    int altValue = 0xE;  // src: GUESS (low)
    int primaryValue = 0xE;  // src: GUESS (low)
    unsigned char primaryByte = entry->primaryByte;  // src: GUESS (low)
    if (primaryByte != 0xFF)
        primaryValue = primaryByte;
    unsigned char altByte = entry->altByte;  // src: GUESS (low)
    if (altByte != 0xFF)
        altValue = altByte;
    if (vcallResult == primaryValue)
        return true;
    if (primaryValue == 0xE && vcallResult != altValue)
        return true;
    return false;
}
