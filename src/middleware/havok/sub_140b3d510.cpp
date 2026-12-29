// name: hkpConvexTranslateShape_finishLoadedObject  // src: EXE (hkTypeInfo record 143261e60 "hkpConvexTranslateShape": finish function)
// sub_140b3d510 -- Havok class finish-loading callback (static, null-checked): vptr 0x141826e68 (type cleared to 0
// when finishing) -> secondary vptr 0x1419e6bb8 at +0x28 (shape-container interface) -> final vptr 0x1419e9fa8 with
// type (+0x18) = 0xB. Retail (raw, not in functions.csv): test rcx; je ret; lea/mov vptr; test edx; je; mov [rcx+18],0;
// lea/mov [rcx+28]; lea/mov [rcx]; mov dword [rcx+18],0xb; ret. Reached from the packfile finish pass
// (sub_140c01350) when loading the real-world save pawelos4.
#include "types/hkpConvexTranslateShape.h"
#include "global_names.h"  // global names
extern "C" char DAT_141826e68[], DAT_1419e6bb8[], DAT_1419e9fa8[];

extern "C" void sub_140b3d510(hkpConvexTranslateShape* self, int finishing) {
    if (!self) return;
    *(char**)self = hkpShape_vftable;
    if (finishing) self->type = 0;
    *(char**)&self->childShape = hkpSingleShapeContainer_vftable;
    *(char**)self = hkpConvexTranslateShape_vftable;
    self->type = 0xb;
}
