// name: Setting_fCombatAnticipatedLocationCheckDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1688 is the setting "fCombatAnticipatedLocationCheckDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a1688[];
extern "C" void dtor_141758d20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035010() throw(...) {
    AddSetting<GameSettings>(desc_1420a1688);
    atexit(dtor_141758d20);
}
