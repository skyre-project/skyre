// name: Setting_fVATSParalyzePalmChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a56e8 is the setting "fVATSParalyzePalmChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a56e8[];

extern "C" void sub_14176ad90() {
    DestroySetting<GameSettings>(DAT_1420a56e8);
}
