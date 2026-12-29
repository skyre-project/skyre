// name: Setting_iArmorWeightCuirass_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207afd0 is the setting "iArmorWeightCuirass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207afd0[];
extern "C" void Setting_iArmorWeightCuirass_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140017840() throw(...) {
    AddSetting<GameSettings>(iArmorWeightCuirass_Setting);
    crt_atexit(Setting_iArmorWeightCuirass_AtExit);
}
