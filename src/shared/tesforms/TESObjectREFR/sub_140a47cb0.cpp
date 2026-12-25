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
extern "C" volatile int DAT_14369ac98;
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

extern "C" void sub_140a47cb0(BSScript__Internal__VirtualMachine* a1, unsigned a2, TESObjectREFR* a3, s64* a4, Opaque_140a47cb0_a5* a5) {
    BSTerrainEffect* effectMem;  // src: GUESS (medium) raw 0xb8-byte allocation for the effect
    unsigned v24;
    void* v21;  // src: GUESS (low) handle slot passed to sub_140eb1040
    NiNode* v20;  // src: GUESS (medium) node ref kept for release
    NiNode* attachedRef;  // src: GUESS (medium) ref-counted node attached to the effect
    BSTerrainEffect* effect;  // src: GUESS (medium) BSTerrainEffect instance
    unsigned filterInfo;  // src: GUESS (low) layer value read from +2 of collision filter info
    s64 v14;
    unsigned* v16;
    unsigned char ok;  // src: GUESS (medium) result of the effect's init virtual call
    Actor* p;  // src: GUESS (low) form path if a3 looks like a form tag [retyped p -> Actor: GUESS (confidence: medium), read off the code]

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    effectMem = (BSTerrainEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xb8, 0, false);
    attachedRef = nullptr;
    if (effectMem)
        effect = (BSTerrainEffect*)effectMem->Construct();
    else
        effect = nullptr;
    p = nullptr;
    if (((char*)a3)[0x1a] == 0x3e)
        p = (Actor*)a3;
    if (p)
        filterInfo = *(unsigned short*)((char*)p->GetCollisionFilter((unsigned*)&effectMem) + 2);
    else
        filterInfo = 0;
    v14 = *a4;
    v16 = a3->GetHandle(&v24);
    ok = effect->SetupTerrainEffect(v14, v16, filterInfo);
    if (ok) {
        v20 = nullptr;
        if (effect->model) {
            Opaque_140a47cb0_t* t = (Opaque_140a47cb0_t*)BSFixedString_ctor_b1040(&v21, a5);
            NiNode* nodeRef = BSUtilities_GetObjectByName(effect->model, t, true);  // src: GUESS (low)
            if (nodeRef) {
                // take a reference on the node before handing it to the effect
                _InterlockedIncrement((volatile long*)&nodeRef->_refCount);
                attachedRef = nodeRef;
                v20 = nodeRef;
            }
            BSFixedString_Release(&v21);
            if (attachedRef)
                effect->SetFollowNode((volatile long*)attachedRef);
        }
        ProcessLists_AddTempEffect(ProcessLists_pInstance, effect);
        if (attachedRef) {
            // drop our reference; free the node when the last one goes
            if (_InterlockedExchangeAdd((volatile long*)&attachedRef->_refCount, -1) == 1)
                v20->DeleteThis();
        }
    } else {
        ((void (*)(void*, int))(*(BSTerrainEffect_vtbl**)effect)->__vecDelDtor)(effect, 1);
        SkyrimScript_LogFormError(a3, str_CouldNotSetUpTerrainEffect, a1, a2, 2);
    }
}
