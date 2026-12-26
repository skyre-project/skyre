// name: Setting_iBallisticProjectilePathPickSegments_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4998 is the setting "iBallisticProjectilePathPickSegments")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4998[];

extern "C" void sub_14176ce10() {
    DestroySetting<GameSettings>(DAT_1420a4998);
}
