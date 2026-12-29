// name: Setting_bDrawAnimPoseInVDB_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5b28 is the setting "bDrawAnimPoseInVDB:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5b28[];
extern "C" void dtor_1417b0780();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400dde90() throw(...) {
    AddSetting<IniSettings>(bDrawAnimPoseInVDB_Animation_Setting);
    crt_atexit(dtor_1417b0780);
}
