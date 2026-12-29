// name: Setting_iClassWarrior_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9948 is the setting "iClassWarrior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9948[];
extern "C" void dtor_141775970();
extern "C" int atexit(void (*)());

extern "C" void sub_140062a70() throw(...) {
    AddSetting<GameSettings>(iClassWarrior_Setting);
    atexit(dtor_141775970);
}
