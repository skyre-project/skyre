// name: Setting_iVSyncPresentInterval_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d03a0 is the setting "iVSyncPresentInterval:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d03a0[];

extern "C" void sub_1417b3530() {
    DestroySetting<IniPrefSettings>(iVSyncPresentInterval_Display_Setting);
}
