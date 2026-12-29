// name: Setting_bUseMovementBlockedPackage_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6a58 is the setting "bUseMovementBlockedPackage:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6a58[];
extern "C" void dtor_141798740();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a1510() throw(...) {
    AddSetting<IniSettings>(bUseMovementBlockedPackage_General_Setting);
    atexit(dtor_141798740);
}
