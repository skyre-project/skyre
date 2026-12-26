// name: Setting_bUseMultiThreadedFaceGen_BackgroundLoad_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b06f8 is the setting "bUseMultiThreadedFaceGen:BackgroundLoad")
#include "types/SettingInit.h"
extern "C" char DAT_1420b06f8[];
extern "C" void dtor_141789e50();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140080150() throw(...) {
    AddSetting<IniSettings>(DAT_1420b06f8);
    crt_atexit(dtor_141789e50);
}
