// name: Setting_fVATSTargetActorHeightPanMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6318 is the setting "fVATSTargetActorHeightPanMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6318[];

extern "C" void sub_14176b3d0() {
    DestroySetting<GameSettings>(DAT_1420a6318);
}
