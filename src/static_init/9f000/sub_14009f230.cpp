// name: Setting_uStreamingThreshold_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5cd8 is the setting "uStreamingThreshold:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b5cd8[];
extern "C" void dtor_1417973d0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009f230() throw(...) {
    AddSetting<IniSettings>(desc_1420b5cd8);
    atexit(dtor_1417973d0);
}
