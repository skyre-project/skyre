// name: Setting_fCombatThreatViewCone_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3758 is the setting "fCombatThreatViewCone")
#include "types/SettingInit.h"
extern "C" char desc_1420a3758[];
extern "C" void dtor_141760fc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042110() throw(...) {
    AddSetting<GameSettings>(desc_1420a3758);
    atexit(dtor_141760fc0);
}
