// name: Setting_sVATSMessageZeroChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad950 is the setting "sVATSMessageZeroChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad950[];

extern "C" void sub_1417887f0() {
    DestroySetting<GameSettings>(sVATSMessageZeroChance_Setting);
}
