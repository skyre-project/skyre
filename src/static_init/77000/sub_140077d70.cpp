// name: Setting_sPowers_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad7e8 is the setting "sPowers")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad7e8[];
extern "C" void dtor_141784290();
extern "C" int atexit(void (*)());

extern "C" void sub_140077d70() throw(...) {
    AddSetting<GameSettings>(sPowers_Setting);
    atexit(dtor_141784290);
}
