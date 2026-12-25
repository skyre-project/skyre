// name: Setting_fSafeZoneX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2fa0 is the setting "fSafeZoneX:Interface")
// sub_1417b5630: init thunk; set vptr global, register via singleton vfunc +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d2fa0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b5630(void) {
    try {
        DAT_1420d2fa0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d2fa0);
        ((Setting*)&DAT_1420d2fa0)->Destroy();
    } catch (...) {
        throw;
    }
}
