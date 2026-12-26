// name: Setting_iFavoritesDisplayTime_Interface_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420bacb0 is the setting "iFavoritesDisplayTime:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bacb0[];
extern "C" void dtor_1417a6920();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b8200() throw(...) {
    AddSetting<GameSettings>(desc_1420bacb0);
    atexit(dtor_1417a6920);
}
