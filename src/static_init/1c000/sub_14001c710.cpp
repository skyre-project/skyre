// name: AutoRegisterCreator<BGSMusicPaletteTrack>::AutoRegisterCreator  // src: GUESS (confidence: medium) (static-init thunk registers id,&creator in function-local table, installs vftables, atexit dtor)
// Static-initializer thunk: AutoRegisterCreator<BGSMusicPaletteTrack, BSTCreateFactoryManager<uint,BSIMusicTrack,8>>.
// Looks up/assigns the class id, installs the factory vftable, registers (id,&creator) in the manager's
// thread-safe function-local creator table (static), installs the final vftable; atexit(dtor).
// VA 0x14001c710, 280 bytes.  Build: -EHsc -Ot.
#include "static_init_creators.h"
#include "global_names.h"  // global names
STATIC_CREATOR_TABLE(GetCreatorTable_1431df638, BGSMusicTrackFormWrapper_GetSingleton_static_data_2, BGSMusicTrackFormWrapper_GetSingleton_guard, BGSMusicTrackFormWrapper_GetSingleton_static_data, BGSMusicPaletteTrack_ClearEntryArray_On)
STATIC_CREATOR(14001c710, GetCreatorTable_1431df638, BSTScatterTable_Insert_25110, uiPaletteClassKey, DAT_1431df620, str_BGSMusicPaletteTrack, AutoRegisterFactory_BSTDerivedCreator_BGSMusicPaletteTrack_BSIMusicTrack_BSTCreateFactoryManager_unsigned_int, AutoRegisterCreator_BGSMusicPaletteTrack_BSTCreateFactoryManager_unsigned_int_BSIMusicTrack_8_vftable, sub_141749f40)
