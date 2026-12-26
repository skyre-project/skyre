// name: Setting_sOf_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af468 is the setting "sOf")
#include "types/SettingInit.h"
extern "C" char DAT_1420af468[];
extern "C" void dtor_1417836b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076cd0() throw(...) {
    AddSetting<GameSettings>(DAT_1420af468);
    crt_atexit(dtor_1417836b0);
}
