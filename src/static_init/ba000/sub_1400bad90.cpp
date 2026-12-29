// name: Setting_sCannotCastShout_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420bb230 is the setting "sCannotCastShout")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb230[];
extern "C" void dtor_1417a8010();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bad90() throw(...) {
    AddSetting<GameSettings>(sCannotCastShout_Setting);
    crt_atexit(dtor_1417a8010);
}
