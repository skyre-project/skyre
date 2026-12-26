// name: Setting_fMagicResistTargetWillpowerMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aade8 is the setting "fMagicResistTargetWillpowerMult")
#include "types/SettingInit.h"
extern "C" char desc_1420aade8[];
extern "C" void dtor_141778800();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067080() throw(...) {
    AddSetting<GameSettings>(desc_1420aade8);
    atexit(dtor_141778800);
}
