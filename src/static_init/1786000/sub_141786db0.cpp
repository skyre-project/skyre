// name: Setting_sSaveNotAvailable_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac270 is the setting "sSaveNotAvailable")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac270[];

extern "C" void sub_141786db0() {
    DestroySetting<GameSettings>(sSaveNotAvailable_Setting);
}
