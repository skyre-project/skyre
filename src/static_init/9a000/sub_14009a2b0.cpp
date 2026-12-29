// name: Setting_bConvertNonUtilitySaves_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b54b0 is the setting "bConvertNonUtilitySaves:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b54b0[];
extern "C" void dtor_141793870();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009a2b0() throw(...) {
    AddSetting<IniSettings>(bConvertNonUtilitySaves_SaveGame_Setting);
    crt_atexit(dtor_141793870);
}
