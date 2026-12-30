// name: IOManager::RegisterDefaultPointers  // src: GUESS (confidence: low) (nine AppendPointer calls with the same first arg under a TLS tag scope)
// Sets TLS tag word to 8 around nine sub_140fc7110 calls, restores it, returns last call's result.
#include "types/IOManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IOManager;

extern "C" IOManager* DAT_14331f570;
extern "C" void* DAT_1431a4fb0;
extern "C" void* DAT_14219dee8;
extern "C" void* DAT_1431fd0e8;
extern "C" void* DAT_1431eeb80;
extern "C" void* DAT_1431f4e38;
extern "C" void* DAT_1431e1180;
extern "C" void* DAT_1432045f0;
extern "C" void* DAT_1431a4300;
extern "C" void* DAT_1432035e8;

extern "C" __declspec(thread) unsigned tls_memContext;

namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    ~TagScope() { tls_memContext = old; }
};
}

extern "C" __int64 sub_14063e3f0() {
    TagScope g(8);
    pIOManager->AppendPointer((long long)g_BSTSingletonSDMBase_QInstancePtr_pinstanceS);
    pIOManager->AppendPointer((long long)BSResource_EntryDB_BSModelDB_D_pInstance);
    pIOManager->AppendPointer((long long)BSResource_EntryDB_BGSBtrDB_DB_pInstance);
    pIOManager->AppendPointer((long long)BSResource_EntryDB_BGSBtoDB_DB_pInstance);
    pIOManager->AppendPointer((long long)BSResource_EntryDB_BGSBttDB_DB_pInstance);
    pIOManager->AppendPointer((long long)g_BSResource_EntryDB_BSFaceGenDB_pInstance);
    pIOManager->AppendPointer((long long)BSResource_EntryDB_BShkbHkxDB_pInstance);
    pIOManager->AppendPointer((long long)BSResource_EntryDB_LipSynchAnim_pInstance);
    return pIOManager->AppendPointer((long long)g_pBSResource_EntryDB);
}
