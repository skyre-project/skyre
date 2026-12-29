// name: Setting_iActorTorsoMaxRotation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a03c8 is the setting "iActorTorsoMaxRotation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a03c8[];

extern "C" void sub_141756c50() {
    DestroySetting<GameSettings>(iActorTorsoMaxRotation_Setting);
}
