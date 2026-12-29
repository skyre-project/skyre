// name: hkpConvexTransformShape_finishLoadedObject  // src: EXE (hkTypeInfo record 143261de0 "hkpConvexTransformShape": finish function)
// sub_140b3d4b0 -- Havok finish-loading constructor (hkFinishLoadedObjectFlag) of a two-base class: base vptr
// 0x141826e68 first, the 32-bit field +0x18 cleared when the flag (edx) is non-zero, then the second base's vptr at
// +0x28 (0x1419e6bb8), the final vptr 0x1419e9ed8 and +0x18 = 0xc. Retail:
//   test rcx,rcx; je R; lea rax,[141826e68]; mov [rcx],rax; test edx,edx; je A; mov dword [rcx+18],0;
//   A: lea rax,[1419e6bb8]; mov [rcx+28],rax; lea rax,[1419e9ed8]; mov [rcx],rax; mov dword [rcx+18],0xc; R: ret
// Reached from the type-info registry's finishLoadedObject when a behaviour .hkx with this class is loaded
// (cover3, 2026-11-22: the dragon EncDragon01Fire; was a STUB SKIP -> null vtable crash).
#include "types/hkpConvexTransformShape.h"
#include "global_names.h"  // global names
extern "C" char DAT_141826e68[];
extern "C" char DAT_1419e6bb8[];
extern "C" char DAT_1419e9ed8[];

extern "C" void sub_140b3d4b0(hkpConvexTransformShape* self, int flag) {
    if (!self) return;
    *(void**)self = hkpShape_vftable;
    if (flag) *(volatile int*)&self->type = 0;
    *(void**)&self->childShape = hkpSingleShapeContainer_vftable;
    *(void**)self = hkpConvexTransformShape_vftable;
    self->type = 0xc;
}
