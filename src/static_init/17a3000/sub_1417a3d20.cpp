// name: Setting_fHorseDismountYawCorrection_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba4d8 is the setting "fHorseDismountYawCorrection:Camera")
// sub_1417a3d20: init global INISettingCollection vtable slot, call factory, vcall slot 0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba4d8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a3d20(void) {
    try {
        DAT_1420ba4d8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420ba4d8);
        ((Setting*)&DAT_1420ba4d8)->Destroy();
    } catch (...) {
        throw;
    }
}
