// name: Setting_fMagicTargetLocationExtraLargeActorRadius_Gameplay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4908 is the setting "fMagicTargetLocationExtraLargeActorRadius:Gameplay")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTargetLocationExtraLargeActorRadius_Gameplay[];
extern "C" void dtor_141791e60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140092890() throw(...) {
    AddSetting<IniSettings>(Setting_fMagicTargetLocationExtraLargeActorRadius_Gameplay);
    atexit(dtor_141791e60);
}
