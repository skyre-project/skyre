// name: Setting_iCommonSoulActorLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aba30 is the setting "iCommonSoulActorLevel")
#include "types/SettingInit.h"
extern "C" char DAT_1420aba30[];

extern "C" void sub_141779f70() {
    DestroySetting<GameSettings>(DAT_1420aba30);
}
