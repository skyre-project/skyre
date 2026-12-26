// name: Setting_sStealFrom_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aee50 is the setting "sStealFrom")
#include "types/SettingInit.h"
extern "C" char desc_1420aee50[];
extern "C" void dtor_141787e40();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d100() throw(...) {
    AddSetting<GameSettings>(desc_1420aee50);
    atexit(dtor_141787e40);
}
