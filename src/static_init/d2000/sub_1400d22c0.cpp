// name: `dynamic initializer for 'hkbNodeInternalStateInfoTypeInfo''  // src: LE_MAP (??__EhkbNodeInternalStateInfoTypeInfo@@YAXXZ, matched by unique string "!hkbNodeInternalStateInfo")
// sub_1400d22c0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325bdc0: class name
// "hkbNodeInternalStateInfo", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6a80) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d22c0_r;
extern "C" void* hkbNodeInternalStateInfo_getVtable(void);  // 140ae6a80
extern "C" void hkbNodeInternalStateInfo_dtor_dceb0(void);  // 140adceb0
extern "C" void sub_140adced0(void);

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
extern "C" TypeInfoRec DAT_14325bdc0;

extern "C" void sub_1400d22c0(void)
{
    Opaque_1400d22c0_r* r = (Opaque_1400d22c0_r*)(hkbNodeInternalStateInfo_getVtable());
    hkbNodeInternalStateInfoTypeInfo.name = "hkbNodeInternalStateInfo";
    hkbNodeInternalStateInfoTypeInfo.scopedName = "!hkbNodeInternalStateInfo";
    hkbNodeInternalStateInfoTypeInfo.ctor = hkbNodeInternalStateInfo_dtor_dceb0;
    hkbNodeInternalStateInfoTypeInfo.dtor = sub_140adced0;
    hkbNodeInternalStateInfoTypeInfo.result = r;
    hkbNodeInternalStateInfoTypeInfo.size = 0x78;
}
