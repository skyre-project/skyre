// name: `dynamic initializer for 'hkbSenseHandleModifierTypeInfo''  // src: LE_MAP (??__EhkbSenseHandleModifierTypeInfo@@YAXXZ, matched by unique string "!hkbSenseHandleModifier")
// sub_1400d3180 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325f3c0: class name
// "hkbSenseHandleModifier", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6d30) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d3180_r;
extern "C" void* hkbSenseHandleModifier_getVtable(void);  // 140ae6d30
extern "C" void hkbSenseHandleModifier_hkbSenseHandleModifier_IfNotNull(void);  // 140adf200
extern "C" void sub_140adf210(void);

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
extern "C" TypeInfoRec DAT_14325f3c0;

extern "C" void sub_1400d3180(void)
{
    Opaque_1400d3180_r* r = (Opaque_1400d3180_r*)(hkbSenseHandleModifier_getVtable());
    hkbSenseHandleModifierTypeInfo.name = "hkbSenseHandleModifier";
    hkbSenseHandleModifierTypeInfo.scopedName = "!hkbSenseHandleModifier";
    hkbSenseHandleModifierTypeInfo.ctor = hkbSenseHandleModifier_hkbSenseHandleModifier_IfNotNull;
    hkbSenseHandleModifierTypeInfo.dtor = sub_140adf210;
    hkbSenseHandleModifierTypeInfo.result = r;
    hkbSenseHandleModifierTypeInfo.size = 0xe0;
}
