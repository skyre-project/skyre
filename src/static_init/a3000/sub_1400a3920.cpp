// name: Setting_fDragonLandingForPlayerNavMeshSize_GENERAL_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7080 is the setting "fDragonLandingForPlayerNavMeshSize:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7080[];
extern "C" void dtor_14179a300();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a3920() throw(...) {
    AddSetting<IniSettings>(fDragonLandingForPlayerNavMeshSize_GENERAL_Setting);
    atexit(dtor_14179a300);
}
