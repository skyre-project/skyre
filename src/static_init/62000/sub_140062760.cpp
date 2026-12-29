// name: Setting_iClassPilgrim_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a98a0 is the setting "iClassPilgrim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a98a0[];
extern "C" void dtor_141775740();
extern "C" int atexit(void (*)());

extern "C" void sub_140062760() throw(...) {
    AddSetting<GameSettings>(iClassPilgrim_Setting);
    atexit(dtor_141775740);
}
