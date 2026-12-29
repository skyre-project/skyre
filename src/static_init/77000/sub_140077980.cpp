// name: Setting_sPleaseStandBy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae748 is the setting "sPleaseStandBy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae748[];
extern "C" void dtor_141783fc0();
extern "C" int atexit(void (*)());

extern "C" void sub_140077980() throw(...) {
    AddSetting<GameSettings>(sPleaseStandBy_Setting);
    atexit(dtor_141783fc0);
}
