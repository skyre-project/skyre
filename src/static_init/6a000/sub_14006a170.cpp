// name: Setting_fFloatQuestMarkerMinDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad818 is the setting "fFloatQuestMarkerMinDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420ad818[];
extern "C" void dtor_14177a740();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a170() throw(...) {
    AddSetting<GameSettings>(desc_1420ad818);
    atexit(dtor_14177a740);
}
