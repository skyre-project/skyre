// name: Setting_fTalkingDistance_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b06e0 is the setting "fTalkingDistance:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b06e0[];
extern "C" void dtor_141789f40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400802b0() throw(...) {
    AddSetting<IniSettings>(fTalkingDistance_LOD_Setting);
    crt_atexit(dtor_141789f40);
}
