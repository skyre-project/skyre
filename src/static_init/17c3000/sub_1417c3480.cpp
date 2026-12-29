// name: Setting_bForceCreateTarget_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d73d8 is the setting "bForceCreateTarget:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d73d8[];

extern "C" void sub_1417c3480() {
    DestroySetting<IniPrefSettings>(bForceCreateTarget_Display_Setting);
}
