// name: Setting_bActivateFromSave_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5858 is the setting "bActivateFromSave:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5858[];
extern "C" void Setting_bActivateFromSave_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b3c0() throw(...) {
    AddSetting<IniSettings>(bActivateFromSave_General_Setting);
    crt_atexit(Setting_bActivateFromSave_General_AtExit);
}
