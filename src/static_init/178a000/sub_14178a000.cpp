// name: Setting_bDebugFaceGenCriticalSection_Debug_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b07a0 is the setting "bDebugFaceGenCriticalSection:Debug")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b07a0[];

extern "C" void sub_14178a000() {
    DestroySetting<IniSettings>(bDebugFaceGenCriticalSection_Debug_Setting);
}
