// name: Setting_sRSMComplexion_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af168 is the setting "sRSMComplexion")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMComplexion[];
extern "C" void dtor_141784c90();
extern "C" int atexit(void (*)());

extern "C" void sub_140078b70() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMComplexion);
    atexit(dtor_141784c90);
}
