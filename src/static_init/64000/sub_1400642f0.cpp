// name: Setting_iTrainingExpertSkill_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8760 is the setting "iTrainingExpertSkill")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8760[];
extern "C" void dtor_141776af0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400642f0() throw(...) {
    AddSetting<GameSettings>(iTrainingExpertSkill_Setting);
    crt_atexit(dtor_141776af0);
}
