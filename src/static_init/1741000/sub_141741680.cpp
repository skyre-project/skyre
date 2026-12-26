// name: Setting_sParticleArrayAttachExcludeList_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079180 is the setting "sParticleArrayAttachExcludeList")
#include "types/SettingInit.h"
extern "C" char DAT_142079180[];

extern "C" void sub_141741680() {
    DestroySetting<GameSettings>(DAT_142079180);
}
