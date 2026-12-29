// name: Setting_bAssertsWithoutDebugger_Messages_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5918 is the setting "bAssertsWithoutDebugger:Messages")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5918[];

extern "C" void sub_141794bb0() {
    DestroySetting<IniSettings>(bAssertsWithoutDebugger_Messages_Setting);
}
