// name: Setting_fMagicTargetLocationNormalActorRadius_Gameplay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b48f0 is the setting "fMagicTargetLocationNormalActorRadius:Gameplay")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTargetLocationNormalActorRadius_Gameplay[];

extern "C" void sub_141791eb0() {
    DestroySetting<IniSettings>(Setting_fMagicTargetLocationNormalActorRadius_Gameplay);
}
