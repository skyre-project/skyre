// name: Setting_fCombatCoverRangeMinBufferDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2588 is the setting "fCombatCoverRangeMinBufferDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a2588[];
extern "C" void dtor_14175aad0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037f90() throw(...) {
    AddSetting<GameSettings>(desc_1420a2588);
    atexit(dtor_14175aad0);
}
