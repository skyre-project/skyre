// name: Setting_fVATSDestructibleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ae8 is the setting "fVATSDestructibleMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7ae8[];

extern "C" void sub_14176a570() {
    DestroySetting<GameSettings>(fVATSDestructibleMult_Setting);
}
