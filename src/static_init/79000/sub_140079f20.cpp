// name: Setting_sRSMSex_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ade18 is the setting "sRSMSex")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMSex[];
extern "C" void dtor_141785aa0();
extern "C" int atexit(void (*)());

extern "C" void sub_140079f20() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMSex);
    atexit(dtor_141785aa0);
}
