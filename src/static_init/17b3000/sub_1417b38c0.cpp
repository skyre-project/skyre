// name: Setting_bUseWorldLock_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d18c8 is the setting "bUseWorldLock:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d18c8[];

extern "C" void sub_1417b38c0() {
    DestroySetting<IniSettings>(bUseWorldLock_HAVOK_Setting);
}
