// name: Setting_bMultiThreadBoneUpdate_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5a00 is the setting "bMultiThreadBoneUpdate:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5a00[];
extern "C" void dtor_1417b0600();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ddbe0() throw(...) {
    AddSetting<IniSettings>(bMultiThreadBoneUpdate_Animation_Setting);
    crt_atexit(dtor_1417b0600);
}
