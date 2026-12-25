// name: `dynamic initializer for 'hkbStringConditionTypeInfo''  // src: LE_MAP (??__EhkbStringConditionTypeInfo@@YAXXZ, matched by unique string "!hkbStringCondition")
// sub_1400d3e30 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325c390: class name
// "hkbStringCondition", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6e90) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d3e30_r;
extern "C" void* hkbStringCondition_getVtable(void);  // 140ae6e90
extern "C" void hkbStringCondition_dtor_dd220(void);  // 140add220
extern "C" void sub_140add240(void);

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
extern "C" TypeInfoRec DAT_14325c390;

extern "C" void sub_1400d3e30(void)
{
    Opaque_1400d3e30_r* r = (Opaque_1400d3e30_r*)(hkbStringCondition_getVtable());
    hkbStringConditionTypeInfo.name = "hkbStringCondition";
    hkbStringConditionTypeInfo.scopedName = "!hkbStringCondition";
    hkbStringConditionTypeInfo.ctor = hkbStringCondition_dtor_dd220;
    hkbStringConditionTypeInfo.dtor = sub_140add240;
    hkbStringConditionTypeInfo.result = r;
    hkbStringConditionTypeInfo.size = 0x18;
}
