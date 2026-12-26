// name: Setting_sRSMNoseTypes_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ade90 is the setting "sRSMNoseTypes")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMNoseTypes[];

extern "C" void sub_141785910() {
    DestroySetting<GameSettings>(Setting_sRSMNoseTypes);
}
