// name: `dynamic initializer for 'hkbProjectDataTypeInfo''  // src: LE_MAP (??__EhkbProjectDataTypeInfo@@YAXXZ, matched by unique string "!hkbProjectData")
// sub_1400d26f0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325f940: class name
// "hkbProjectData", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6b30) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d26f0_r;
extern "C" void* hkbProjectData_getVtable(void);  // 140ae6b30
extern "C" void sub_140adf580(void);
extern "C" void sub_140adf590(void);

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
extern "C" TypeInfoRec DAT_14325f940;

extern "C" void sub_1400d26f0(void)
{
    Opaque_1400d26f0_r* r = (Opaque_1400d26f0_r*)(hkbProjectData_getVtable());
    hkbProjectDataTypeInfo.name = "hkbProjectData";
    hkbProjectDataTypeInfo.scopedName = "!hkbProjectData";
    hkbProjectDataTypeInfo.ctor = sub_140adf580;
    hkbProjectDataTypeInfo.dtor = sub_140adf590;
    hkbProjectDataTypeInfo.result = r;
    hkbProjectDataTypeInfo.size = 0x30;
}
