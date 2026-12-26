// name: Setting_sAutosaveAbbrev_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae520 is the setting "sAutosaveAbbrev")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae520[];

extern "C" void sub_14177c810() {
    DestroySetting<GameSettings>(DAT_1420ae520);
}
