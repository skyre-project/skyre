// name: GlobalRefCountRelease  // src: GUESS (confidence: low) (decrements refcount at global+0x28, calls vfunc[1] on object at +0x20 only at 0x400 boundary)
// Releases the refcount at (DAT_1431ec7b0+0x28) and calls vfunc[1] on the object at +0x20 when it hits a 0x400 boundary.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1431ec7b0;

extern "C" long long sub_14178b630() throw(...) {
    TESObjectREFR* p = (TESObjectREFR*)spstaticTeleportDoor;
    long long result = (long long)p;
    if (p) {
        char* obj = (char*)&static_cast<BSHandleRefObject&>(*p);
        unsigned r = (unsigned)_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) - 1;
        result = (long long)r;
        if ((r & 0x3FF) == 0)
            return ((long long (*)(void *))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
    }
    return result;
}
