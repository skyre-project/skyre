// name: Setting_bSendNonVisibleBehaviorGraphsToSPU_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5a18 is the setting "bSendNonVisibleBehaviorGraphsToSPU:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5a18[];
extern "C" void dtor_1417b0650();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ddc50() throw(...) {
    AddSetting<IniSettings>(bSendNonVisibleBehaviorGraphsToSPU_Animation_Setting);
    crt_atexit(dtor_1417b0650);
}
