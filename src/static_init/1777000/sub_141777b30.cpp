// name: Setting_fMagicDiseaseTransferBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab490 is the setting "fMagicDiseaseTransferBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab490[];

extern "C" void sub_141777b30() {
    DestroySetting<GameSettings>(fMagicDiseaseTransferBase_Setting);
}
