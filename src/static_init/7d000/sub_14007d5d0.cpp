// name: Setting_sTESVDLC2FlyingMountLandingMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af540 is the setting "sTESVDLC2FlyingMountLandingMessage")
#include "types/SettingInit.h"
extern "C" char desc_1420af540[];
extern "C" void dtor_1417881b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d5d0() throw(...) {
    AddSetting<GameSettings>(desc_1420af540);
    atexit(dtor_1417881b0);
}
