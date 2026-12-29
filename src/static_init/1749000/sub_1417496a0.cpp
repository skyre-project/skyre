// name: Setting_sRefAttachNodeName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207bcf0 is the setting "sRefAttachNodeName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bcf0[];

extern "C" void sub_1417496a0() {
    DestroySetting<GameSettings>(sRefAttachNodeName_Setting);
}
