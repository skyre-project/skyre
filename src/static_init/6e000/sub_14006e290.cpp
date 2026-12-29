// name: Setting_sChooseSoulGem_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad530 is the setting "sChooseSoulGem")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad530[];
extern "C" void dtor_14177d3f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e290() throw(...) {
    AddSetting<GameSettings>(sChooseSoulGem_Setting);
    atexit(dtor_14177d3f0);
}
