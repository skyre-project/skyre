// name: Setting_sDefaultMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acdf8 is the setting "sDefaultMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acdf8[];

extern "C" void sub_14177e0c0() {
    DestroySetting<GameSettings>(sDefaultMessage_Setting);
}
