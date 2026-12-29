// name: Setting_fMouseCursorSpeed_Interface_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d30d0 is the setting "fMouseCursorSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d30d0[];

extern "C" void sub_1417b59a0() {
    DestroySetting<IniPrefSettings>(fMouseCursorSpeed_Interface_Setting);
}
