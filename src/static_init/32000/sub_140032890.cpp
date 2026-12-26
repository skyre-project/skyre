// name: Setting_iDragonOrbitMarkerReference_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0410 is the setting "iDragonOrbitMarkerReference")
#include "types/SettingInit.h"
extern "C" char desc_1420a0410[];
extern "C" void dtor_1417572e0();
extern "C" int atexit(void (*)());

extern "C" void sub_140032890() throw(...) {
    AddSetting<GameSettings>(desc_1420a0410);
    atexit(dtor_1417572e0);
}
