// name: Setting_sFailedActivation_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aea48 is the setting "sFailedActivation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aea48[];
extern "C" void dtor_14177f380();
extern "C" int atexit(void (*)());

extern "C" void sub_140070ec0() throw(...) {
    AddSetting<GameSettings>(sFailedActivation_Setting);
    atexit(dtor_14177f380);
}
