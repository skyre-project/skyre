// name: `dynamic initializer for 'hkbStateMachineEventPropertyArrayTypeInfo''  // src: LE_MAP (??__EhkbStateMachineEventPropertyArrayTypeInfo@@YAXXZ, matched by unique string "!hkbStateMachine::EventPropertyArray")
// sub_1400d3870 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x143260230: class name
// "hkbStateMachineEventPropertyArray", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6e10) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d3870_r;
extern "C" void* GetGlobal_e6e10(void);  // 140ae6e10
extern "C" void hkbStateMachine_EventPropertyArray_dtor_dfa10(void);  // 140adfa10
extern "C" void sub_140adfa30(void);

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
extern "C" TypeInfoRec DAT_143260230;

extern "C" void sub_1400d3870(void)
{
    Opaque_1400d3870_r* r = (Opaque_1400d3870_r*)(GetGlobal_e6e10());
    hkbStateMachineEventPropertyArrayTypeInfo.name = "hkbStateMachineEventPropertyArray";
    hkbStateMachineEventPropertyArrayTypeInfo.scopedName = "!hkbStateMachine::EventPropertyArray";
    hkbStateMachineEventPropertyArrayTypeInfo.ctor = hkbStateMachine_EventPropertyArray_dtor_dfa10;
    hkbStateMachineEventPropertyArrayTypeInfo.dtor = sub_140adfa30;
    hkbStateMachineEventPropertyArrayTypeInfo.result = r;
    hkbStateMachineEventPropertyArrayTypeInfo.size = 0x20;
}
