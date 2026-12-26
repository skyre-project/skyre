// name: Setting_sTESVDLC2FlyingMountCancelLandingMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af558 is the setting "sTESVDLC2FlyingMountCancelLandingMessage")
#include "types/SettingInit.h"
extern "C" char desc_1420af558[];
extern "C" void dtor_141788110();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d4f0() throw(...) {
    AddSetting<GameSettings>(desc_1420af558);
    atexit(dtor_141788110);
}
