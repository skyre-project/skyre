// name: Setting_sNoEatQuestItem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af7b0 is the setting "sNoEatQuestItem")
#include "types/SettingInit.h"
extern "C" char DAT_1420af7b0[];

extern "C" void sub_1417826c0() {
    DestroySetting<GameSettings>(DAT_1420af7b0);
}
