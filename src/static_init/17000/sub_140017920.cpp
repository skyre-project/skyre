// name: Setting_iArmorWeightGreaves_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207afe8 is the setting "iArmorWeightGreaves")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207afe8[];
extern "C" void Setting_iArmorWeightGreaves_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140017920() throw(...) {
    AddSetting<GameSettings>(iArmorWeightGreaves_Setting);
    crt_atexit(Setting_iArmorWeightGreaves_AtExit);
}
