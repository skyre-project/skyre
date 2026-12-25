// name: `dynamic initializer for 'hkbProjectStringDataTypeInfo''  // src: LE_MAP (??__EhkbProjectStringDataTypeInfo@@YAXXZ, matched by unique string "!hkbProjectStringData")
// sub_1400d27c0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325f9c0: class name
// "hkbProjectStringData", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6b50) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d27c0_r;
extern "C" void* hkbProjectStringData_getVtable(void);  // 140ae6b50
extern "C" void hkbProjectStringData_finishLoadedObject(void);  // 140adf5a0
extern "C" void sub_140adf610(void);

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
extern "C" TypeInfoRec DAT_14325f9c0;

extern "C" void sub_1400d27c0(void)
{
    Opaque_1400d27c0_r* r = (Opaque_1400d27c0_r*)(hkbProjectStringData_getVtable());
    hkbProjectStringDataTypeInfo.name = "hkbProjectStringData";
    hkbProjectStringDataTypeInfo.scopedName = "!hkbProjectStringData";
    hkbProjectStringDataTypeInfo.ctor = hkbProjectStringData_finishLoadedObject;
    hkbProjectStringDataTypeInfo.dtor = sub_140adf610;
    hkbProjectStringDataTypeInfo.result = r;
    hkbProjectStringDataTypeInfo.size = 0x78;
}
