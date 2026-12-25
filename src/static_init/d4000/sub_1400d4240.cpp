// name: `dynamic initializer for 'hkbTransformVectorModifierTypeInfo''  // src: LE_MAP (??__EhkbTransformVectorModifierTypeInfo@@YAXXZ, matched by unique string "!hkbTransformVectorModifier")
// sub_1400d4240 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325f5c0: class name
// "hkbTransformVectorModifier", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6f50) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d4240_r;
extern "C" void* hkbTransformVectorModifier_getVtable(void);  // 140ae6f50
extern "C" void hkbTransformVectorModifier_finishLoadedObject(void);  // 140adf350
extern "C" void sub_140adf3a0(void);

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
extern "C" TypeInfoRec DAT_14325f5c0;

extern "C" void sub_1400d4240(void)
{
    Opaque_1400d4240_r* r = (Opaque_1400d4240_r*)(hkbTransformVectorModifier_getVtable());
    hkbTransformVectorModifierTypeInfo.name = "hkbTransformVectorModifier";
    hkbTransformVectorModifierTypeInfo.scopedName = "!hkbTransformVectorModifier";
    hkbTransformVectorModifierTypeInfo.ctor = hkbTransformVectorModifier_finishLoadedObject;
    hkbTransformVectorModifierTypeInfo.dtor = sub_140adf3a0;
    hkbTransformVectorModifierTypeInfo.result = r;
    hkbTransformVectorModifierTypeInfo.size = 0xa0;
}
