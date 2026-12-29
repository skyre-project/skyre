// name: Setting_sDropEquippedItemWarning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac120 is the setting "sDropEquippedItemWarning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac120[];

extern "C" void sub_14177c310() {
    DestroySetting<GameSettings>(sDropEquippedItemWarning_Setting);
}
