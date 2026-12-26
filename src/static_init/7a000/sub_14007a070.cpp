// name: Setting_sRSMWeight_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ade30 is the setting "sRSMWeight")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMWeight[];
extern "C" void dtor_141785b90();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a070() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMWeight);
    atexit(dtor_141785b90);
}
