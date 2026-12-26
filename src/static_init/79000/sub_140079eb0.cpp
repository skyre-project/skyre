// name: Setting_sRSMScars_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adf68 is the setting "sRSMScars")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMScars[];
extern "C" void dtor_141785a50();
extern "C" int atexit(void (*)());

extern "C" void sub_140079eb0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMScars);
    atexit(dtor_141785a50);
}
