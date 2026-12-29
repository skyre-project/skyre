// name: Setting_iArmorWeightShield_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b030 is the setting "iArmorWeightShield")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b030[];
extern "C" void Setting_iArmorWeightShield_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140017a00() throw(...) {
    AddSetting<GameSettings>(iArmorWeightShield_Setting);
    crt_atexit(Setting_iArmorWeightShield_AtExit);
}
