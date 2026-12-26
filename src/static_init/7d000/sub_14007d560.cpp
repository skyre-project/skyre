// name: Setting_sTESVDLC2FlyingMountCannotLandMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af528 is the setting "sTESVDLC2FlyingMountCannotLandMessage")
#include "types/SettingInit.h"
extern "C" char desc_1420af528[];
extern "C" void dtor_141788160();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d560() throw(...) {
    AddSetting<GameSettings>(desc_1420af528);
    atexit(dtor_141788160);
}
