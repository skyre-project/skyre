// name: Setting_fPersBoastStre_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8238 is the setting "fPersBoastStre")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8238[];

extern "C" void sub_1417722c0() {
    DestroySetting<GameSettings>(fPersBoastStre_Setting);
}
