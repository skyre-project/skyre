// name: Setting_fAIMagicSpellMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a43c8 is the setting "fAIMagicSpellMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a43c8[];
extern "C" void dtor_141761920();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042f60() throw(...) {
    AddSetting<GameSettings>(desc_1420a43c8);
    atexit(dtor_141761920);
}
