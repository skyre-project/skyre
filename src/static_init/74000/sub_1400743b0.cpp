// name: Setting_sMakeDefaults_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad248 is the setting "sMakeDefaults")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad248[];
extern "C" void dtor_141781950();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400743b0() throw(...) {
    AddSetting<GameSettings>(sMakeDefaults_Setting);
    crt_atexit(dtor_141781950);
}
