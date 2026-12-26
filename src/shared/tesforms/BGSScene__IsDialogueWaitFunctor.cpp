// BGSScene__IsDialogueWaitFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSScene__IsDialogueWaitFunctor.h
#include "types/BGSScene__IsDialogueWaitFunctor.h"
#include "types/NiRefObject.h"
#include "types/TESQuest.h"
#include <intrin.h>
#include "types/BGSScene.h"
namespace {
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle /* src: GUESS (low) */, void* out /* src: GUESS (low) */);
// 14017ed00
namespace {
struct RelGuard {
    char* p;  // src: GUESS (medium) (object whose refcount is released on scope exit)
    __forceinline RelGuard() : p(0) {}
    __forceinline ~RelGuard() {
        if (p) {
            unsigned r = (unsigned)_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((r & 0x3FFu) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

// sub_1403a9e90  name: BGSScene::IsDialogueWaitFunctor::operator()  // src: FO4_PDB (??RIsDialogueWaitFunctor@BGSScene@@QEAA?AW4ForEachResult@BSContainer@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.6, 2.3 above the next one)
unsigned BGSScene__IsDialogueWaitFunctor::sub_1403a9e90(unsigned key /* src: GUESS (low) */) {
    SKD_FN(1403a9e90);
    BGSScene__IsDialogueWaitFunctor* state /* src: GUESS (low) */ = this;
    unsigned result = 0;  // src: GUESS (medium) (return value is a1[+0x18] != 0)
    if (key != 0xFFFFFFFFu) {
        BGSScene* scene = (BGSScene*)state->scene;  // src: GUESS (medium) (scene->parentQuest read below)
        if (scene) {
            RelGuard guard;  // src: GUESS (medium) (refcount release on exit)
            char outBuf[8];  // src: GUESS (medium) (out buffer for the alias lookup)
            unsigned* handle = scene->parentQuest->GetAliasedRef((unsigned*)outBuf, key);  // src: GUESS (medium) (handle from quest alias lookup)
            char* form = 0;  // src: GUESS (medium) (resolved form pointer)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &form);
            guard.p = form;
            if (form) {
                char* match = 0;  // src: GUESS (medium) (form accepted only when its type byte is 0x3E)
                if (*(form + 0x1A) == 0x3E)
                    match = form;
                if (match) {
                    if (state->firstActor) {
                        if (!state->secondActor)
                            state->secondActor = match;
                    } else {
                        state->firstActor = match;
                    }
                } else {
                    state->result = 0;
                }
            }
        }
    }
    result = state->result != 0;
    return result;
}
