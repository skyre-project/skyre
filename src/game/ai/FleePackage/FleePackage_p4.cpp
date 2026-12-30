// FleePackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FleePackage.h
#include "types/BSHandleRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/FleePackage.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407ba3f0_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ba3f0_heldRef {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ba3f0_heldRef) == 0x30, "Struct_1407ba3f0_heldRef layout");
}
struct TESDataHandler;
extern "C" long long DAT_1432507a0;
extern "C" long long DAT_143250790;
extern "C" unsigned DAT_14219e55c;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" float DAT_141835a28;
extern "C" char FleePackage_EvaluateReferenceforTeleportDoor(TESObjectREFR* a1, Actor* a2);  // 1407badc0
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(void* a, TESObjectCELL* b, void* c, float d, void* e, float f, void* g, void* h);  // 1401ba6c0

// sub_1407ba3f0  name: FleePackage::FindTeleportDoor  // src: LE_MAP (?FindTeleportDoor@FleePackage@@QAE_NPAVActor@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407ba3f0: guarded init; caches a dword into self+0x108 and releases the global refcounted object at DAT_143250790.
bool FleePackage::FindTeleportDoor(TESObjectREFR* ref /* src: GUESS (medium) */, Actor* ctx /* src: GUESS (low) */) {
    SKD_FN(1407ba3f0);
    if (!this->evaluatePoint || !ctx)
        return false;
    g_pcombatActor = (long long)ctx;
    if (TESObjectREFR_GetRefPersists((char*)ref)) {
        TESDataHandler_EnumReferencesCloseToPoint(g_pTESDataHandler, ref->parentCell, &ref->data.location, kFloat_4000, &ref->data.location, kFloat_4000, (void*)FleePackage_EvaluateReferenceforTeleportDoor, ref);
    }
    unsigned handle;  // src: GUESS (medium)
    TESObjectREFR* refObj = (TESObjectREFR*)g_spstaticTeleportDoor;  // src: GUESS (medium)
    if (refObj == nullptr || (refObj->_refCount & 0x3ff) != 0) {
        unsigned newHandle;  // src: GUESS (medium)
        CreateRefHandle(&newHandle, refObj);
        handle = newHandle;
    } else {
        handle = BSUntypedPointerHandle_16_10_hNull;
    }
    this->teleportDoorHandle = handle;
    Struct_1407ba3f0_heldRef* heldRef = (Struct_1407ba3f0_heldRef*)g_spstaticTeleportDoor;  // src: GUESS (medium)
    bool hadRef = heldRef != 0;  // src: GUESS (medium)
    g_pcombatActor = 0;
    if (heldRef) {
        g_spstaticTeleportDoor = 0;
        BSHandleRefObject* handleObj = (BSHandleRefObject*)&heldRef->handleRefObject;  // src: GUESS (medium)
        long oldCount = _InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1);  // src: GUESS (medium)
        if (((oldCount - 1) & 0x3ff) == 0)
            handleObj->DeleteThis();
    }
    return hadRef;  // src: GUESS (low)
}
