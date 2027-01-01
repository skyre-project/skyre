// name: AutoRegisterCreator<BGSMusicPaletteTrack>::AutoRegisterCreator  // src: GUESS (confidence: medium) (static-init thunk registers id,&creator in function-local table, installs vftables, atexit dtor)
#include "creator_managers.h"

extern "C" int DAT_1431df618;
extern "C" auto_register::Creator DAT_1431df620;
extern "C" char DAT_1418335a8[];
extern "C" char DAT_1418335c8[];
extern "C" void sub_141749f40();

extern "C" void sub_14001c710() {
    {
        int key = auto_register::TypeNumber(&uiPaletteClassKey, "BGSMusicPaletteTrack");
        DAT_1431df620.vftable = AutoRegisterFactory_BSTDerivedCreator_BGSMusicPaletteTrack_BSIMusicTrack_BSTCreateFactoryManager_unsigned_int;
        DAT_1431df620.Register<creator_managers::MusicTracks>(key);
        DAT_1431df620.vftable = AutoRegisterCreator_BGSMusicPaletteTrack_BSTCreateFactoryManager_unsigned_int_BSIMusicTrack_8_vftable;
    }
    crt_atexit(sub_141749f40);
}
