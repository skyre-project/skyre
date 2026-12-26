// name: Setting_sActionMapping_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae4c0 is the setting "sActionMapping")
#include "types/SettingInit.h"
extern "C" char desc_1420ae4c0[];
extern "C" void dtor_14177bd20();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c2a0() throw(...) {
    AddSetting<GameSettings>(desc_1420ae4c0);
    atexit(dtor_14177bd20);
}
