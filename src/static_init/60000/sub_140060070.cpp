// name: Setting_fSmithingConditionFactor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aab48 is the setting "fSmithingConditionFactor")
#include "types/SettingInit.h"
extern "C" char Setting_fSmithingConditionFactor[];
extern "C" void dtor_141773e40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060070() throw(...) {
    AddSetting<GameSettings>(Setting_fSmithingConditionFactor);
    atexit(dtor_141773e40);
}
