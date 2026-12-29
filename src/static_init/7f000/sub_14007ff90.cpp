// name: Setting_bLoadBackgroundFaceGen_BackgroundLoad_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b0728 is the setting "bLoadBackgroundFaceGen:BackgroundLoad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0728[];
extern "C" void dtor_141789d10();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14007ff90() throw(...) {
    AddSetting<IniSettings>(bLoadBackgroundFaceGen_BackgroundLoad_Setting);
    crt_atexit(dtor_141789d10);
}
