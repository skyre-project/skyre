// name: Setting_fMagickaReturnBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab058 is the setting "fMagickaReturnBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab058[];

extern "C" void sub_1417792f0() {
    DestroySetting<GameSettings>(fMagickaReturnBase_Setting);
}
