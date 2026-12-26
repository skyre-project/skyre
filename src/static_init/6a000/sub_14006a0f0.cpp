// name: Setting_fFloatQuestMarkerMaxDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad830 is the setting "fFloatQuestMarkerMaxDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420ad830[];
extern "C" void dtor_14177a6f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a0f0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad830);
    atexit(dtor_14177a6f0);
}
