// name: Setting_bPreloadIntroSequence_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3c68 is the setting "bPreloadIntroSequence:General")
// sub_1417b5a60: init SettingT<INISettingCollection> global vtable slot, dispatch via factory result, finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d3c68;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b5a60(void)
{
    DAT_1420d3c68 = (void*)vtbl_1417ee3f8;
    try {
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d3c68);
        ((Setting*)&DAT_1420d3c68)->Destroy();
    } catch (...) {
        throw;
    }
}
