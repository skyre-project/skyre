// name: Setting_iArmorWeightGauntlets_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b000 is the setting "iArmorWeightGauntlets")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b000[];
extern "C" void Setting_iArmorWeightGauntlets_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400178b0() throw(...) {
    AddSetting<GameSettings>(iArmorWeightGauntlets_Setting);
    crt_atexit(Setting_iArmorWeightGauntlets_AtExit);
}
