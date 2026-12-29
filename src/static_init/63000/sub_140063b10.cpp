// name: Setting_iPersuasionDemandGold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a82f8 is the setting "iPersuasionDemandGold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a82f8[];
extern "C" void dtor_141776550();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140063b10() throw(...) {
    AddSetting<GameSettings>(iPersuasionDemandGold_Setting);
    crt_atexit(dtor_141776550);
}
