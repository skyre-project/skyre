// name: Setting_fCombatCoverSecondaryThreatMinDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2558 is the setting "fCombatCoverSecondaryThreatMinDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a2558[];
extern "C" void dtor_14175acb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038290() throw(...) {
    AddSetting<GameSettings>(desc_1420a2558);
    atexit(dtor_14175acb0);
}
