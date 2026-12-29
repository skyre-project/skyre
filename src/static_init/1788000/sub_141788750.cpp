// name: Setting_sVATSMessageLowAP_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad938 is the setting "sVATSMessageLowAP")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad938[];

extern "C" void sub_141788750() {
    DestroySetting<GameSettings>(sVATSMessageLowAP_Setting);
}
