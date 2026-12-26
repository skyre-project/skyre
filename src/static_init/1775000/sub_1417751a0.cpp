// name: Setting_fZKeySpringElasticity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa020 is the setting "fZKeySpringElasticity")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeySpringElasticity[];

extern "C" void sub_1417751a0() {
    DestroySetting<GameSettings>(Setting_fZKeySpringElasticity);
}
