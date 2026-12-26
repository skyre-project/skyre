// name: Setting_sUnlock_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aed00 is the setting "sUnlock")
#include "types/SettingInit.h"
extern "C" char desc_1420aed00[];
extern "C" void dtor_1417886b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007dcd0() throw(...) {
    AddSetting<GameSettings>(desc_1420aed00);
    atexit(dtor_1417886b0);
}
