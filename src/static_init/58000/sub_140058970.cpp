// name: Setting_fDiffMultHPToPCH_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa5c0 is the setting "fDiffMultHPToPCH")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa5c0[];
extern "C" void dtor_14176f3e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058970() throw(...) {
    AddSetting<GameSettings>(fDiffMultHPToPCH_Setting);
    atexit(dtor_14176f3e0);
}
