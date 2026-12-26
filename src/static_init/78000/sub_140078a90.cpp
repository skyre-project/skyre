// name: Setting_sRSMChinLength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae100 is the setting "sRSMChinLength")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMChinLength[];
extern "C" void dtor_141784bf0();
extern "C" int atexit(void (*)());

extern "C" void sub_140078a90() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMChinLength);
    atexit(dtor_141784bf0);
}
