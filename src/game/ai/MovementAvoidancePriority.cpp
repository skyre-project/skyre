// MovementAvoidancePriority: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAvoidancePriority.h
#include "types/MovementAvoidancePriority.h"
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include "types/MovementAgentActorAvoider.h"
#include <stdint.h>

// sub_14121ffa0  name: MovementAvoidancePriority::Write  // src: FO4_PDB (?Write@MovementAvoidancePriority@@QEBAXAEAVBSPathingStreamWrite@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 8.0)
// Calls vtbl[0x20] of obj with a[0] (discarded), then tail-calls vtbl[0x20] with a[1].
long long MovementAvoidancePriority::Write(PathingStreamSaveGame* obj /* src: GUESS (medium) */) {
    SKD_FN(14121ffa0);
    unsigned int* args /* src: GUESS (medium) */ = (unsigned int*)this;
    ((long long (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(obj))->DoWrite_4)(obj, args[0]);
    return ((long long (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(obj))->DoWrite_4)(obj, args[1]);
}

// sub_14121ffe0  name: MovementAvoidancePriority::Read  // src: FO4_PDB (MovementAvoidancePriority::Read, exact hash of the masked bytes, unique on both sides)
// sub_14121ffe0: calls obj->vfunc[0x20](a1), then tail-returns obj->vfunc[0x20](a1+4).
long long MovementAvoidancePriority::Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(14121ffe0);
    char* arg /* src: GUESS (low) */ = (char*)this;
    // Same vtable slot called twice: first on arg, then on arg+4.
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_4)(arStream, arg);
    return ((long long (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_4)(arStream, arg + 4);
}

// sub_1412453e0  name: MovementAvoidancePriority::operator>  // src: LE_MAP (??OMovementAvoidancePriority@@QBE_NABV0@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 6.5 above the next one)
// sub_1412453e0: linear find in BSTSmallArray<unsigned, 1>
unsigned MovementAvoidancePriority::sub_1412453e0(unsigned* target /* src: GUESS (medium) */) {
    SKD_FN(1412453e0);
    MovementAgentActorAvoider* arr /* src: GUESS (low) */ = (MovementAgentActorAvoider*)this;
    unsigned count = *(unsigned int*)&arr->movementState;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high)
    if (count != 0) {
        do {
            if (idx != 0xFFFFFFFFu)
                break;
            // High bit of the first dword selects inline storage versus heap pointer.
            unsigned* data = *(int*)arr < 0 ? (unsigned*)&arr->_refCount : *(unsigned**)(&static_cast<BSIntrusiveRefCounted&>(*arr));  // src: GUESS (medium)
            idx = i++;
            if (data[idx] != *target)
                idx = 0xFFFFFFFFu;
        } while (i < count);
    }
    return idx;
}
