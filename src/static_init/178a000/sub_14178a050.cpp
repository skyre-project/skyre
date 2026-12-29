// name: Setting_bDebugFaceGenMultithreading_Debug_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0788 is the setting "bDebugFaceGenMultithreading:Debug")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0788[];

extern "C" void sub_14178a050() {
    DestroySetting<IniSettings>(bDebugFaceGenMultithreading_Debug_Setting);
}
