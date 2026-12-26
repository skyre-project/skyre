// name: Setting_fLodDistance_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b06c8 is the setting "fLodDistance:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420b06c8[];
extern "C" void dtor_141789ef0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140080230() throw(...) {
    AddSetting<IniSettings>(DAT_1420b06c8);
    crt_atexit(dtor_141789ef0);
}
