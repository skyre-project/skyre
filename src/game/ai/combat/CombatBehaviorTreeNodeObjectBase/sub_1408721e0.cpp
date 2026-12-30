// name: CombatBehaviorTreeNodeObjectBase::RemoveCurrentContext  // src: GUESS (confidence: medium) (finds the TLS current context in the pair array at +0x40, removes it, then refreshes the active owne)
// sub_1408721e0: remove current TLS context from array and update active owner
#include "types/Struct_14086e340.h"
#include "types/CombatBehaviorResource.h"
#include <intrin.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
struct CombatBehaviorResource;

namespace {
// Struct_1408721e0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408721e0_owner {
    void* resource;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408721e0_owner) == 0x8, "Struct_1408721e0_owner layout");
}

extern "C" unsigned int _tls_index;
extern "C" void CombatBehaviorResource_ClearOwner(CombatBehaviorResource* self, void* expectedKey);  // 140871ab0
extern "C" bool CombatBehaviorThread_CheckParent(void* self, void* a2);  // 1408730a0
extern "C" bool CombatBehaviorThread_CheckRelated(void* self, void* other);  // 1408730d0
extern "C" void CombatBehaviorThread_Abort(void* self);  // 140873160
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct PairElem {
    void* first;
    char* second;
};
}

extern "C" void sub_1408721e0(Struct_1408721e0_owner* owner /* src: GUESS (medium) */) {
    CombatBehaviorResource* self = (CombatBehaviorResource*)(owner->resource);  // src: GUESS (medium) object the function works on
    unsigned int scanIdx = 0;  // src: GUESS (medium) loop index over pair array
    int matchIdx = -1;  // src: GUESS (medium) index of the entry holding the current context
    unsigned int count = self->threadArray.size;  // src: GUESS (medium) element count at +0x50
    ModuleTlsBlock* threadLocals = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium) current thread's TLS block
    char* curCtx = (char*)threadLocals->currentThread;  // src: GUESS (medium) current TLS context

    if (count != 0) {
        do {
            if (matchIdx != -1)
                break;
            matchIdx = scanIdx;
            PairElem* pairs = (PairElem*)self->threadArray.data;  // src: GUESS (medium) pair array at +0x40
            if (curCtx != pairs[scanIdx].second)
                matchIdx = -1;
            ++scanIdx;
        } while (scanIdx < count);

        if (matchIdx != -1) {
            char* pairArray = (char*)self->threadArray.data;  // src: GUESS (medium) pair array base
            if (count == 1) {
                if (pairArray != nullptr)
                    self->threadArray.size = 0;
            } else {
                // remove the matched entry by shifting the tail down
                BSTArrayBase_MoveItems(&self->threadArray.size, pairArray, matchIdx, matchIdx + 1, count - matchIdx - 1, 0x10);
                --self->threadArray.size;
            }
        }
    }

    Struct_14086e340* activeNode = self->owner;  // src: GUESS (medium) active owner at +0x20
    if (activeNode != nullptr && self->threadArray.size != 0) {
        if ((char*)activeNode->unk160 == curCtx) {
            CombatBehaviorResource_ClearOwner(self, activeNode);
        } else if (activeNode->unk148 != 2) {
            if ((char*)activeNode == curCtx || CombatBehaviorThread_CheckParent(curCtx, activeNode)) {
                unsigned int lastIdx = self->threadArray.size - 1;  // src: GUESS (medium) index of the last pair entry
                PairElem* pairs = (PairElem*)self->threadArray.data;  // src: GUESS (medium) pair array at +0x40
                if (!CombatBehaviorThread_CheckRelated(pairs[lastIdx].second, self->owner)) {
                    CombatBehaviorThread_Abort(self->owner);
                }
            }
        }
    }
}
