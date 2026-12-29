// name: Setting_iArrowMaxCount_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7320 is the setting "iArrowMaxCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7320[];
extern "C" void dtor_14176cd70();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140054f00() throw(...) {
    AddSetting<GameSettings>(iArrowMaxCount_Setting);
    crt_atexit(dtor_14176cd70);
}
