// name: Setting_iAINPCRacePowerChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6780 is the setting "iAINPCRacePowerChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6780[];
extern "C" void dtor_14176caa0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140054b10() throw(...) {
    AddSetting<GameSettings>(iAINPCRacePowerChance_Setting);
    crt_atexit(dtor_14176caa0);
}
