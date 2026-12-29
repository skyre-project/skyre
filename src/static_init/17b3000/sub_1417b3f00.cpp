// name: Setting_bWONameSync_Havok_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1a58 is the setting "bWONameSync:Havok")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1a58[];

extern "C" void sub_1417b3f00() {
    DestroySetting<IniSettings>(bWONameSync_Havok_Setting);
}
