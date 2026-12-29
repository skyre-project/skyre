// name: Setting_sActionPointsCrouch_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0bf0 is the setting "sActionPointsCrouch")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0bf0[];
extern "C" void dtor_14178ab30();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140081530() throw(...) {
    AddSetting<GameSettings>(sActionPointsCrouch_Setting);
    crt_atexit(dtor_14178ab30);
}
