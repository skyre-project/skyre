// name: Setting_iArmorWeightHelmet_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207afb8 is the setting "iArmorWeightHelmet")
#include "types/SettingInit.h"
extern "C" char DAT_14207afb8[];
extern "C" void Setting_iArmorWeightHelmet_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140017990() throw(...) {
    AddSetting<GameSettings>(DAT_14207afb8);
    crt_atexit(Setting_iArmorWeightHelmet_AtExit);
}
