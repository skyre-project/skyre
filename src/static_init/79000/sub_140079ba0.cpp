// name: Setting_sRSMNoseColor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af1f8 is the setting "sRSMNoseColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMNoseColor[];
extern "C" void dtor_141785820();
extern "C" int atexit(void (*)());

extern "C" void sub_140079ba0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMNoseColor);
    atexit(dtor_141785820);
}
