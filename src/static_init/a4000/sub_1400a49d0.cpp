// name: Setting_bDebugFlyingMountLeash_Debug_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7560 is the setting "bDebugFlyingMountLeash:Debug")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7560[];
extern "C" void dtor_14179ad90();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a49d0() throw(...) {
    AddSetting<IniSettings>(bDebugFlyingMountLeash_Debug_Setting);
    atexit(dtor_14179ad90);
}
