// name: BGSTerrainVisibilityDataDB::KillSDM  // src: FO4_PDB (?KillSDM@BGSTerrainVisibilityDataDB@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.2, 6.3 above the next one)
#include "polymorphic_object.h"
#include <windows.h>
#include "types/BSResource__IEntryDB.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1432035e8;
extern "C" unsigned int DAT_1432035dc;
extern "C" void BSResource_FlushDeferredBuckets(void* self, unsigned char flag);  // 14051f510
extern "C" void* BSResource_RemoveEntryByKey(unsigned int id, void* out);  // 140ece880

extern "C" void* sub_14051d6f0() {
    u64 outQword;  // sub_140ece880 stores a qword through rdx // src: GUESS (medium)
    // Call the object's slot 1 method before flagging it.
    ((BSResource__IEntryDB*)g_pBSResource_EntryDB)->CancelLoads();  // class: GUESS (confidence: medium) (read, not recorded)
    BSResource_FlushDeferredBuckets(g_pBSResource_EntryDB, 1);
    void* lookupResult = BSResource_RemoveEntryByKey(g_BSResource_InitGlobalSubsystem_int, &outQword);  // src: GUESS (low)
    if (g_pBSResource_EntryDB) {
        // Slot 0 is the destructor-style call; the global is cleared afterwards.
        lookupResult = (void*)((PolymorphicObject*)g_pBSResource_EntryDB)->DeletingDtor(0);
        g_pBSResource_EntryDB = 0;
    }
    return lookupResult;  // src: GUESS (low)
}
