// name: Setting_fMagicBarrierHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab970 is the setting "fMagicBarrierHeight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab970[];

extern "C" void sub_1417774a0() {
    DestroySetting<GameSettings>(fMagicBarrierHeight_Setting);
}
