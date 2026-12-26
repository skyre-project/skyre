// name: Setting_fDialogZoomInSeconds_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad980 is the setting "fDialogZoomInSeconds")
#include "types/SettingInit.h"
extern "C" char desc_1420ad980[];
extern "C" void dtor_14177a600();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069f70() throw(...) {
    AddSetting<GameSettings>(desc_1420ad980);
    atexit(dtor_14177a600);
}
