// name: Setting_bBackgroundLoadLipFiles_BackgroundLoad_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6860 is the setting "bBackgroundLoadLipFiles:BackgroundLoad")
#include "types/SettingInit.h"
extern "C" char desc_1420b6860[];
extern "C" void dtor_141798380();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a0fd0() throw(...) {
    AddSetting<IniSettings>(desc_1420b6860);
    atexit(dtor_141798380);
}
