// name: Setting_fLightLODStartFade_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6ab8 is the setting "fLightLODStartFade:Display")
// sub_1417c15f0: static-init thunk; sets SettingT<INIPrefSettingCollection> vtable global, registers it via singleton vcall, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d6ab8;

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417c15f0() {
    try {
        DAT_1420d6ab8 = (void*)SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d6ab8);
        ((Setting*)&DAT_1420d6ab8)->Destroy();
    } catch (...) {
        throw;
    }
}
