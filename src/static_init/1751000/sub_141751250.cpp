// name: Setting_fAiAcquirePickBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f780 is the setting "fAiAcquirePickBase")
#include "types/SettingInit.h"
extern "C" char DAT_14209f780[];

extern "C" void sub_141751250() {
    DestroySetting<GameSettings>(DAT_14209f780);
}
