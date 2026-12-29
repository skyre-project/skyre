// name: Setting_sMagicConstantEffect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076a18 is the setting "sMagicConstantEffect")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076a18[];

extern "C" void sub_14173d240() {
    DestroySetting<GameSettings>(sMagicConstantEffect_Setting);
}
