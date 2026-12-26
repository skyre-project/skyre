// name: Setting_sKeyLocked_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ace58 is the setting "sKeyLocked")
#include "types/SettingInit.h"
extern "C" char DAT_1420ace58[];
extern "C" void dtor_141780c30();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073150() throw(...) {
    AddSetting<GameSettings>(DAT_1420ace58);
    crt_atexit(dtor_141780c30);
}
