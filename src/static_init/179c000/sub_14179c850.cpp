// name: Setting_iFlyingMountSlowestQueuedRefCount_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7578 is the setting "iFlyingMountSlowestQueuedRefCount:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7578[];

extern "C" void sub_14179c850() {
    DestroySetting<IniSettings>(iFlyingMountSlowestQueuedRefCount_GENERAL_Setting);
}
