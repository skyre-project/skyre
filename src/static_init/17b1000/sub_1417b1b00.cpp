// name: Setting_bLoadArchiveInMemory_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cec88 is the setting "bLoadArchiveInMemory:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cec88[];

extern "C" void sub_1417b1b00() {
    DestroySetting<IniSettings>(bLoadArchiveInMemory_Archive_Setting);
}
