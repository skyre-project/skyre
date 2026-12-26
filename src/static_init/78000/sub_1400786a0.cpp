// name: Setting_sRSMBrowHeight_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae070 is the setting "sRSMBrowHeight")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMBrowHeight[];
extern "C" void dtor_141784920();
extern "C" int atexit(void (*)());

extern "C" void sub_1400786a0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMBrowHeight);
    atexit(dtor_141784920);
}
