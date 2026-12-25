// name: `dynamic initializer for 'hkbTransformVectorModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbTransformVectorModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbTransformVectorModifierInternalState")
// sub_1400d41e0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325f640: class name
// "hkbTransformVectorModifierInternalState", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6fa0) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d41e0_r;
extern "C" void* GetGlobal_e6fa0(void);  // 140ae6fa0
extern "C" void hkbTransformVectorModifierInternalState_dtor_df3c0(void);  // 140adf3c0
extern "C" void sub_140adf3e0(void);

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
extern "C" TypeInfoRec DAT_14325f640;

extern "C" void sub_1400d41e0(void)
{
    Opaque_1400d41e0_r* r = (Opaque_1400d41e0_r*)(GetGlobal_e6fa0());
    hkbTransformVectorModifierInternalStateTypeInfo.name = "hkbTransformVectorModifierInternalState";
    hkbTransformVectorModifierInternalStateTypeInfo.scopedName = "!hkbTransformVectorModifierInternalState";
    hkbTransformVectorModifierInternalStateTypeInfo.ctor = hkbTransformVectorModifierInternalState_dtor_df3c0;
    hkbTransformVectorModifierInternalStateTypeInfo.dtor = sub_140adf3e0;
    hkbTransformVectorModifierInternalStateTypeInfo.result = r;
    hkbTransformVectorModifierInternalStateTypeInfo.size = 0x20;
}
