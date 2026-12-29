// name: Setting_sMenuDisplayAutosaveName_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac318 is the setting "sMenuDisplayAutosaveName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac318[];
extern "C" void dtor_141781ae0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400745e0() throw(...) {
    AddSetting<GameSettings>(sMenuDisplayAutosaveName_Setting);
    crt_atexit(dtor_141781ae0);
}
