// name: Setting_fMagicBarrierDepth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab988 is the setting "fMagicBarrierDepth")
#include "types/SettingInit.h"
extern "C" char obj[];

extern "C" void sub_141777450() {
    DestroySetting<GameSettings>(obj);
}
