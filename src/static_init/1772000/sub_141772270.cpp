// name: Setting_fPersBoastResp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8220 is the setting "fPersBoastResp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8220[];

extern "C" void sub_141772270() {
    DestroySetting<GameSettings>(fPersBoastResp_Setting);
}
