// name: `dynamic initializer for 'hkbStateMachineTypeInfo''  // src: LE_MAP (??__EhkbStateMachineTypeInfo@@YAXXZ, matched by unique string "!hkbStateMachine")
// sub_1400d3d50 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x1432603d0: class name
// "hkbStateMachine", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6df0) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d3d50_r;
extern "C" void* hkbStateMachine_getVtable(void);  // 140ae6df0
extern "C" void hkbStateMachine_hkbStateMachine_IfNotNull(void);  // 140adfac0
extern "C" void sub_140adfad0(void);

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
extern "C" TypeInfoRec DAT_1432603d0;

extern "C" void sub_1400d3d50(void)
{
    Opaque_1400d3d50_r* r = (Opaque_1400d3d50_r*)(hkbStateMachine_getVtable());
    hkbStateMachineTypeInfo.name = "hkbStateMachine";
    hkbStateMachineTypeInfo.scopedName = "!hkbStateMachine";
    hkbStateMachineTypeInfo.ctor = hkbStateMachine_hkbStateMachine_IfNotNull;
    hkbStateMachineTypeInfo.dtor = sub_140adfad0;
    hkbStateMachineTypeInfo.result = r;
    hkbStateMachineTypeInfo.size = 0x108;
}
