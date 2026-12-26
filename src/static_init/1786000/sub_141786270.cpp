// name: Setting_sReportModCat_Harassment_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0230 is the setting "sReportModCat_Harassment")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0230[];

extern "C" void sub_141786270() {
    DestroySetting<GameSettings>(DAT_1420b0230);
}
