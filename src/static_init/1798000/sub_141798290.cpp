// name: Setting_bActorSelfShadowing_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6848 is the setting "bActorSelfShadowing:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6848[];

extern "C" void sub_141798290() {
    DestroySetting<IniSettings>(bActorSelfShadowing_Display_Setting);
}
