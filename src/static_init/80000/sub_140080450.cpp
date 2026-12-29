// name: Setting_bDebugFaceGenMultithreading_Debug_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b0788 is the setting "bDebugFaceGenMultithreading:Debug")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0788[];
extern "C" void dtor_14178a050();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140080450() throw(...) {
    AddSetting<IniSettings>(bDebugFaceGenMultithreading_Debug_Setting);
    crt_atexit(dtor_14178a050);
}
