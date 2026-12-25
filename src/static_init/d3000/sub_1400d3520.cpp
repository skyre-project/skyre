// name: `dynamic initializer for 'hkbSetWorldFromModelModifierTypeInfo''  // src: LE_MAP (??__EhkbSetWorldFromModelModifierTypeInfo@@YAXXZ, matched by unique string "!hkbSetWorldFromModelModifier")
// sub_1400d3520 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325f440: class name
// "hkbSetWorldFromModelModifier", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6d90) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d3520_r;
extern "C" void* hkbSetWorldFromModelModifier_getVtable(void);  // 140ae6d90
extern "C" void hkbSetWorldFromModelModifier_ctor_df230(void);  // 140adf230
extern "C" void sub_140adf280(void);

namespace {
struct TypeInfoRec {
    const char* name;
    const char* scopedName;
    void (*ctor)(void);
    void (*dtor)(void);
    void* result;
    unsigned long long size;
};
}
extern "C" TypeInfoRec DAT_14325f440;

extern "C" void sub_1400d3520(void)
{
    Opaque_1400d3520_r* r = (Opaque_1400d3520_r*)(hkbSetWorldFromModelModifier_getVtable());
    hkbSetWorldFromModelModifierTypeInfo.name = "hkbSetWorldFromModelModifier";
    hkbSetWorldFromModelModifierTypeInfo.scopedName = "!hkbSetWorldFromModelModifier";
    hkbSetWorldFromModelModifierTypeInfo.ctor = hkbSetWorldFromModelModifier_ctor_df230;
    hkbSetWorldFromModelModifierTypeInfo.dtor = sub_140adf280;
    hkbSetWorldFromModelModifierTypeInfo.result = r;
    hkbSetWorldFromModelModifierTypeInfo.size = 0x80;
}
