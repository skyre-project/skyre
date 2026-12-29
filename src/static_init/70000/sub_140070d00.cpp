// name: Setting_sExitGameAffirm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae3b8 is the setting "sExitGameAffirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae3b8[];
extern "C" void dtor_14177f240();
extern "C" int atexit(void (*)());

extern "C" void sub_140070d00() throw(...) {
    AddSetting<GameSettings>(sExitGameAffirm_Setting);
    atexit(dtor_14177f240);
}
