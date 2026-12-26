// name: Setting_fKnockdownChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7260 is the setting "fKnockdownChance")
#include "types/SettingInit.h"
extern "C" char desc_1420a7260[];
extern "C" void dtor_141768040();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d460() throw(...) {
    AddSetting<GameSettings>(desc_1420a7260);
    atexit(dtor_141768040);
}
