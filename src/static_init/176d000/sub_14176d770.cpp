// name: Setting_iVATSStrangerMaxHP_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a56b8 is the setting "iVATSStrangerMaxHP")
#include "types/SettingInit.h"
extern "C" char DAT_1420a56b8[];

extern "C" void sub_14176d770() {
    DestroySetting<GameSettings>(DAT_1420a56b8);
}
