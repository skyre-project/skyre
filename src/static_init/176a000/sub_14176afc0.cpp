// name: Setting_fVATSRadialStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5418 is the setting "fVATSRadialStrength")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5418[];

extern "C" void sub_14176afc0() {
    DestroySetting<GameSettings>(DAT_1420a5418);
}
