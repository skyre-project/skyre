// name: Actor::BeginSummonBehavior  // src: FO4_PDB (Actor::BeginSummonBehavior, grow rv6 G1)
#include "types/BSHandleRefObject.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <intrin.h>
// sub_1406d8710: resolve handle at this+0xF8, fetch ref-counted object, optional call, release it.
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Actor_InitCommandedActor(Actor* self, void* obj, void*);  // 1406d87a0

extern "C" int sub_1406d8710(Actor* self /* src: GUESS (medium) */) {
    alignas(8) char handleBuf[4];  // sub_140726eb0 stores a dword handle  // src: GUESS (high)
    void* handlePtr = self->currentProcess->GetCommandingActor((unsigned*)handleBuf);  // src: GUESS (medium)
    Actor* refObj = 0;  // src: GUESS (medium)
    char r = BSPointerHandleManagerInterface_GetSmartPointer_676c0(handlePtr, &refObj);  // src: GUESS (medium)
    Actor* heldRef = refObj;  // src: GUESS (medium)
    if (heldRef)
        r = Actor_InitCommandedActor(self, heldRef, 0);
    if (heldRef) {
        volatile long* refCount = (volatile long*)&heldRef->_refCount;  // src: GUESS (medium)
        long newCount = _InterlockedExchangeAdd(refCount, -1) - 1;  // src: GUESS (medium)
        // release the object when the count's low 10 bits reach zero
        if ((newCount & 0x3FF) == 0)
            r = ((char (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*heldRef))->DeleteThis)(&static_cast<BSHandleRefObject&>(*heldRef));
    }
    return r;
}
