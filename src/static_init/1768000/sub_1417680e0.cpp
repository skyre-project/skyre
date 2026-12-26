// name: Setting_fKnockdownDamageBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7230 is the setting "fKnockdownDamageBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7230[];

extern "C" void sub_1417680e0() {
    DestroySetting<GameSettings>(DAT_1420a7230);
}
