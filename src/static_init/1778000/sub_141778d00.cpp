// name: Setting_fMagicTelekinesisMoveAccelerate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab1d8 is the setting "fMagicTelekinesisMoveAccelerate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab1d8[];

extern "C" void sub_141778d00() {
    DestroySetting<GameSettings>(fMagicTelekinesisMoveAccelerate_Setting);
}
