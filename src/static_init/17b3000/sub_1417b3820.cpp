// name: Setting_bDebugMultithreaded_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1898 is the setting "bDebugMultithreaded:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1898[];

extern "C" void sub_1417b3820() {
    DestroySetting<IniSettings>(bDebugMultithreaded_HAVOK_Setting);
}
