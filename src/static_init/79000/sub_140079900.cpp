// name: Setting_sRSMMouthForward_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae0d0 is the setting "sRSMMouthForward")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMMouthForward[];
extern "C" void dtor_141785640();
extern "C" int atexit(void (*)());

extern "C" void sub_140079900() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMMouthForward);
    atexit(dtor_141785640);
}
