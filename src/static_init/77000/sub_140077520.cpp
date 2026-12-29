// name: Setting_sPauseText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad200 is the setting "sPauseText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad200[];
extern "C" void dtor_141783ca0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140077520() throw(...) {
    AddSetting<GameSettings>(sPauseText_Setting);
    crt_atexit(dtor_141783ca0);
}
