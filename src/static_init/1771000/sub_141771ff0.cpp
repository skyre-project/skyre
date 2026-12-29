// name: Setting_fPersAdmireResp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7fe0 is the setting "fPersAdmireResp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7fe0[];

extern "C" void sub_141771ff0() {
    DestroySetting<GameSettings>(fPersAdmireResp_Setting);
}
