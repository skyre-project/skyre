// name: Setting_fDiffMultHPToPCVH_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa5d8 is the setting "fDiffMultHPToPCVH")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa5d8[];
extern "C" void dtor_14176f520();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058b70() throw(...) {
    AddSetting<GameSettings>(fDiffMultHPToPCVH_Setting);
    atexit(dtor_14176f520);
}
