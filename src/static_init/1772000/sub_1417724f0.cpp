// name: Setting_fPersBullyResp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8160 is the setting "fPersBullyResp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8160[];

extern "C" void sub_1417724f0() {
    DestroySetting<GameSettings>(fPersBullyResp_Setting);
}
