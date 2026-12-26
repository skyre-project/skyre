// name: Setting_sRSMJawForward_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adff8 is the setting "sRSMJawForward")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMJawForward[];
extern "C" void dtor_141785460();
extern "C" int atexit(void (*)());

extern "C" void sub_140079660() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMJawForward);
    atexit(dtor_141785460);
}
