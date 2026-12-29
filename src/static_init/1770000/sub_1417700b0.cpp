// name: Setting_fGameplayImpulseScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e40 is the setting "fGameplayImpulseScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9e40[];

extern "C" void sub_1417700b0() {
    DestroySetting<GameSettings>(fGameplayImpulseScale_Setting);
}
