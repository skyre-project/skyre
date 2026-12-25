// name: Setting_bSAOApplyFog_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8860 is the setting "bSAOApplyFog:Display")
// sub_1417c45c0: set INISettingCollection setting-vtable global, virtual-dispatch on singleton, release global on exit
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8860;

extern "C" void sub_1417c45c0() {
    struct Guard {
        ~Guard() { ((Setting*)&DAT_1420d8860)->Destroy(); }
    } g;
    DAT_1420d8860 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d8860);
}
