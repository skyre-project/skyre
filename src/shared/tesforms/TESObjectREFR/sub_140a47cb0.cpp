// name: Papyrus_ObjectReference_PlayTerrainEffect  // src: EXE (Papyrus native registration "ObjectReference"."PlayTerrainEffect")
// sub_140a47cb0: sets up a terrain effect on a form, attaches the resulting object, or reports failure.
#include "types/Actor.h"
#include "types/BSTempEffect.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSTerrainEffect.h"
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
#include "types/NiNode.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESForm.h"
#include "skd_ints.h"
struct ProcessLists;

// Opaque_140a47cb0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a47cb0_a5;

// Opaque_140a47cb0_t: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a47cb0_t;

struct VObj;
struct Obj;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ProcessLists* DAT_14219e570;
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct BSTempEffect;
struct MemoryManager;
struct NiNode;
struct TESForm;
extern "C" char DAT_1419ab868[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
extern "C" void ProcessLists_AddTempEffect(ProcessLists* a, BSTempEffect* b);  // 140784ad0
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a47cb0(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (medium) */, s64* keyPointer /* src: GUESS (medium) */, Opaque_140a47cb0_a5* boneLabel /* src: GUESS (medium) */) {
    BSTerrainEffect* effectMem;  // src: GUESS (medium) raw 0xb8-byte allocation for the effect
    unsigned handleOut;
    void* boneString;  // src: GUESS (low) handle slot passed to sub_140eb1040
    NiNode* anchorNode;  // src: GUESS (medium) node ref kept for release
    NiNode* attachedRef;  // src: GUESS (medium) ref-counted node attached to the effect
    BSTerrainEffect* effect;  // src: GUESS (medium) BSTerrainEffect instance
    unsigned filterInfo;  // src: GUESS (low) layer value read from +2 of collision filter info
    s64 keyValue;
    unsigned* handleWords;
    unsigned char ok;  // src: GUESS (medium) result of the effect's init virtual call
    Actor* p;  // src: GUESS (low) form path if sourceRef looks like a form tag [retyped p -> Actor: GUESS (confidence: medium), read off the code]

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    effectMem = (BSTerrainEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xb8, 0, false);
    attachedRef = nullptr;
    if (effectMem)
        effect = (BSTerrainEffect*)effectMem->Construct();
    else
        effect = nullptr;
    p = nullptr;
    if (((char*)sourceRef)[0x1a] == 0x3e)
        p = (Actor*)sourceRef;
    if (p)
        filterInfo = *(unsigned short*)((char*)p->GetCollisionFilter((unsigned*)&effectMem) + 2);
    else
        filterInfo = 0;
    keyValue = *keyPointer;
    handleWords = sourceRef->GetHandle(&handleOut);
    ok = effect->SetupTerrainEffect(keyValue, handleWords, filterInfo);
    if (ok) {
        anchorNode = nullptr;
        if (effect->model) {
            Opaque_140a47cb0_t* t = (Opaque_140a47cb0_t*)BSFixedString_ctor_b1040(&boneString, boneLabel);
            NiNode* nodeRef = BSUtilities_GetObjectByName(effect->model, t, true);  // src: GUESS (low)
            if (nodeRef) {
                // take a reference on the node before handing it to the effect
                _InterlockedIncrement((volatile long*)&nodeRef->_refCount);
                attachedRef = nodeRef;
                anchorNode = nodeRef;
            }
            BSFixedString_Release(&boneString);
            if (attachedRef)
                effect->SetFollowNode((volatile long*)attachedRef);
        }
        ProcessLists_AddTempEffect(ProcessLists_pInstance, effect);
        if (attachedRef) {
            // drop our reference; free the node when the last one goes
            if (_InterlockedExchangeAdd((volatile long*)&attachedRef->_refCount, -1) == 1)
                anchorNode->DeleteThis();
        }
    } else {
        ((void (*)(void*, int))(*(BSTerrainEffect_vtbl**)effect)->__vecDelDtor)(effect, 1);
        SkyrimScript_LogFormError(sourceRef, str_CouldNotSetUpTerrainEffect, vm, stackId, 2);
    }
}
