// name: Setting_sEffectsListDisplaySec_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aef88 is the setting "sEffectsListDisplaySec")
#include "types/SettingInit.h"
extern "C" char DAT_1420aef88[];
extern "C" void dtor_14177ebb0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400703d0() throw(...) {
    AddSetting<GameSettings>(DAT_1420aef88);
    atexit(dtor_14177ebb0);
}
