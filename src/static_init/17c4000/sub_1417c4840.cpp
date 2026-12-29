// name: Setting_fDOFMaxDepthParticipation_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8a40 is the setting "fDOFMaxDepthParticipation:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8a40[];

extern "C" void sub_1417c4840() {
    DestroySetting<IniSettings>(fDOFMaxDepthParticipation_Display_Setting);
}
