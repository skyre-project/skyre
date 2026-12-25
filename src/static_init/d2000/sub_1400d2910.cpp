// name: `dynamic initializer for 'hkbProxyModifierTypeInfo''  // src: LE_MAP (??__EhkbProxyModifierTypeInfo@@YAXXZ, matched by unique string "!hkbProxyModifier")
// sub_1400d2910 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325eea0: class name
// "hkbProxyModifier", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6bc0) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d2910_r;
extern "C" void* hkbProxyModifier_getVtable(void);  // 140ae6bc0
extern "C" void hkbProxyModifier_finishLoadedObject(void);  // 140adedf0
extern "C" void sub_140adee60(void);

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
extern "C" TypeInfoRec DAT_14325eea0;

extern "C" void sub_1400d2910(void)
{
    Opaque_1400d2910_r* r = (Opaque_1400d2910_r*)(hkbProxyModifier_getVtable());
    hkbProxyModifierTypeInfo.name = "hkbProxyModifier";
    hkbProxyModifierTypeInfo.scopedName = "!hkbProxyModifier";
    hkbProxyModifierTypeInfo.ctor = hkbProxyModifier_finishLoadedObject;
    hkbProxyModifierTypeInfo.dtor = sub_140adee60;
    hkbProxyModifierTypeInfo.result = r;
    hkbProxyModifierTypeInfo.size = 0x120;
}
