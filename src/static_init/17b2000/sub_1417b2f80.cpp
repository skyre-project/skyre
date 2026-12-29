// name: Setting_bSynchronizeDynamicWidthAndHeight_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d04d8 is the setting "bSynchronizeDynamicWidthAndHeight:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d04d8[];

extern "C" void sub_1417b2f80() {
    DestroySetting<IniSettings>(bSynchronizeDynamicWidthAndHeight_Display_Setting);
}
