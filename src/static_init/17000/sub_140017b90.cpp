// name: Setting_sArmorWeightNone_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207afa0 is the setting "sArmorWeightNone")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207afa0[];
extern "C" void Setting_sArmorWeightNone_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140017b90() throw(...) {
    AddSetting<GameSettings>(sArmorWeightNone_Setting);
    crt_atexit(Setting_sArmorWeightNone_AtExit);
}
