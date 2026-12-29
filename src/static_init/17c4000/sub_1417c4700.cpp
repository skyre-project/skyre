// name: Setting_bSparklesOnly_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8890 is the setting "bSparklesOnly:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8890[];

extern "C" void sub_1417c4700() {
    DestroySetting<IniSettings>(bSparklesOnly_Display_Setting);
}
