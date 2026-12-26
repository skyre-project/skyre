// name: Setting_iArrestOnSightNonViolent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a07b8 is the setting "iArrestOnSightNonViolent")
#include "types/SettingInit.h"
extern "C" char desc_1420a07b8[];
extern "C" void dtor_141756d90();
extern "C" int atexit(void (*)());

extern "C" void sub_140032120() throw(...) {
    AddSetting<GameSettings>(desc_1420a07b8);
    atexit(dtor_141756d90);
}
