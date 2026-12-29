// name: Setting_sBloodSplatterColor01OPTFilename_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6df8 is the setting "sBloodSplatterColor01OPTFilename")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6df8[];
extern "C" void dtor_14176d9a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140056010() throw(...) {
    AddSetting<GameSettings>(sBloodSplatterColor01OPTFilename_Setting);
    crt_atexit(dtor_14176d9a0);
}
