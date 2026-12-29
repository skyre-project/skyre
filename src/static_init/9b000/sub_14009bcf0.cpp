// name: Setting_bEnableFriendHenchman_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6170 is the setting "bEnableFriendHenchman:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6170[];
extern "C" void dtor_141795150();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009bcf0() throw(...) {
    AddSetting<IniSettings>(bEnableFriendHenchman_General_Setting);
    crt_atexit(dtor_141795150);
}
