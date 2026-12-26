// name: Setting_fMagicDiseaseTransferMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab4a8 is the setting "fMagicDiseaseTransferMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab4a8[];

extern "C" void sub_141777b80() {
    DestroySetting<GameSettings>(DAT_1420ab4a8);
}
