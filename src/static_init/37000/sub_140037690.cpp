// name: Setting_fCombatCloseRangeTrackTargetDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ef8 is the setting "fCombatCloseRangeTrackTargetDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a1ef8[];
extern "C" void dtor_14175a530();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037690() throw(...) {
    AddSetting<GameSettings>(desc_1420a1ef8);
    atexit(dtor_14175a530);
}
