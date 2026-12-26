// name: Setting_fMagicTargetLocationNormalActorRadius_Gameplay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b48f0 is the setting "fMagicTargetLocationNormalActorRadius:Gameplay")
#include "types/SettingInit.h"
extern "C" char Setting_fMagicTargetLocationNormalActorRadius_Gameplay[];
extern "C" void dtor_141791eb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140092910() throw(...) {
    AddSetting<IniSettings>(Setting_fMagicTargetLocationNormalActorRadius_Gameplay);
    atexit(dtor_141791eb0);
}
