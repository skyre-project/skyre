// name: Setting_sRSMBrowWidth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae088 is the setting "sRSMBrowWidth")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMBrowWidth[];
extern "C" void dtor_1417849c0();
extern "C" int atexit(void (*)());

extern "C" void sub_140078780() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMBrowWidth);
    atexit(dtor_1417849c0);
}
