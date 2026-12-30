// name: BSFaceGenManager::ApplyCharGenMorphToHeadPart  // src: LE_MAP (?ApplyCharGenMorphToHeadPart@BSFaceGenManager@@QAEXPAVBSFaceGenNiNode@@PAVBGSHeadPart@@ABVBSFixedString@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "types/TESModelTextureSwap.h"
#include "types/NiObject.h"
#include "types/NiNode.h"
#include "types/BGSHeadPart.h"
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_140432a20: guarded vtable call chain with refcount acquire/release around sub_140435600.
#include <windows.h>
#include "types/BSFaceGenManager.h"
struct BSFaceGenModel;

namespace {
// Struct_140432a20_headEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140432a20_headEntry {
    unsigned char _pad_0[0x8];
    unsigned char modelPath[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140432a20_headEntry) == 0x10, "Struct_140432a20_headEntry layout");
}

namespace {
// Struct_140432a20_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140432a20_ref {
    unsigned char _pad_0[0xE0];
    unsigned char morphModel[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140432a20_ref) == 0xE8, "Struct_140432a20_ref layout");
}

// Opaque_140432a20_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140432a20_key;

// Opaque_140432a20_refKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140432a20_refKey;

struct RefObj;

extern "C" void BSFaceGenManager_GetFaceGenModel(BSFaceGenManager* self, void* key, void* src, RefObj** out, bool load, bool flag);  // 140432630
extern "C" unsigned char BSFaceGenModel_ApplyMorphToExistingMesh(BSFaceGenModel* self, void* p2, void* obj, void* pp, float p5, unsigned char p6);  // 140435600
extern "C" long long BSFixedString_length(void* self);  // 140eb1380

extern "C" void sub_140432a20(BSFaceGenManager* owner /* src: GUESS (medium) */, NiNode* lookup /* src: GUESS (low) */, BGSHeadPart* ref /* src: GUESS (medium) */, Opaque_140432a20_key* key /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    if (!ref)
        return;
    if (!(int)BSFixedString_length(&ref->model))
        return;
    if (!lookup)
        return;
    char* resolver = ((char* (*)(char*, char*))(*(NiNode_vtbl**)lookup)->GetObjectByName)((char*)lookup, (char*)&ref->formEditorID);  // src: GUESS (low)
    if (!resolver)
        return;
    NiRefObject* resolvedRef = (NiRefObject*)(char*)((NiObject*)resolver)->AsTriShape();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    // Hold a reference on the resolved object while it is in use.
    if (resolvedRef)
        _InterlockedIncrement((volatile long*)&resolvedRef->_refCount);
    NiRefObject* cachedData = nullptr;  // src: GUESS (medium)
    Opaque_140432a20_refKey* refKey = (Opaque_140432a20_refKey*)(void*)static_cast<TESModelTextureSwap&>(*ref).GetModel();  // src: GUESS (low)
    BSFaceGenManager_GetFaceGenModel(owner, refKey, 0, (RefObj**)&((char*)cachedData), true, false);
    if (cachedData) {
        Struct_140432a20_headEntry* headEntry = (Struct_140432a20_headEntry*)((Struct_140432a20_ref*)ref)->morphModel;  // src: GUESS (low)
        if (headEntry) {
            if ((int)BSFixedString_length(&headEntry->modelPath))
                BSFaceGenModel_ApplyMorphToExistingMesh((BSFaceGenModel*)cachedData, key, headEntry, (void**)&((char*)resolvedRef), scale, 1);
        }
    }
    // Drop the references taken above; destroy when the count reaches zero.
    if (cachedData && _InterlockedExchangeAdd((volatile long*)&cachedData->_refCount, -1) == 1)
        cachedData->DeleteThis();
    if (resolvedRef) {
        if (_InterlockedExchangeAdd((volatile long*)&resolvedRef->_refCount, -1) == 1)
            resolvedRef->DeleteThis();
    }
}
