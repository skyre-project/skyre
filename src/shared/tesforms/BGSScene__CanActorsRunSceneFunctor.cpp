// BGSScene__CanActorsRunSceneFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSScene__CanActorsRunSceneFunctor.h
#include "types/BGSScene__CanActorsRunSceneFunctor.h"
#include "types/TESForm.h"
#include "types/TESQuest.h"
#include "types/Actor.h"
#include "types/BGSScene.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
namespace {
// Struct_1403a9a00_cur_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403a9a00_cur_v {
    unsigned char _pad_0[0xB0];
    signed char isPlaying;  // B0  src: GUESS (low) (field of BGSScene)
};
static_assert(sizeof(Struct_1403a9a00_cur_v) == 0xB1, "Struct_1403a9a00_cur_v layout");
}
namespace {
// Struct_1403a9a00_prevRefr: a record only this function uses, as far as it is known; src: SHAPE (used as BGSScene by the code it comes from or goes to, field names from there)
struct Struct_1403a9a00_prevRefr {
    unsigned char _pad_0[0xA0];
    unsigned int flags;  // A0
};
static_assert(sizeof(Struct_1403a9a00_prevRefr) == 0xA4, "Struct_1403a9a00_prevRefr layout");
}
namespace {
// Struct_1403a9a00_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a9a00_cur {
    unsigned char _pad_0[0x98];
    void* unk98;  // 98
    unsigned char _pad_A0[0x10];
    char unkB0;  // B0
    unsigned char _pad_B1[0x7];
};
static_assert(sizeof(Struct_1403a9a00_cur) == 0xB8, "Struct_1403a9a00_cur layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);
extern "C" bool sub_1403a7630(char* self, void* unused, unsigned bit);
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        char* v = p;
        if (v) {
            char* ref = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

struct SpinLockGuard {
    volatile long* volatile lock;
    __forceinline SpinLockGuard(volatile long* l) : lock(l) {
        while (_InterlockedCompareExchange(l, 1, 0) != 0) {
            Sleep(0);
            l = lock;
        }
        _mm_mfence();
    }
    __forceinline ~SpinLockGuard() {
        volatile long* l = lock;
        if (l) {
            *l = 0;
            _mm_mfence();
        }
    }
};

}

// sub_1403a9a00  name: BGSScene::CanActorsRunSceneFunctor::operator()  // src: LE_MAP (??RCanActorsRunSceneFunctor@BGSScene@@QAE?AW4ForEachResult@BSContainer@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstruct sub_1403a9a00: quest alias reference lookup and quest stage/state update
int BGSScene__CanActorsRunSceneFunctor::sub_1403a9a00(unsigned int aliasId /* src: GUESS (medium) */) {
    SKD_FN(1403a9a00);
    char* state /* src: GUESS (low) */ = (char*)this;
    if (aliasId != 0xFFFFFFFF) {
        BGSScene* scene = (BGSScene*)*(char**)state;  // src: GUESS (medium) (owner pointer stored at offset 0)
        if (scene) {
            unsigned int handleOut;  // src: GUESS (medium) (out param of alias handle lookup)
            // resolve the alias reference handle from the scene's parent quest
            unsigned* aliasRefHandle = scene->parentQuest->GetAliasedRef(&handleOut, aliasId);  // src: GUESS (medium)
            RefGuard g;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(aliasRefHandle, &g.p);
            TESForm* aliasRef = (TESForm*)g.p;  // src: GUESS (medium)
            if (aliasRef) {
                // only objects with formType 0x3E (actor) take the update path
                Actor* refr = (Actor*)((aliasRef->formType == 0x3E) ? aliasRef : nullptr);  // src: GUESS (medium) [retyped refr -> Actor: GUESS (confidence: medium), read off the code]
                if (refr) {
                    SpinLockGuard lock((volatile long*)&refr->unk280);
                    BGSScene* curRefr = refr->GetCurrentScene();  // src: GUESS (low)
                    Struct_1403a9a00_prevRefr* prevRefr = (Struct_1403a9a00_prevRefr*)curRefr;  // src: GUESS (low)
                    if (curRefr && !curRefr->isPlaying) {
                        refr->SetCurrentScene(nullptr);
                        prevRefr = nullptr;
                    }
                    if (((TESObjectREFR*)refr)->IsDead(true) ||
                        (refr->actorState1.lifeState & 0x1E00000) == 0x800000) {
                        BGSScene* sceneOwner = (BGSScene*)(*(char**)state);  // src: GUESS (medium)
                        unsigned int slot = sceneOwner->GetReferencesSceneID(refr);  // src: GUESS (low)
                        if (slot != 0xFFFFFFFF) {
                            unsigned int flagBits = 0;  // src: GUESS (low)
                            unsigned int foundIdx = 0xFFFFFFFF;  // src: GUESS (low)
                            unsigned int count = sceneOwner->actors.size;  // src: GUESS (low)
                            for (unsigned int i = 0; i < count; ++i) {
                                if (foundIdx != 0xFFFFFFFF)
                                    break;
                                if (((unsigned int*)(*(uintptr_t*)&sceneOwner->actors.data))[i] == slot)
                                    foundIdx = i;
                            }
                            if (foundIdx < sceneOwner->actorProgressionFlags.size) {
                                long flagWord = ((long*)(*(uintptr_t*)&sceneOwner->actorProgressionFlags.data))[foundIdx];  // src: GUESS (low)
                                unsigned int bit = 0;  // src: GUESS (low)
                                unsigned int bitRes;  // src: GUESS (low)
                                do {
                                    if (bit >= 2)
                                        break;
                                    bitRes = bit + 1;
                                    if (!_bittest(&flagWord, bit))
                                        bitRes = flagBits;
                                    flagBits = bitRes;
                                    ++bit;
                                } while (!bitRes);
                            }
                            unsigned int stageIdx = flagBits - 1;  // src: GUESS (low)
                            if (stageIdx == 0) {
                                sceneOwner->isPaused = 1;
                            } else if (stageIdx == 1) {
                                sceneOwner->SetSceneActive(0, 0, 0);
                            }
                        }
                    }
                    Struct_1403a9a00_cur_v* cur = (Struct_1403a9a00_cur_v*)*(char**)state;  // src: GUESS (medium)
                    if (cur->isPlaying) {
                        if (prevRefr && (char*)prevRefr != (char*)cur) {
                            if (((prevRefr->flags >> 4) & 1) != 0) {
                                refr->EndDialogue();
                                ((BGSScene*)prevRefr)->SetSceneActive(0, 0, 0);
                                refr->SetCurrentScene(nullptr);
                                refr->boolFlags &= ~0x10u;
                            } else {
                                state[8] = 0;
                            }
                        }
                        if (state[8])
                            goto done_check;
                    } else {
                        state[8] = 0;
                    }
                    if (sub_1403a7630(*(char**)state, refr, 1))
                        state[8] = 1;
                done_check:;
                }
            }
        }
    }
    return state[8] != 0;
}
