// name: Setting_sDaedric_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afae0 is the setting "sDaedric")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afae0[];

extern "C" void sub_14177e020() {
    DestroySetting<GameSettings>(sDaedric_Setting);
}
