// name: Setting_fKarmaModMurderingNonEvilCreature_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c80 is the setting "fKarmaModMurderingNonEvilCreature")
#include "types/SettingInit.h"
extern "C" char desc_1420a0c80[];
extern "C" void dtor_1417539b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002cec0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0c80);
    atexit(dtor_1417539b0);
}
