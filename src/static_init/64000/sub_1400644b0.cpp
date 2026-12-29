// name: Setting_iTrainingMasterSkill_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8778 is the setting "iTrainingMasterSkill")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8778[];
extern "C" void dtor_141776c30();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400644b0() throw(...) {
    AddSetting<GameSettings>(iTrainingMasterSkill_Setting);
    crt_atexit(dtor_141776c30);
}
