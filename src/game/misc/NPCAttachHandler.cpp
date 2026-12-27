// NPCAttachHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NPCAttachHandler.h
#include "types/NiRefObject.h"
#include "types/Struct_1407cee40.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "types/NPCAttachHandler.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;
struct NiAVObject;
struct NiNode;
struct NiTransform;
struct TESObjectREFR;
struct Obj;
extern "C" unsigned int* AIProcess_GetOccupiedFurniture(AIProcess* p, void* out);  // 140725300
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
extern "C" char TESObjectREFRSync_Add(void* self, TESObjectREFR* obj, NiAVObject* x, const NiTransform* key, char flag);  // 140304e80
extern "C" char DAT_1420cefc0[];
namespace {
struct HandleRef {
    char* p;
    ~HandleRef() {
        if (p) {
            // refcount lives at +0x28; only release via vtbl slot 1 when the low 10 bits hit zero
            if ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) {
                return;
            }
            ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cee40  name: NPCAttachHandler::executeHandler  // src: LE_MAP (?executeHandler@NPCAttachHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of NPCAttachHandler)
// sub_1407cee40: resolve handle from a2+0xF8, dispatch via sub_140304e80 if found, release ref, return 1.
char NPCAttachHandler::executeHandler(Struct_1407cee40* refr /* src: GUESS (medium) */, void* key /* src: GUESS (low) */) {
    SKD_FN(1407cee40);
    int handleTag;  // src: GUESS (low)
    HandleRef g;
    unsigned* handle = AIProcess_GetOccupiedFurniture((AIProcess*)refr->unkF8, &handleTag);  // src: GUESS (medium)
    g.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &g.p);
    TESObjectREFR* target = (TESObjectREFR*)(g.p);  // src: GUESS (low)
    if (target) {
        // vtbl slot 0x380 returns a sub-object used as the dispatch source
        NiAVObject* item = target->Get3D2();  // src: GUESS (low)
        if (item) {
            NiAVObject* dispatchKey = (NiAVObject*)BSUtilities_GetObjectByName(item, key, true);  // src: GUESS (low)
            if (dispatchKey) {
                TESObjectREFRSync_Add(refr, target, dispatchKey, (const NiTransform*)NiTransform_IDENTITY, true);
            }
        }
    }
    return 1;
}

// sub_1407d43c0  name: NPCAttachHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// Scalar deleting destructor for IHandlerFunctor<Actor,BSFixedStringCI>: sets vptr, optionally frees (16 bytes), returns this.
NPCAttachHandler* NPCAttachHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d43c0);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags selects whether the object storage is freed
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}
