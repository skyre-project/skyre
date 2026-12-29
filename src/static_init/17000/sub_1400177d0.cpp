// name: Setting_iArmorWeightBoots_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b018 is the setting "iArmorWeightBoots")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b018[];
extern "C" void Setting_iArmorWeightBoots_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400177d0() throw(...) {
    AddSetting<GameSettings>(iArmorWeightBoots_Setting);
    crt_atexit(Setting_iArmorWeightBoots_AtExit);
}
