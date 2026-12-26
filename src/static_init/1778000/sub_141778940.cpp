// name: Setting_fMagicTelekinesisBaseDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab370 is the setting "fMagicTelekinesisBaseDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab370[];

extern "C" void sub_141778940() {
    DestroySetting<GameSettings>(DAT_1420ab370);
}
