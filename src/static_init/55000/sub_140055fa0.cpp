// name: Setting_sBloodSplatterAlpha01OPTFilename_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6de0 is the setting "sBloodSplatterAlpha01OPTFilename")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6de0[];
extern "C" void dtor_14176d950();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055fa0() throw(...) {
    AddSetting<GameSettings>(sBloodSplatterAlpha01OPTFilename_Setting);
    crt_atexit(dtor_14176d950);
}
