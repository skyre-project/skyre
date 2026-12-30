// BGSProcedureKeepAnEyeOnExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureKeepAnEyeOnExecState.h
#include "types/IBSTCreator.h"
#include "types/IAIWorldLocation.h"
#include "types/BSTDerivedCreator.h"
#include "types/BGSProcedureKeepAnEyeOnExecState.h"
#include "types/BGSAIWorldLocationInteriorCell.h"
#include "types/BGSSaveGameBuffer.h"
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404764d0_refMap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404764d0_refMap {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    char* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x180];
    char* buckets;  // 1A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1404764d0_refMap) == 0x1A8, "Struct_1404764d0_refMap layout");
}

namespace {
// Struct_1404764d0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404764d0_entry {
    unsigned char _pad_0[0x8];
    void* creator;                        // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404764d0_entry) == 0x18, "Struct_1404764d0_entry layout");
}

// Opaque_140476270_firstKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140476270_firstKey;

// Opaque_140476270_firstManager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140476270_firstManager;

// Opaque_140476270_secondKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140476270_secondKey;

// Opaque_140476270_secondManager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140476270_secondManager;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418c76f0[];
extern "C" char DAT_1418c6910[];
extern "C" void* BSTSingletonImplicit_QInstance(void);  // 140449860
extern "C" unsigned long long BSTFactoryManager_GetFactory(char* self, unsigned long long* pkey);  // 140461a70
struct BSStringPool__Entry;
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100

// sub_140458e30  name: BGSProcedureKeepAnEyeOnExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureKeepAnEyeOnExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureKeepAnEyeOnExecState)
// sub_140458e30: calls sub_140476270((BGSProcedureKeepAnEyeOnExecState*)a1); if (a2 & 1) sub_1415a743c(a1, 0x18); returns a1.
BGSProcedureKeepAnEyeOnExecState* BGSProcedureKeepAnEyeOnExecState::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140458e30);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_140476270  name: BGSProcedureKeepAnEyeOnExecState::~BGSProcedureKeepAnEyeOnExecState  // src: LE_MAP (??1BGSProcedureKeepAnEyeOnExecState@@UAE@XZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// BGSProcedureKeepAnEyeOnExecState dtor-like teardown: release two child exec states, reset to IProcedureTreeExecState vtable.
void** BGSProcedureKeepAnEyeOnExecState::Destruct() {
    SKD_FN(140476270);
    *(void**)this = BGSProcedureKeepAnEyeOnExecState_vftable;
    BGSAIWorldLocationInteriorCell* firstChild = this->observationLoc;  // src: GUESS (medium)
    if (firstChild) {
        // Look up the child's key, then find its registered owner and release it.
        Opaque_140476270_firstKey* firstKey = (Opaque_140476270_firstKey*)((void* (*)(void*))(*(BGSAIWorldLocationInteriorCell_vtbl**)(firstChild))->QType)(firstChild);  // src: GUESS (medium)
        Opaque_140476270_firstManager* firstManager = (Opaque_140476270_firstManager*)BSTSingletonImplicit_QInstance();  // src: GUESS (medium)
        BSTDerivedCreator* firstEntry = (BSTDerivedCreator*)BSTFactoryManager_GetFactory((char*)firstManager, (unsigned long long*)firstKey);  // src: GUESS (medium)
        if (firstEntry)
            firstEntry->Destroy(firstChild);
    }
    IAIWorldLocation* secondChild = this->endPursuitLoc;  // src: GUESS (medium)
    if (secondChild) {
        // Same release sequence for the second child.
        Opaque_140476270_secondKey* secondKey = (Opaque_140476270_secondKey*)((void* (*)(void*))(*(IAIWorldLocation_vtbl**)secondChild)->QType)(secondChild);  // src: GUESS (medium)
        Opaque_140476270_secondManager* secondManager = (Opaque_140476270_secondManager*)BSTSingletonImplicit_QInstance();  // src: GUESS (medium)
        BSTDerivedCreator* secondEntry = (BSTDerivedCreator*)BSTFactoryManager_GetFactory((char*)secondManager, (unsigned long long*)secondKey);  // src: GUESS (medium)
        if (secondEntry)
            secondEntry->Destroy(secondChild);
    }
    this->observationLoc = 0;
    this->endPursuitLoc = 0;
    *(void**)this = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}

// sub_140476340  name: BGSProcedureKeepAnEyeOnExecState::RecycleChildren  // src: LE_MAP (?RecycleChildren@BGSProcedureKeepAnEyeOnExecState@@UAEXXZ, matched by vtable slot 0x2 of BGSProcedureKeepAnEyeOnExecState)
// sub_140476340: for each of two slots at +8/+0x10, dispatch via vtbl+0x98 and sub_140461a70, then clear both slots; returns 0.
long long BGSProcedureKeepAnEyeOnExecState::RecycleChildren() {
    SKD_FN(140476340);
    BGSAIWorldLocationInteriorCell* interiorCell = this->observationLoc;  // src: GUESS (medium)
    if (interiorCell) {
        // vf13 (offset 0x98) yields the lookup key for this object
        void* key = ((void* (*)(void*))(*(BGSAIWorldLocationInteriorCell_vtbl**)(interiorCell))->QType)(interiorCell);  // src: GUESS (low)
        void* owner = BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        unsigned long long result = BSTFactoryManager_GetFactory((char*)owner, (unsigned long long*)key);  // src: GUESS (low)
        if (result)
            (*(void (**)(void*, void*))(*(char**)result + 0x10))((void*)result, interiorCell);
    }
    IAIWorldLocation* obj = this->endPursuitLoc;  // src: GUESS (low)
    if (obj) {
        void* key = ((void* (*)(void*))(*(IAIWorldLocation_vtbl**)obj)->QType)(obj);  // src: GUESS (low)
        void* owner = BSTSingletonImplicit_QInstance();  // src: GUESS (low)
        unsigned long long result = BSTFactoryManager_GetFactory((char*)owner, (unsigned long long*)key);  // src: GUESS (low)
        if (result)
            (*(void (**)(void*, void*))(*(char**)result + 0x10))((void*)result, obj);
    }
    // both slots are cleared so the object is not released twice
    this->observationLoc = nullptr;
    this->endPursuitLoc = nullptr;
    return 0;
}

// sub_1404763f0  name: BGSProcedureKeepAnEyeOnExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureKeepAnEyeOnExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureKeepAnEyeOnExecState)
// sub_1404763f0: serialize two optional sub-objects (+0x8 and +0x10) to stream
void BGSProcedureKeepAnEyeOnExecState::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1404763f0);
    // Each optional sub-object is written as a presence flag, then its name and its own save data.
    bool hasFirst = this->observationLoc != nullptr;  // src: GUESS (high)
    stream->SaveDataEndian(&hasFirst, 1);
    if (hasFirst) {
        BGSAIWorldLocationInteriorCell* obj1 = this->observationLoc;  // src: GUESS (medium)
        const char** namePtr1 = (const char**)(((const char*** (*)(void*))(*(BGSAIWorldLocationInteriorCell_vtbl**)obj1)->QType)(obj1));  // src: GUESS (medium)
        stream->SaveString(*namePtr1);
        obj1 = this->observationLoc;
        ((IAIWorldLocation*)obj1)->SaveGame(stream);
    }

    bool hasSecond = this->endPursuitLoc != nullptr;  // src: GUESS (high)
    stream->SaveDataEndian(&hasSecond, 1);
    if (hasSecond) {
        IAIWorldLocation* obj2 = this->endPursuitLoc;  // src: GUESS (medium)
        const char** namePtr2 = (const char**)(((const char*** (*)(void*))(*(IAIWorldLocation_vtbl**)obj2)->QType)(obj2));  // src: GUESS (medium)
        stream->SaveString(*namePtr2);
        obj2 = this->endPursuitLoc;
        obj2->SaveGame(stream);
    }
}

// sub_1404764d0  name: BGSProcedureKeepAnEyeOnExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureKeepAnEyeOnExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureKeepAnEyeOnExecState)
// sub_1404764d0: read up to two flagged object refs from stream a2, resolve each via hashmap lookup, store into a1+8 / a1+0x10
void BGSProcedureKeepAnEyeOnExecState::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1404764d0);
    unsigned char legacy0;  // src: GUESS (low)
    unsigned char legacy1;  // src: GUESS (low)
    unsigned char legacy2;  // src: GUESS (low)
    unsigned char hasFirstRef;  // src: GUESS (medium)
    unsigned char hasSecondRef;  // src: GUESS (medium)
    unsigned int hashKey;  // src: GUESS (medium)
    unsigned long long scratch[6];  // src: GUESS (low)
    char* resolvedRef;  // src: GUESS (medium)
    try {
        scratch[1] = 0xFFFFFFFFFFFFFFFEULL;
        // Pre-0x29 saves carry three extra legacy bytes before the flags.
        if (stream->GetVersion() < 0x29) {
            stream->LoadDataEndian(&legacy0, 1);
            stream->LoadDataEndian(&legacy1, 1);
            stream->LoadDataEndian(&legacy2, 1);
        }
        stream->LoadDataEndian(&hasFirstRef, 1);
        resolvedRef = nullptr;
        if (hasFirstRef) {
            scratch[0] = 0;
            stream->LoadStringA_140637c30(&scratch[0]);
            Struct_1404764d0_refMap* refMap = (Struct_1404764d0_refMap*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
            BSCRC32_CRC_8Bytes(&hashKey, scratch[0]);
            resolvedRef = nullptr;
            char* buckets = refMap->buckets;  // src: GUESS (low)
            if (buckets) {
                // Bucket walk: match the stored key, then take the entry's handle.
                Struct_1404764d0_entry* entry = (Struct_1404764d0_entry*)(buckets + 0x18 * ((size_t)(refMap->capacity - 1) & hashKey));  // src: GUESS (low)
                if (entry->next) {
                    while (*(unsigned long long*)entry != scratch[0]) {
                        entry = (Struct_1404764d0_entry*)*(char**)&entry->next;
                        if ((char*)entry == refMap->sentinel) goto L11;
                    }
                    {
                        IBSTCreator* handle = (IBSTCreator*)entry->creator;  // src: GUESS (low)
                        if (handle) resolvedRef = (char*)handle->CreateImpl();
                    }
                }
            }
        L11:
            (*(void (**)(void*, void*))(*(char**)resolvedRef + 0xa8))(resolvedRef, stream);
            *(char**)&this->observationLoc = resolvedRef;
            // Release the fixed-string key once the ref is stored.
            BSFixedString_Release((clib::BSFixedString*)scratch);
        }
        stream->LoadDataEndian(&hasSecondRef, 1);
        resolvedRef = nullptr;
        if (hasSecondRef) {
            scratch[0] = 0;
            stream->LoadStringA_140637c30(&scratch[0]);
            Struct_1404764d0_refMap* refMap = (Struct_1404764d0_refMap*)BSTSingletonImplicit_QInstance();  // src: GUESS (low)
            BSCRC32_CRC_8Bytes(&hashKey, scratch[0]);
            resolvedRef = nullptr;
            char* buckets = refMap->buckets;  // src: GUESS (low)
            if (buckets) {
                // Bucket walk: match the stored key, then take the entry's handle.
                Struct_1404764d0_entry* entry = (Struct_1404764d0_entry*)(buckets + 0x18 * ((size_t)(refMap->capacity - 1) & hashKey));  // src: GUESS (low)
                if (entry->next) {
                    while (*(unsigned long long*)entry != scratch[0]) {
                        entry = (Struct_1404764d0_entry*)*(char**)&entry->next;
                        if ((char*)entry == refMap->sentinel) goto L21;
                    }
                    {
                        IBSTCreator* handle = (IBSTCreator*)entry->creator;  // src: GUESS (low)
                        if (handle) resolvedRef = (char*)handle->CreateImpl();
                    }
                }
            }
        L21:
            (*(void (**)(void*, void*))(*(char**)resolvedRef + 0xa8))(resolvedRef, stream);
            *(char**)&this->endPursuitLoc = resolvedRef;
            // Release the fixed-string key once the ref is stored.
            BSFixedString_Release((clib::BSFixedString*)scratch);
        }
    } catch (...) {
        throw;
    }
}
