// name: Setting_sMenuDisplayNewSave_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac2e8 is the setting "sMenuDisplayNewSave")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac2e8[];
extern "C" void dtor_141781bd0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074730() throw(...) {
    AddSetting<GameSettings>(sMenuDisplayNewSave_Setting);
    crt_atexit(dtor_141781bd0);
}
