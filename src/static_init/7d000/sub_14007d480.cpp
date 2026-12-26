// name: Setting_sTESVDLC2FlyingDragonNoCastMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af510 is the setting "sTESVDLC2FlyingDragonNoCastMessage")
#include "types/SettingInit.h"
extern "C" char desc_1420af510[];
extern "C" void dtor_1417880c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d480() throw(...) {
    AddSetting<GameSettings>(desc_1420af510);
    atexit(dtor_1417880c0);
}
