// name: Setting_fSneakSizeBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ec88 is the setting "fSneakSizeBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ec88[];

extern "C" void sub_141755da0() {
    DestroySetting<GameSettings>(fSneakSizeBase_Setting);
}
