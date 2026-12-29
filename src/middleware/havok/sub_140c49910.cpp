// name: hkxTextureInplace_getVtable  // src: EXE (hkTypeInfo record 143272740 "hkxTextureInplace": its vtable comes from this function)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c49910: calls sub_140aa77c0 on two stack scratch objects, returns hkxTextureInplace vftable.
#include <windows.h>
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_141a157d8[];

namespace {
struct VtHolder {
    void** volatile vt;
    char pad[0x20];
};
}

extern "C" void** sub_140c49910() {
    VtHolder h;
    h.vt = (void**)hkxTextureInplace_vftable;
    char buffer[8];
    char secondMember[24];
    hkStringPtr_ctor_a77c0(buffer);
    hkStringPtr_ctor_a77c0(secondMember);
    return h.vt;
}
