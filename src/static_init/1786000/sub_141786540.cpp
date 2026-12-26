// name: Setting_sReportModConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae940 is the setting "sReportModConfirm")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae940[];

extern "C" void sub_141786540() {
    DestroySetting<GameSettings>(DAT_1420ae940);
}
