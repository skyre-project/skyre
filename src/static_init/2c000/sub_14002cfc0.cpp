// name: Setting_fKarmaModStealing_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c98 is the setting "fKarmaModStealing")
#include "types/SettingInit.h"
extern "C" char desc_1420a0c98[];
extern "C" void dtor_141753a50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002cfc0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0c98);
    atexit(dtor_141753a50);
}
