// name: `dynamic initializer for 'hkbStateMachineTransitionInfoArrayTypeInfo''  // src: LE_MAP (??__EhkbStateMachineTransitionInfoArrayTypeInfo@@YAXXZ, matched by unique string "!hkbStateMachine::TransitionInfoArray")
// sub_1400d3c10 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x1432601b0: class name
// "hkbStateMachineTransitionInfoArray", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6e80) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d3c10_r;
extern "C" void* GetGlobal_e6e80(void);  // 140ae6e80
extern "C" void hkbStateMachine_TransitionInfoArray_dtor_df9e0(void);  // 140adf9e0
extern "C" void sub_140adfa00(void);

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
extern "C" TypeInfoRec DAT_1432601b0;

extern "C" void sub_1400d3c10(void)
{
    Opaque_1400d3c10_r* r = (Opaque_1400d3c10_r*)(GetGlobal_e6e80());
    hkbStateMachineTransitionInfoArrayTypeInfo.name = "hkbStateMachineTransitionInfoArray";
    hkbStateMachineTransitionInfoArrayTypeInfo.scopedName = "!hkbStateMachine::TransitionInfoArray";
    hkbStateMachineTransitionInfoArrayTypeInfo.ctor = hkbStateMachine_TransitionInfoArray_dtor_df9e0;
    hkbStateMachineTransitionInfoArrayTypeInfo.dtor = sub_140adfa00;
    hkbStateMachineTransitionInfoArrayTypeInfo.result = r;
    hkbStateMachineTransitionInfoArrayTypeInfo.size = 0x20;
}
