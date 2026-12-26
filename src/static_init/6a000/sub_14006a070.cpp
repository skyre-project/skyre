// name: Setting_fFloatQuestMarkerFloatHeight_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad848 is the setting "fFloatQuestMarkerFloatHeight")
#include "types/SettingInit.h"
extern "C" char desc_1420ad848[];
extern "C" void dtor_14177a6a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a070() throw(...) {
    AddSetting<GameSettings>(desc_1420ad848);
    atexit(dtor_14177a6a0);
}
