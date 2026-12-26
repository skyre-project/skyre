// name: Setting_sRSMBrowTypes_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aded8 is the setting "sRSMBrowTypes")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMBrowTypes[];
extern "C" void dtor_141784970();
extern "C" int atexit(void (*)());

extern "C" void sub_140078710() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMBrowTypes);
    atexit(dtor_141784970);
}
