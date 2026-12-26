// name: Setting_fMouseCursorSpeed_Interface_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d30d0 is the setting "fMouseCursorSpeed:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420d30d0[];

extern "C" void sub_1417b59a0() {
    DestroySetting<IniPrefSettings>(DAT_1420d30d0);
}
