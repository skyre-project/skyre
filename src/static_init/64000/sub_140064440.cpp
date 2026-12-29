// name: Setting_iTrainingMasterCost_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa338 is the setting "iTrainingMasterCost")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa338[];
extern "C" void dtor_141776be0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140064440() throw(...) {
    AddSetting<GameSettings>(iTrainingMasterCost_Setting);
    crt_atexit(dtor_141776be0);
}
