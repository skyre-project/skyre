// name: Setting_bUseRaceMorph_FaceGen_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b0740 is the setting "bUseRaceMorph:FaceGen")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0740[];
extern "C" void dtor_141789ea0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400801c0() throw(...) {
    AddSetting<IniSettings>(bUseRaceMorph_FaceGen_Setting);
    crt_atexit(dtor_141789ea0);
}
