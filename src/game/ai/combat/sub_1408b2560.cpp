// name: CombatBehaviorDynamicSelector<ConditionalChildSelector>::Update  // src: FO4_PDB (CombatBehaviorDynamicSelector<ConditionalChildSelector>::Update, grow rv6 G1)
// sub_1408b2560: updates timer and state for object relative to TLS context
#include "types/Struct_140882010.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorThread.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatBehaviorThread;
struct CombatBehaviorTreeNode;

namespace {
// Struct_1408b2560_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b2560_currentThread {
    unsigned char _pad_0[0x150];
    unsigned int flags;  // 150  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_1408b2560_currentThread) == 0x154, "Struct_1408b2560_currentThread layout");
}

namespace {
// Struct_1408b2560_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b2560_node {
    unsigned char _pad_0[0x1];
    unsigned char childSelector[0x7];           // 01  src: GUESS (medium)
    void* childThread;                  // 08  // src: FO4_PDB (confidence: high) (CombatBehaviorDynamicSelector<ConditionalChildSelector>::pChildThread)
    int currentChild;                   // 10  // src: FO4_PDB (confidence: high) (CombatBehaviorDynamicSelector<ConditionalChildSelector>::uiCurrentChild)
    float interval;                     // 14  // src: FO4_PDB (confidence: medium) (CombatBehaviorDynamicSelector<ConditionalChildSelector>::fInterval)
    float now;                        // 18  src: GUESS (low)
    float waitTime;                        // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b2560_node) == 0x20, "Struct_1408b2560_node layout");
}

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" float DAT_14324430c;

extern "C" long long CombatBehavior_StartChildThread(void* self, void* context, unsigned int index, char flag);  // 14086d870
extern "C" int ConditionalChildSelector_SelectChild(void* self, const CombatBehaviorTreeNode* list, int startIndex);  // 140870110
extern "C" void CombatBehaviorAccessors_Fail(void* unusedArg, CombatBehaviorThread* a2);  // 1408728f0
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_Abort(void* self);  // 140873160
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0

extern "C" void sub_1408b2560(Struct_1408b2560_node* node /* src: GUESS (medium) */) {
    Struct_140882010* threadCtx = (Struct_140882010*)tls_currentThread;  // src: GUESS (medium) (TLS thread context)
    CombatBehaviorThread* owner = (CombatBehaviorThread*)node->childThread;  // src: GUESS (medium) (owner object of the node)
    CombatBehaviorTreeNode* tlsChild = (CombatBehaviorTreeNode*)threadCtx->unk138;  // src: GUESS (low) (child pointer from TLS context)
    if ((owner->currentNode) == 0) {
        int childState = owner->status;  // src: GUESS (medium) (child state switch value)
        if (childState == 2) {
            // Child state 2: restart or stamp the timer
            unsigned int targetIndex = node->currentChild;  // src: GUESS (low) (target index, -1 = none)
            if (targetIndex == 0xFFFFFFFF) {
                CombatBehaviorAccessors_Fail(threadCtx, (CombatBehaviorThread*)(uintptr_t)childState);
                return;
            }
            CombatBehavior_StartChildThread(node, owner, targetIndex, 1);
            float now = AITimer_fTimer;  // src: GUESS (medium) (current time)
            node->waitTime = node->interval;
            node->now = now;
            return;
        }
        if (childState == 1) {
            CombatBehaviorThread_SetStatus(threadCtx, (char*)(uintptr_t)childState);
            threadCtx = (Struct_140882010*)tls_currentThread;
        }
        CombatBehaviorThread_Ascend(threadCtx);
        return;
    }

    // Poll: act only when the timer interval has elapsed and state is not 2
    if ((AITimer_fTimer - node->now) > node->waitTime && (int)owner->status != 2) {
        int found = ConditionalChildSelector_SelectChild(&node->childSelector, tlsChild, -1);  // src: GUESS (low) (search result index)
        if (found == node->currentChild) {
            float now = AITimer_fTimer;  // src: GUESS (medium) (current time)
            node->waitTime = node->interval;
            node->now = now;
            return;
        }
        CombatBehaviorThread* ownerRef = (CombatBehaviorThread*)node->childThread;  // src: GUESS (medium) (owner re-read before deactivate)
        node->currentChild = found;
        CombatBehaviorThread_Abort(ownerRef);
        ((Struct_1408b2560_currentThread*)tls_currentThread)->flags |= 1u;
    }
}
