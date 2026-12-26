// name: Setting_bDisplayMarkWarning_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3bf8 is the setting "bDisplayMarkWarning:Animation")
#include "types/SettingInit.h"
extern "C" char Setting_bDisplayMarkWarning_Animation[];
extern "C" void dtor_141790220();
extern "C" int atexit(void (*)());

extern "C" void sub_1400902c0() throw(...) {
    AddSetting<IniSettings>(Setting_bDisplayMarkWarning_Animation);
    atexit(dtor_141790220);
}
