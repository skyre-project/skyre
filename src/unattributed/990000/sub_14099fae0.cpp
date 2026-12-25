// name: TES::ReleaseWorldSpaceReference  // src: GUESS (confidence: low) (clears a flag, then atomically releases a refcounted global; sole caller is TES::SetWorldSpace)
// sub_14099fae0: clears flag DAT_143258d24, then drops the refcounted global at DAT_143258d40 (atomic dec of +8;
// when it hits zero calls the object's virtual slot 1 -- a tail call in retail).
#include "types/BSFadeNode.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143258d40;
extern "C" char DAT_143258d24;
extern "C" void sub_14099fae0() {
    BSFadeNode* obj = (BSFadeNode*)g_pBSFadeNode;
    g_TES_ReleaseWorldSpaceReference_flag = 0;
    if (obj) {
        g_pBSFadeNode = 0;
        if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
            obj->DeleteThis();
    }
}
