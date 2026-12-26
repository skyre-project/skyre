// name: Setting_sWood_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afc30 is the setting "sWood")
#include "types/SettingInit.h"
extern "C" char desc_1420afc30[];
extern "C" void dtor_141788e30();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e750() throw(...) {
    AddSetting<GameSettings>(desc_1420afc30);
    atexit(dtor_141788e30);
}
