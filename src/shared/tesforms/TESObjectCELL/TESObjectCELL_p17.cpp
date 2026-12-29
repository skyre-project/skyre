// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESObjectCELL.cpp.
#include "types/TESObjectCELL.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "global_names.h"  // global names
struct NiTMap;
struct TESObjectCELL;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" NiTMap* TESObjectCELL_GetMultiboundRefMap(const TESObjectCELL*);  // 1402cb160
extern "C" void* DAT_1431df240;
extern "C" void* DAT_1431df250;
namespace {
struct NiPtr {
    char* p;
    __forceinline NiPtr() : p(0) {}
    __forceinline void operator=(char* n) {
        if (p != n) {
            if (n) _InterlockedIncrement((volatile long*)(n + 8));
            char* old = p;
            p = n;
            if (old && _InterlockedExchangeAdd((volatile long*)(old + 8), -1) == 1) VF(old, 8, void(char*))(old);
        }
    }
    __forceinline ~NiPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) VF(p, 8, void(char*))(p);
    }
};

struct Node {
    Node* next;
    u32 key;
    u32 pad;
    char* value;
};
}

// sub_1402da8d0  name: TESObjectCELL::GetMultiBoundNode  // src: LE_MAP (?GetMultiBoundNode@TESObjectCELL@@QAEPAVBSMultiBoundNode@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402da8d0 -- get (or create) the per-reference record for the ref behind `handle`.
// Resolves the handle (LookupByHandle sub_14017ebe0 into a scoped NiPointer); only when self has a
// record table (+0x130) and the ref's base (+0x40) is one of the two tracked forms
// (DAT_1431df240 / DAT_1431df250): look the handle up in the table map (sub_1402cb160(self); vfunc 1 =
// hash, 2 = equals; nodes {next, u32 key (+8), record (+0x10)}), else create it via
// sub_1402da3d0(self, &handle, 0).  The record (NiRefObject, refcount +8) is held in a NiPointer that is
// released before returning; the raw record pointer is returned.
char* TESObjectCELL::GetMultiBoundNode(unsigned int* handle /* src: GUESS (high) */) {
    SKD_FN(1402da8d0);
    char* outRecord = 0;  // src: GUESS (medium)
    HRef targetRef;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(handle, &targetRef);
    if (this->loadedData && targetRef.p &&
        (F_(void*, targetRef.p, 0x40) == pBoundMarker || F_(void*, targetRef.p, 0x40) == pRoomMarker)) {
        NiPtr heldRecord;  // src: GUESS (medium)
        u32 key = *handle;  // src: GUESS (medium)
        char* recordMap = (char*)TESObjectCELL_GetMultiboundRefMap(this);  // src: GUESS (medium)
        u32 hashArg = key;  // src: GUESS (low)
        u32 bucket = VF(recordMap, 8, u32(char*, u32*))(recordMap, &hashArg);  // src: GUESS (medium)
        for (Node* node = F_(Node**, recordMap, 0x10)[bucket]; node; node = node->next) {  // src: GUESS (high)
            u32 nodeKey = node->key;  // src: GUESS (medium)
            u32 lookupKey = key;  // src: GUESS (medium)
            if (VF(recordMap, 0x10, bool(char*, u32*, u32*))(recordMap, &lookupKey, &nodeKey)) {
                if (char* nodeRecord = node->value) {  // src: GUESS (medium)
                    _InterlockedIncrement((volatile long*)(nodeRecord + 8));
                    heldRecord.p = nodeRecord;
                    outRecord = nodeRecord;
                    goto have;
                }
                break;
            }
        }
        {
            u32 createKey = *handle;  // src: GUESS (low)
            heldRecord = (char*)this->GetOrCreateRoomForRef(&createKey, 0);
            outRecord = heldRecord.p;
        }
    have:;
    }
    return outRecord;  // src: GUESS (low)
}
