// name: Setting_iArrestOnSightViolent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a07d0 is the setting "iArrestOnSightViolent")
#include "types/SettingInit.h"
extern "C" char desc_1420a07d0[];
extern "C" void dtor_141756de0();
extern "C" int atexit(void (*)());

extern "C" void sub_140032190() throw(...) {
    AddSetting<GameSettings>(desc_1420a07d0);
    atexit(dtor_141756de0);
}
