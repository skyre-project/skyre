// name: Setting_fMeshLODFadeTime_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6758 is the setting "fMeshLODFadeTime:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6758[];
extern "C" void dtor_1417c0d60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ff470() throw(...) {
    AddSetting<IniSettings>(fMeshLODFadeTime_Display_Setting);
    atexit(dtor_1417c0d60);
}
