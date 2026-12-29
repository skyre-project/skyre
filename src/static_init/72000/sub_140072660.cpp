// name: Setting_sHealth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad5c0 is the setting "sHealth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad5c0[];
extern "C" void dtor_141780460();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072660() throw(...) {
    AddSetting<GameSettings>(sHealth_Setting);
    crt_atexit(dtor_141780460);
}
