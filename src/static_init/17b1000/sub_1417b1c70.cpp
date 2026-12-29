// name: Setting_bForceAsync_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ced30 is the setting "bForceAsync:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ced30[];

extern "C" void sub_1417b1c70() {
    DestroySetting<IniSettings>(bForceAsync_Archive_Setting);
}
