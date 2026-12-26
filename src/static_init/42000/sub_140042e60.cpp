// name: Setting_fAIFleeHealthMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a43f8 is the setting "fAIFleeHealthMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a43f8[];
extern "C" void dtor_141761880();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042e60() throw(...) {
    AddSetting<GameSettings>(desc_1420a43f8);
    atexit(dtor_141761880);
}
