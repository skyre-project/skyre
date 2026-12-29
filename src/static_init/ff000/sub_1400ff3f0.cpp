// name: Setting_fMeshLODFadePercentDefault_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6740 is the setting "fMeshLODFadePercentDefault:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6740[];
extern "C" void dtor_1417c0d10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ff3f0() throw(...) {
    AddSetting<IniPrefSettings>(fMeshLODFadePercentDefault_Display_Setting);
    atexit(dtor_1417c0d10);
}
