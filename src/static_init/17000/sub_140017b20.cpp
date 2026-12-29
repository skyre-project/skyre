// name: Setting_sArmorWeightLight_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207af70 is the setting "sArmorWeightLight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207af70[];
extern "C" void Setting_sArmorWeightLight_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140017b20() throw(...) {
    AddSetting<GameSettings>(sArmorWeightLight_Setting);
    crt_atexit(Setting_sArmorWeightLight_AtExit);
}
