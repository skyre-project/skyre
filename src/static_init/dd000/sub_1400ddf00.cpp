// name: Setting_bDriveRagdollWithGraph_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5b10 is the setting "bDriveRagdollWithGraph:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5b10[];
extern "C" void dtor_1417b07d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ddf00() throw(...) {
    AddSetting<IniSettings>(bDriveRagdollWithGraph_Animation_Setting);
    crt_atexit(dtor_1417b07d0);
}
