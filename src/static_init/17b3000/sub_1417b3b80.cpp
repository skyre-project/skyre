// name: Setting_uMaxNumPhysicsStepsPerUpdateComplex_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d18f8 is the setting "uMaxNumPhysicsStepsPerUpdateComplex:HAVOK")
// Stores vtable ptr into DAT_1420d18f8, calls sub_14019d780 and its vfunc+0x10 with &DAT_1420d18f8, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d18f8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b3b80(void) {
    try {
        DAT_1420d18f8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d18f8);
        ((Setting*)&DAT_1420d18f8)->Destroy();
    } catch (...) {
        throw;
    }
}
