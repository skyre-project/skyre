// name: Setting_bDebugMultithreaded_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1898 is the setting "bDebugMultithreaded:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1898[];

extern "C" void sub_1417b3820() {
    DestroySetting<IniSettings>(DAT_1420d1898);
}
