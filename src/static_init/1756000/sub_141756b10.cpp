// name: Setting_iAINumberDaysToStayBribed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0fc8 is the setting "iAINumberDaysToStayBribed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0fc8[];

extern "C" void sub_141756b10() {
    DestroySetting<GameSettings>(iAINumberDaysToStayBribed_Setting);
}
