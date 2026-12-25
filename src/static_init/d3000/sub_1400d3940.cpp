// name: `dynamic initializer for 'hkbStateMachineInternalStateTypeInfo''  // src: LE_MAP (??__EhkbStateMachineInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbStateMachineInternalState")
// sub_1400d3940 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x143260450: class name
// "hkbStateMachineInternalState", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6e20) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d3940_r;
extern "C" void* GetGlobal_e6e20(void);  // 140ae6e20
extern "C" void hkbStateMachineInternalState_dtor_dfaf0(void);  // 140adfaf0
extern "C" void sub_140adfb10(void);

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
extern "C" TypeInfoRec DAT_143260450;

extern "C" void sub_1400d3940(void)
{
    Opaque_1400d3940_r* r = (Opaque_1400d3940_r*)(GetGlobal_e6e20());
    hkbStateMachineInternalStateTypeInfo.name = "hkbStateMachineInternalState";
    hkbStateMachineInternalStateTypeInfo.scopedName = "!hkbStateMachineInternalState";
    hkbStateMachineInternalStateTypeInfo.ctor = hkbStateMachineInternalState_dtor_dfaf0;
    hkbStateMachineInternalStateTypeInfo.dtor = sub_140adfb10;
    hkbStateMachineInternalStateTypeInfo.result = r;
    hkbStateMachineInternalStateTypeInfo.size = 0x68;
}
