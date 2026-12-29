// name: Setting_fMaxSubtitleDistance_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb9b8 is the setting "fMaxSubtitleDistance:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb9b8[];
extern "C" void dtor_1417a9db0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400be0a0() throw(...) {
    AddSetting<IniSettings>(fMaxSubtitleDistance_Interface_Setting);
    atexit(dtor_1417a9db0);
}
