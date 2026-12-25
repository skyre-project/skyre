// name: Setting_fGlobalEyeAdaptStrengthScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7d90 is the setting "fGlobalEyeAdaptStrengthScale:Display")
// sub_1417c3a30: install SettingT<INISettingCollection> vtable in global, dispatch via virtual slot +0x10 and finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7d90;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c3a30(void) {
    try {
        DAT_1420d7d90 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting((void*)&DAT_1420d7d90);
        ((Setting*)&DAT_1420d7d90)->Destroy();
    } catch (...) {
        throw;
    }
}
