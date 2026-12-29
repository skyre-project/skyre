// name: Setting_sCantLoadSettings_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae670 is the setting "sCantLoadSettings")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae670[];
extern "C" void dtor_14177cf90();
extern "C" int atexit(void (*)());

extern "C" void sub_14006dc70() throw(...) {
    AddSetting<GameSettings>(sCantLoadSettings_Setting);
    atexit(dtor_14177cf90);
}
