// name: `dynamic initializer for 'hkbSequenceInternalStateTypeInfo''  // src: LE_MAP (??__EhkbSequenceInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbSequenceInternalState")
// sub_1400d32c0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325fac0: class name
// "hkbSequenceInternalState", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6d70) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d32c0_r;
extern "C" void* GetGlobal_e6d70(void);  // 140ae6d70
extern "C" void hkbSequenceInternalState_dtor_df670(void);  // 140adf670
extern "C" void sub_140adf690(void);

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
extern "C" TypeInfoRec DAT_14325fac0;

extern "C" void sub_1400d32c0(void)
{
    Opaque_1400d32c0_r* r = (Opaque_1400d32c0_r*)(GetGlobal_e6d70());
    hkbSequenceInternalStateTypeInfo.name = "hkbSequenceInternalState";
    hkbSequenceInternalStateTypeInfo.scopedName = "!hkbSequenceInternalState";
    hkbSequenceInternalStateTypeInfo.ctor = hkbSequenceInternalState_dtor_df670;
    hkbSequenceInternalStateTypeInfo.dtor = sub_140adf690;
    hkbSequenceInternalStateTypeInfo.result = r;
    hkbSequenceInternalStateTypeInfo.size = 0x58;
}
