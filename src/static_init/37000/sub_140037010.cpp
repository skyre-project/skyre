// name: Setting_fCombatChangeProcessFaceTargetDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1718 is the setting "fCombatChangeProcessFaceTargetDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a1718[];
extern "C" void dtor_14175a120();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037010() throw(...) {
    AddSetting<GameSettings>(desc_1420a1718);
    atexit(dtor_14175a120);
}
