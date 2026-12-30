// name: MenuManager::IsCurrentMenuId  // src: GUESS (confidence: low) (compares singleton+0x6C id with argument; id 0 means "any set"; menu CanProcess callers)
// sub_14060e990 -- compare against the +0x6C id of singleton DAT_143220a90: with id==0 tests
// "any id set", otherwise tests equality.  False when the singleton is absent.
#include "types/Struct_14060e960.h"
#include "global_names.h"  // global names
extern "C" char* DAT_143220a90;
extern "C" bool sub_14060e990(int id) {
    Struct_14060e960* singleton = (Struct_14060e960*)g_pJobListManager_ServingThread;  // src: GUESS (medium) global singleton pointer
    if (!singleton) return false;
    if (id) return singleton->pendingCommand == id;
    return singleton->pendingCommand != id;
}
