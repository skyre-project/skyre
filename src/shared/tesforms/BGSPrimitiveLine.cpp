// BGSPrimitiveLine: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPrimitiveLine.h
#include <math.h>
#include <intrin.h>
#include "types/BGSPrimitiveLine.h"
#include "global_names.h"  // global names
extern "C" float DAT_142079630;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417fffd0[];

// sub_140213710  name: BGSPrimitiveLine::SetRadii  // src: LE_MAP (?SetRadii@BGSPrimitiveLine@@UAEXAAVNiPoint3@@@Z, matched by vtable slot 0x2 of BGSPrimitiveLine)
// sub_140213710: normalize 3-float extents and copy into object at +0xC
void BGSPrimitiveLine::SetRadii(float* extents /* src: GUESS (medium) */) {
    SKD_FN(140213710);
    BGSPrimitiveLine* dst /* src: GUESS (medium) */ = this;
    // Barriers keep the compiler from merging the stores and reloads below.
    extents[0] = fabsf(extents[0]);
    _ReadWriteBarrier();
    extents[1] = fLinePrimitiveWidth_Display;
    _ReadWriteBarrier();
    extents[2] = fLinePrimitiveWidth_Display;
    _ReadWriteBarrier();
    extents[0] = fabsf(extents[0]);
    extents[1] = fabsf(extents[1]);
    extents[2] = fabsf(extents[2]);
    _ReadWriteBarrier();
    // Copy the three floats' raw bits into dst at offset 0xC.
    *(int*)&dst->halfExtent.x = ((int*)extents)[0];
    *(int*)&dst->halfExtent.y = ((int*)extents)[1];
    *(int*)&dst->halfExtent.z = ((int*)extents)[2];
}

// sub_140213a20  name: BGSPrimitiveLine::`scalar deleting destructor'  // src: LE_MAP (??_GBGSPrimitiveLine@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSPrimitiveLine)
// BGSPrimitive scalar deleting destructor: set vftable, optionally free (size 0x18), return this.
BGSPrimitiveLine* BGSPrimitiveLine::DeletingDtor(unsigned int flags) {
    SKD_FN(140213a20);
    *((void**)this) = BGSPrimitive_vftable;
    // bit 0 of flags is the "free memory" request of the deleting destructor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
