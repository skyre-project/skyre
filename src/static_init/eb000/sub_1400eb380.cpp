// name: Setting_bWONameSync_Havok_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1a58 is the setting "bWONameSync:Havok")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1a58[];
extern "C" void Setting_bWONameSync_Havok_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eb380() throw(...) {
    AddSetting<IniSettings>(bWONameSync_Havok_Setting);
    crt_atexit(Setting_bWONameSync_Havok_AtExit);
}
