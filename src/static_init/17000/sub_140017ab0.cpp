// name: Setting_sArmorWeightHeavy_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207af88 is the setting "sArmorWeightHeavy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207af88[];
extern "C" void Setting_sArmorWeightHeavy_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140017ab0() throw(...) {
    AddSetting<GameSettings>(sArmorWeightHeavy_Setting);
    crt_atexit(Setting_sArmorWeightHeavy_AtExit);
}
