// name: `dynamic initializer for 'hkbModifierWrapperTypeInfo''  // src: LE_MAP (??__EhkbModifierWrapperTypeInfo@@YAXXZ, matched by unique string "!hkbModifierWrapper")
// sub_1400d1ca0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325f740: class name
// "hkbModifierWrapper", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae68c0) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d1ca0_r;
extern "C" void* hkbModifierWrapper_getVtable(void);  // 140ae68c0
extern "C" void hkbModifierWrapper_finishLoadedObject(void);  // 140adf420
extern "C" void sub_140adf470(void);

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
extern "C" TypeInfoRec DAT_14325f740;

extern "C" void sub_1400d1ca0(void)
{
    Opaque_1400d1ca0_r* r = (Opaque_1400d1ca0_r*)(hkbModifierWrapper_getVtable());
    hkbModifierWrapperTypeInfo.name = "hkbModifierWrapper";
    hkbModifierWrapperTypeInfo.scopedName = "!hkbModifierWrapper";
    hkbModifierWrapperTypeInfo.ctor = hkbModifierWrapper_finishLoadedObject;
    hkbModifierWrapperTypeInfo.dtor = sub_140adf470;
    hkbModifierWrapperTypeInfo.result = r;
    hkbModifierWrapperTypeInfo.size = 0x58;
}
