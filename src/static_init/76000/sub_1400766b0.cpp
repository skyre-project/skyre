// name: Setting_sNoWaitInCell_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af330 is the setting "sNoWaitInCell")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af330[];
extern "C" void dtor_141783250();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400766b0() throw(...) {
    AddSetting<GameSettings>(sNoWaitInCell_Setting);
    crt_atexit(dtor_141783250);
}
