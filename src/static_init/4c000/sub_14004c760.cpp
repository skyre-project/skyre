// name: Setting_fHandDamageStrengthBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5bb0 is the setting "fHandDamageStrengthBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a5bb0[];
extern "C" void dtor_141767820();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c760() throw(...) {
    AddSetting<GameSettings>(desc_1420a5bb0);
    atexit(dtor_141767820);
}
