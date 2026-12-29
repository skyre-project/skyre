// name: Setting_fMeshLODLevel2FadeDist_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d66e0 is the setting "fMeshLODLevel2FadeDist:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d66e0[];
extern "C" void dtor_1417c0e50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ff5f0() throw(...) {
    AddSetting<IniPrefSettings>(fMeshLODLevel2FadeDist_Display_Setting);
    atexit(dtor_1417c0e50);
}
