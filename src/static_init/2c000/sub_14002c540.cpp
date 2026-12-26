// name: Setting_fFurnitureScaleAnimDurationPlayer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1058 is the setting "fFurnitureScaleAnimDurationPlayer")
#include "types/SettingInit.h"
extern "C" char desc_1420a1058[];
extern "C" void dtor_1417533c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c540() throw(...) {
    AddSetting<GameSettings>(desc_1420a1058);
    atexit(dtor_1417533c0);
}
