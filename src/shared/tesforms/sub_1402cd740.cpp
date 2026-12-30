// name: ResetParticleUpdates  // src: FO4_PDB (?ResetParticleUpdates@@YAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 2.5 above the next one)
// Saves/sets TLS tag 0x768 to 0x42, releases a refcounted pointer array, calls obj vfunc 0x1e8, clears flags, restores tag.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiNode.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSParticleSystemManager.h"
#include "global_names.h"  // global names

extern "C" void BSParticleSystemManager_FlushAddQueue(void*);  // 140fefda0

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431df138;
extern "C" int DAT_1431df148;
extern "C" BSParticleSystemManager* DAT_14332e308;
extern "C" int DAT_1431def2c;
extern "C" int DAT_1431def40;

namespace {
struct Restore {
    unsigned* p;
    unsigned v;
    __forceinline ~Restore() { *p = v; }
};
}

extern "C" void sub_1402cd740() {
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) index into the per-thread TLS table
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TEB->ThreadLocalStoragePointer
    unsigned* tlsFlag = &tlsBlock[tlsSlot]->memContext;  // src: GUESS (medium) per-thread flag word
    Restore tagRestore = {tlsFlag, *tlsFlag};  // src: GUESS (high) restores the old flag on scope exit
    *tlsFlag = 0x42;

    void** refArray = (void**)g_QueueParticleUpdate_data;  // src: GUESS (medium) array of refcounted pointers
    if (refArray) {
        int refCount = g_ClearFormCaches_BSTArrayBase;  // src: GUESS (medium) number of entries in refArray
        if (refCount) {
            unsigned remaining = refCount;  // src: GUESS (high) loop counter
            void** cursor = refArray;  // src: GUESS (high) walks the array
            do {
                NiRefObject* refObj = (NiRefObject*)*cursor;  // src: GUESS (medium) entry being released
                if (refObj) {
                    // refcount at +8: decrement, and destroy via vfunc slot 1 when it hits zero
                    if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                        refObj->DeleteThis();
                }
                ++cursor;
                --remaining;
            } while (remaining);
        }
        g_ClearFormCaches_BSTArrayBase = 0;
    }

    NiNode* vfuncObj = NiPointer_BSParticleSystemManager_BSParticleSystemManager_spInstance;  // src: GUESS (medium) object whose vfunc 0x1e8 is called
    if (vfuncObj) {
        BSParticleSystemManager_FlushAddQueue(vfuncObj);
        vfuncObj = NiPointer_BSParticleSystemManager_BSParticleSystemManager_spInstance;
        vfuncObj->UpdateUpwardPass();
    }
    g_ResetParticleUpdates_flag = 0;
    g_ResetParticleUpdates_flag_2 = 0;
}
