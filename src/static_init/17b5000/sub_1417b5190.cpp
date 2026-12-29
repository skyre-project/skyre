// name: Setting_fUnsupportCastLength_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2598 is the setting "fUnsupportCastLength:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2598[];

extern "C" void sub_1417b5190() {
    DestroySetting<IniSettings>(fUnsupportCastLength_HAVOK_Setting);
}
