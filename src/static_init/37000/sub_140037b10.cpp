// name: Setting_fCombatCoverEdgeOffsetDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a24b0 is the setting "fCombatCoverEdgeOffsetDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a24b0[];
extern "C" void dtor_14175a800();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037b10() throw(...) {
    AddSetting<GameSettings>(desc_1420a24b0);
    atexit(dtor_14175a800);
}
