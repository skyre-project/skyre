// name: Setting_fMagicResistTargetWillpowerBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aadd0 is the setting "fMagicResistTargetWillpowerBase")
#include "types/SettingInit.h"
extern "C" char desc_1420aadd0[];
extern "C" void dtor_1417787b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067000() throw(...) {
    AddSetting<GameSettings>(desc_1420aadd0);
    atexit(dtor_1417787b0);
}
