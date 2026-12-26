// name: Setting_bCullingJobEnablePlaneOptimization_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf7a0 is the setting "bCullingJobEnablePlaneOptimization:General")
#include "types/SettingInit.h"
extern "C" char Setting_bCullingJobEnablePlaneOptimization_General[];
extern "C" void dtor_1417b2540();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e8720() throw(...) {
    AddSetting<IniSettings>(Setting_bCullingJobEnablePlaneOptimization_General);
    crt_atexit(dtor_1417b2540);
}
