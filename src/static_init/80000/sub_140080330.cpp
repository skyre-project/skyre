// name: Setting_uiNumActorsAllowedToMorph_FaceGen_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b0770 is the setting "uiNumActorsAllowedToMorph:FaceGen")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0770[];
extern "C" void dtor_141789f90();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140080330() throw(...) {
    AddSetting<IniSettings>(DAT_1420b0770);
    crt_atexit(dtor_141789f90);
}
