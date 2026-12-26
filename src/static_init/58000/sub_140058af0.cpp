// name: Setting_fDiffMultHPToPCVE_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa578 is the setting "fDiffMultHPToPCVE")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa578[];
extern "C" void dtor_14176f4d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058af0() throw(...) {
    AddSetting<GameSettings>(DAT_1420aa578);
    atexit(dtor_14176f4d0);
}
