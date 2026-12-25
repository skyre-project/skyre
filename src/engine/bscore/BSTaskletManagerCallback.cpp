// BSTaskletManagerCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTaskletManagerCallback.h
#include "types/BSTaskletManagerCallback.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a42fa8[];
extern "C" void* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" int DAT_14331b304;
extern "C" int DAT_14331b300;
extern "C" void* DAT_14331b390[];
extern "C" void* DAT_14331b310[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140ec3900  name: BSTaskletManagerCallback::BSTaskletManagerCallback  // src: FO4_PDB (??0BSTaskletManagerCallback@@QEAA@W4Phase@0@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 11.1)
BSTaskletManagerCallback* BSTaskletManagerCallback::Construct(int deferred /* src: GUESS (low) */) {
    SKD_FN(140ec3900);
    // writes the vtable pointer at offset 0
    *(void**)this = BSTaskletManagerCallback_vftable;
    int state = *(int*)((char*)BSTaskletManager_QInstance() + 0x18);  // src: GUESS (low)
    if (deferred) {
        if (!state) {
            int count = BSTaskletManager_siNumExit;  // src: GUESS (medium)
            if (count < 16) {
                BSTaskletManager_spOnExit[count] = this;
                BSTaskletManager_siNumExit = count + 1;
            }
        }
        return this;  // src: GUESS (low)
    }
    if (state)
        return this;  // src: GUESS (low)
    int count = BSTaskletManager_siNumStartup;  // src: GUESS (medium)
    if (count < 16) {
        BSTaskletManager_spOnStartup[count] = this;
        BSTaskletManager_siNumStartup = count + 1;
    }
    return this;  // src: GUESS (low)
}

// sub_140ec3dd0  name: BSTaskletManagerCallback::`scalar deleting destructor'  // src: FO4_PDB (BSTaskletManagerCallback::`scalar deleting destructor', vtable sim 0.73)
// sub_140ec3dd0 -- BSTaskletManagerCallback scalar deleting destructor: reset the vptr, free the
// 8-byte object when bit 0 of the flags is set. Returns the object.
BSTaskletManagerCallback* BSTaskletManagerCallback::DeletingDtor(unsigned flags) {
    SKD_FN(140ec3dd0);
    *((void**)this) = BSTaskletManagerCallback_vftable;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;
}
