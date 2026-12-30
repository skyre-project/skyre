// BSPathManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPathManager.cpp.
#include "types/BSPathManager.h"
#include "types/Struct_1411f2e50.h"
#include "types/BSWin32TaskletManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSTaskletManager;
namespace {
// Struct_1411f3000_instance: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f3000_instance {
    unsigned char _pad_0[0x10];
    unsigned char entryArray[0x40];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* unk50;                        // 50
    unsigned char _pad_58[0x818];
    void* bstMessageQueueNiPointerNiAVObjectVtbl;  // 870  src: GUESS (medium)
    unsigned char _pad_878[0x828];
    unsigned char refEntries[0x28];        // 10A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refCountedEntries[0x8];         // 10C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f3000_instance) == 0x10D0, "Struct_1411f3000_instance layout");
}
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" unsigned char BSTaskletManager_CloseTaskGroup(BSTaskletManager* a, void* b);  // 140ec3a80
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" __int64 BSTaskletManager_DestroyTaskGroup(BSWin32TaskletManager* a, char* b, unsigned c);  // 140ec3aa0
extern "C" void ReleaseRefCountedArrayEntries_f7590(void* p);  // 1411f7590
extern "C" void ClearRefEntryArray(void* p);  // 1411f7740
extern "C" void BSTArray_dtor_f7630(void* p);  // 1411f7630
extern "C" char DAT_141ac1130[];
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope11f3000 {
    unsigned saved;
    TagScope11f3000(unsigned v) {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope11f3000() { core1_tlsAllocTag = saved; }
};
}

// sub_1411f3000  name: BSPathManager::Release  // src: FO4_PDB (?Release@BSPathManager@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 4.1 above the next one)
// sub_1411f3000: TLS-tagged (0x4E) init of a 0x768-byte object and a 0x10E0-byte member block; clears *a1 and restores tag.
__int64 BSPathManager::Release() {
    SKD_FN(1411f3000);
    Struct_1411f2e50* objHandle /* src: GUESS (low) */ = (Struct_1411f2e50*)this;
    TagScope11f3000 tagScope(0x4E);  // restores the TLS tag on return (src: GUESS (low))
    char* ownerObj = (char*)objHandle->impl;  // src: GUESS (medium)
    BSWin32TaskletManager* taggedObj = (BSWin32TaskletManager*)((void* (*)(unsigned))BSTaskletManager_QInstance)(0x768);  // src: GUESS (high)
    BSTaskletManager_CloseTaskGroup(taggedObj, ownerObj);
    BSWin32TaskletManager* memberBlock = BSTaskletManager_QInstance();  // src: GUESS (medium)
    __int64 initResult = BSTaskletManager_DestroyTaskGroup(memberBlock, ownerObj, 0);  // src: GUESS (medium)
    Struct_1411f3000_instance* instance = (Struct_1411f3000_instance*)objHandle->impl;  // src: GUESS (medium)
    if (instance) {
        ReleaseRefCountedArrayEntries_f7590(&instance->refCountedEntries);
        ClearRefEntryArray(&instance->refEntries);
        instance->bstMessageQueueNiPointerNiAVObjectVtbl = BSTMessageQueue_NiPointer_NiAVObject_vftable;
        instance->unk50 = BSTMessageQueue_NiPointer_NiAVObject_vftable;
        BSTArray_dtor_f7630(&instance->entryArray);
        operator_delete_sized(instance, 0x10E0);
    }
    objHandle->impl = 0;  // clears the caller's handle once the object is set up
    return initResult;  // src: GUESS (low)
}
