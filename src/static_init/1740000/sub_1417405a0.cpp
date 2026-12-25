// name: Setting_sGeneralMasterMismatchWarning_GeneralWarnings_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077d30 is the setting "sGeneralMasterMismatchWarning:GeneralWarnings")
// sub_1417405a0: store SettingT<INISettingCollection> vtable into global, virtual-dispatch on sub_14019d780() result, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_142077d30;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417405a0(void) {
    try {
        DAT_142077d30 = vtbl_1417ee3f8;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_142077d30);
        ((Setting*)&DAT_142077d30)->Destroy();
    } catch (...) {
        throw;
    }
}
