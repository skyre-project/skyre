// name: Setting_fShadowDirectionalBiasScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9510 is the setting "fShadowDirectionalBiasScale:Display")
// sub_1417c6b90: set global settings vtable slot, call getter, vcall +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d9510;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c6b90(void) {
    try {
        DAT_1420d9510 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d9510);
        ((Setting*)&DAT_1420d9510)->Destroy();
    } catch (...) {
        throw;
    }
}
