// name: Setting_fMagicTargetLocationExtraLargeActorRadius_Gameplay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4908 is the setting "fMagicTargetLocationExtraLargeActorRadius:Gameplay")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTargetLocationExtraLargeActorRadius_Gameplay[];

extern "C" void sub_141791e60() {
    DestroySetting<IniSettings>(Setting_fMagicTargetLocationExtraLargeActorRadius_Gameplay);
}
