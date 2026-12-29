// name: Setting_sDeleteSaveGame_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac420 is the setting "sDeleteSaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac420[];

extern "C" void sub_14177e250() {
    DestroySetting<GameSettings>(sDeleteSaveGame_Setting);
}
