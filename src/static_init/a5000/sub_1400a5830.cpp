// name: Setting_fMapMarkerUpdateTime_GamePlay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7210 is the setting "fMapMarkerUpdateTime:GamePlay")
#include "types/SettingInit.h"
extern "C" char desc_1420b7210[];
extern "C" void dtor_14179c250();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5830() throw(...) {
    AddSetting<IniSettings>(desc_1420b7210);
    atexit(dtor_14179c250);
}
