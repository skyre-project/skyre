// name: Setting_sGFWLive_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae640 is the setting "sGFWLive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae640[];
extern "C" void dtor_14177f740();
extern "C" int atexit(void (*)());

extern "C" void sub_140071400() throw(...) {
    AddSetting<GameSettings>(sGFWLive_Setting);
    atexit(dtor_14177f740);
}
