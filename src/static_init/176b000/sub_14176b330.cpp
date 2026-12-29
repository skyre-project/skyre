// name: Setting_fVATSStrangerDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5688 is the setting "fVATSStrangerDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5688[];

extern "C" void sub_14176b330() {
    DestroySetting<GameSettings>(fVATSStrangerDistance_Setting);
}
