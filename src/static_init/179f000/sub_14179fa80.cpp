// name: Setting_iNumLookGraphSettings_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8788 is the setting "iNumLookGraphSettings:Controls")
// sub_14179fa80: init global setting object vtable, dispatch via singleton vslot 0x10, then release it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8788;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179fa80() {
    try {
        DAT_1420b8788 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b8788);
        ((Setting*)&DAT_1420b8788)->Destroy();
    } catch (...) {
        throw;
    }
}
