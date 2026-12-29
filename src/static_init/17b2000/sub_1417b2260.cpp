// name: Setting_iPostProcessMillisecondsEditor_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf670 is the setting "iPostProcessMillisecondsEditor:BackgroundLoad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf670[];

extern "C" void sub_1417b2260() {
    DestroySetting<IniSettings>(iPostProcessMillisecondsEditor_BackgroundLoad_Setting);
}
