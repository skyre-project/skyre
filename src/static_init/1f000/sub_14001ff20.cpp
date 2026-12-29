// name: Setting_fAttributeClassSecondaryBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ca48 is the setting "fAttributeClassSecondaryBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ca48[];
extern "C" void Setting_fAttributeClassSecondaryBonus_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001ff20() throw(...) {
    AddSetting<GameSettings>(fAttributeClassSecondaryBonus_Setting);
    crt_atexit(Setting_fAttributeClassSecondaryBonus_AtExit);
}
