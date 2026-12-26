// name: Setting_sExpert_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae7c0 is the setting "sExpert")
#include "types/SettingInit.h"
extern "C" char Setting_sExpert[];
extern "C" void dtor_14177f290();
extern "C" int atexit(void (*)());

extern "C" void sub_140070d70() throw(...) {
    AddSetting<GameSettings>(Setting_sExpert);
    atexit(dtor_14177f290);
}
