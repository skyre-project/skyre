// name: Setting_fSneakBaseValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209eb50 is the setting "fSneakBaseValue")
#include "types/SettingInit.h"
extern "C" char desc_14209eb50[];
extern "C" void dtor_1417557b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002fec0() throw(...) {
    AddSetting<GameSettings>(desc_14209eb50);
    atexit(dtor_1417557b0);
}
