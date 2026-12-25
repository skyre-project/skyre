// name: `dynamic initializer for 'hkbTimerModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbTimerModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbTimerModifierInternalState")
// sub_1400d4040 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325f540: class name
// "hkbTimerModifierInternalState", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6f40) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d4040_r;
extern "C" void* GetGlobal_e6f40(void);  // 140ae6f40
extern "C" void hkbTimerModifierInternalState_dtor_df310(void);  // 140adf310
extern "C" void sub_140adf330(void);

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
extern "C" TypeInfoRec DAT_14325f540;

extern "C" void sub_1400d4040(void)
{
    Opaque_1400d4040_r* r = (Opaque_1400d4040_r*)(GetGlobal_e6f40());
    hkbTimerModifierInternalStateTypeInfo.name = "hkbTimerModifierInternalState";
    hkbTimerModifierInternalStateTypeInfo.scopedName = "!hkbTimerModifierInternalState";
    hkbTimerModifierInternalStateTypeInfo.ctor = hkbTimerModifierInternalState_dtor_df310;
    hkbTimerModifierInternalStateTypeInfo.dtor = sub_140adf330;
    hkbTimerModifierInternalStateTypeInfo.result = r;
    hkbTimerModifierInternalStateTypeInfo.size = 0x18;
}
