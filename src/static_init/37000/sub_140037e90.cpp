// name: Setting_fCombatCoverRangeMaxBufferDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a25a0 is the setting "fCombatCoverRangeMaxBufferDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a25a0[];
extern "C" void dtor_14175aa30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037e90() throw(...) {
    AddSetting<GameSettings>(desc_1420a25a0);
    atexit(dtor_14175aa30);
}
