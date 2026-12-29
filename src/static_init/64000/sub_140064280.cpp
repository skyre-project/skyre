// name: Setting_iTrainingExpertCost_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa320 is the setting "iTrainingExpertCost")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa320[];
extern "C" void dtor_141776aa0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140064280() throw(...) {
    AddSetting<GameSettings>(iTrainingExpertCost_Setting);
    crt_atexit(dtor_141776aa0);
}
