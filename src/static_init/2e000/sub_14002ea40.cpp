// name: Setting_fSandBoxExtraDialogueRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a08f0 is the setting "fSandBoxExtraDialogueRange")
#include "types/SettingInit.h"
extern "C" char desc_1420a08f0[];
extern "C" void dtor_141754ae0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ea40() throw(...) {
    AddSetting<GameSettings>(desc_1420a08f0);
    atexit(dtor_141754ae0);
}
