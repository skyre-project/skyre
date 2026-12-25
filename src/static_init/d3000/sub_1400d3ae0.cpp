// name: `dynamic initializer for 'hkbStateMachineStateInfoTypeInfo''  // src: LE_MAP (??__EhkbStateMachineStateInfoTypeInfo@@YAXXZ, matched by unique string "!hkbStateMachine::StateInfo")
// sub_1400d3ae0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x1432602b0: class name
// "hkbStateMachineStateInfo", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6e30) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d3ae0_r;
extern "C" void* hkbStateMachineStateInfo_getVtable(void);  // 140ae6e30
extern "C" void hkbStateMachine_StateInfo_dtor_dfa40(void);  // 140adfa40
extern "C" void sub_140adfa80(void);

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
extern "C" TypeInfoRec DAT_1432602b0;

extern "C" void sub_1400d3ae0(void)
{
    Opaque_1400d3ae0_r* r = (Opaque_1400d3ae0_r*)(hkbStateMachineStateInfo_getVtable());
    hkbStateMachineStateInfoTypeInfo.name = "hkbStateMachineStateInfo";
    hkbStateMachineStateInfoTypeInfo.scopedName = "!hkbStateMachine::StateInfo";
    hkbStateMachineStateInfoTypeInfo.ctor = hkbStateMachine_StateInfo_dtor_dfa40;
    hkbStateMachineStateInfoTypeInfo.dtor = sub_140adfa80;
    hkbStateMachineStateInfoTypeInfo.result = r;
    hkbStateMachineStateInfoTypeInfo.size = 0x78;
}
