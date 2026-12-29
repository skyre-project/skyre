// GFxCharPosInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxCharPosInfo.h
#include "types/GFxCharPosInfo.h"
#include "types/Struct_140d7cb40.h"
#include "types/Struct_140d7c720.h"
#include <intrin.h>
extern "C" void GArray_GFxFilterDesc_assign_7c720(Struct_140d7c720* pheapAddr, Struct_140d7cb40* a2);

// sub_140d7cb40  name: GFxCharPosInfo::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.778; declared GFxCharPosInfo & GFxCharPosInfo::operator=(GFxCharPosInfo const &))
// Copies the trailing fields of the object after the base copy in sub_140d7c720.
Struct_140d7c720* GFxCharPosInfo::sub_140d7cb40(Struct_140d7cb40* src /* src: GUESS (medium) */) {
    SKD_FN(140d7cb40);
    Struct_140d7c720* dst /* src: GUESS (medium) */ = (Struct_140d7c720*)this;
    Struct_140d7cb40* srcBytes = src;  // src: GUESS (medium)
    GArray_GFxFilterDesc_assign_7c720(dst, src);  // src: GUESS (low)
    _mm_storeu_ps((float*)&dst->unk18, _mm_loadu_ps((const float*)&srcBytes->unk18));
    _mm_storeu_ps((float*)&dst->unk28, _mm_loadu_ps((const float*)&srcBytes->unk28));
    dst->unk38 = srcBytes->unk38;
    dst->unk3C = srcBytes->unk3C;
    dst->unk40 = srcBytes->unk40;
    dst->unk44 = srcBytes->unk44;
    dst->unk48 = srcBytes->unk48;
    dst->unk4C = srcBytes->unk4C;
    dst->unk50 = srcBytes->unk50;
    dst->unk54 = srcBytes->unk54;
    dst->unk58 = srcBytes->unk58;
    dst->unk5C = srcBytes->unk5C;
    dst->unk5E = srcBytes->unk5E;
    dst->unk5F = srcBytes->unk5F;
    return dst;  // src: GUESS (low)
}
