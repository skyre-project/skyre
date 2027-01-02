// name: hkpBoxShape_finishLoadedObject  // src: EXE (hkTypeInfo record 143261ce0 "hkpBoxShape": finish function)
// sub_140b3d3f0 -- Havok class finish-loading callback (static, null-checked): vptr 0x141826e68 (type cleared to 0
// when finishing) -> final vptr 0x1419e6e00 with type (+0x18) = 4. Retail (raw, not in functions.csv): test rcx;
// je ret; lea/mov vptr; test edx; je; mov [rcx+18],0; lea rax,0x1419e6e00; mov dword [rcx+18],4; mov [rcx],rax; ret.
// Reached from the packfile finish pass (sub_140c01350) when loading the real-world save pawelos4.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpBoxShape.h"
#include "global_names.h"
extern "C" char DAT_141826e68[], DAT_1419e6e00[];

extern "C" void sub_140b3d3f0(hkpBoxShape* self, int finishing) {
    if (!self) return;
    *(char**)self = hkpShape_vftable;
    if (finishing) self->type = 0;
    self->type = 4;
    *(char**)self = hkpBoxShape_vftable;
}
