// name: Setting_bAllowProfileTransfer_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5468 is the setting "bAllowProfileTransfer:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5468[];
extern "C" void dtor_141793730();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009a0f0() throw(...) {
    AddSetting<IniSettings>(bAllowProfileTransfer_SaveGame_Setting);
    crt_atexit(dtor_141793730);
}
