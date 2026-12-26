// name: Setting_sRSMJawWidth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adfc8 is the setting "sRSMJawWidth")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMJawWidth[];
extern "C" void dtor_141785500();
extern "C" int atexit(void (*)());

extern "C" void sub_140079740() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMJawWidth);
    atexit(dtor_141785500);
}
