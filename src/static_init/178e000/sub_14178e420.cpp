// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (atexit-style teardown: atomically decrements refcount at +8 of global DAT_143203528, calls virtual d)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143203528;

extern "C" void sub_14178e420() {
    try {
        NiRefObject* o = (NiRefObject*)NiPointer_NiNode_BGSTerrainManager_spWaterNode;  // src: GUESS (confidence: low) (read off the code: o -> NiRefObject)
        if (o) {
            if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1) {
                o->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
