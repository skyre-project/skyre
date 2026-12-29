// name: Setting_sOpenedContainer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acbe8 is the setting "sOpenedContainer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acbe8[];
extern "C" void dtor_1417838e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076fe0() throw(...) {
    AddSetting<GameSettings>(sOpenedContainer_Setting);
    crt_atexit(dtor_1417838e0);
}
