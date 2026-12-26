// name: Setting_fMinesDelayMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a65b8 is the setting "fMinesDelayMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a65b8[];
extern "C" void dtor_1417684a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004db60() throw(...) {
    AddSetting<GameSettings>(desc_1420a65b8);
    atexit(dtor_1417684a0);
}
