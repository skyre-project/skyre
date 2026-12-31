// AppResourceCaching___A0xae50f340__Manager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AppResourceCaching___A0xae50f340__Manager.h
#include "polymorphic_object.h"
#include "types/Struct_14063d780.h"
#include "types/AppResourceCaching___A0xae50f340__Manager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14063cd20_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063cd20_owner {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14063cd20_owner) == 0x10, "Struct_14063cd20_owner layout");
}

namespace {
}

namespace {
// Struct_14063d780_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14063d780_bucket {
    unsigned int directoryHash;                 // 00  src: GUESS (medium)
    unsigned int lastDirPriority;                 // 04  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063d780_bucket) == 0x10, "Struct_14063d780_bucket layout");
}
extern "C" char DAT_14190c8f8[];
extern "C" char DAT_14190c910[];
extern "C" char DAT_14190c928[];
extern "C" char DAT_14190c8e0[];
extern "C" char DAT_1417f63d8[];
extern "C" char DAT_1418ebcc8[];
extern "C" void* DAT_1421a36d8;
extern "C" void* DAT_143230100;
extern "C" void BSResource_UnregisterNameFoundEventSink(char* a);  // 140ecf260
extern "C" void sub_140ecf7b0(char* a);
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c
extern "C" void BSTEventSource_RemoveEventSink(void* a, char* b);  // 14063e1e0
extern "C" void sub_14063c660(char* a);
extern "C" void BSResourceEntryArray_Clear_3c8a0(char* a);  // 14063c8a0
extern "C" void BSResource_EntryDB_Clear_3c7e0(char* a);  // 14063c7e0
extern "C" void BSResource_ClearEntryArray_3c720(char* a);  // 14063c720
extern "C" __declspec(dllimport) int toupper(int c);
extern "C" unsigned int BSResource_QPathSeparator();  // 140ed79c0
extern "C" __int64 AppResourceCaching_Manager_AddOp(AppResourceCaching___A0xae50f340__Manager* self, char* path, void* drive, unsigned int a4);  // 14063d100

// sub_14063cd20  name: AppResourceCaching::`anonymous namespace'::Manager::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<BSResource::NameFoundEvent>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
AppResourceCaching___A0xae50f340__Manager* AppResourceCaching___A0xae50f340__Manager::Destruct_14063cd20(char releaseMemory /* src: GUESS (medium) (bit 0 gates the final delete) */) {
    SKD_FN(14063cd20);
    // vtable pointers are reset to this class's layout at each step of teardown
    *(void**)this = AppResourceCaching_Manager_vftable;
    this->__vftable_BSTEventSink = AppResourceCaching_Manager_vftable_BSTEventSink;
    this->__vftable_BSTEventSink_10 = AppResourceCaching_Manager_vftable_BSTEventSink_2;
    if (this->enabled) {
        sub_140ecf7b0((char*)this);  // src: GUESS (low)
        BSResource_UnregisterNameFoundEventSink((char*)&this->__vftable_BSTEventSink);  // src: GUESS (low)
        BSTEventSource_RemoveEventSink(TESDataHandlerPostBuildFileListS_pInstance, (char*)&this->__vftable_BSTEventSink_10);  // src: GUESS (low)
    }
    Struct_14063cd20_owner* owner = (Struct_14063cd20_owner*)this->task;  // src: GUESS (low) (refcounted member at 0x110)
    // drop one reference; destroy the object when this was the last one
    if (owner && _InterlockedExchangeAdd((volatile long*)&owner->refCount, -1) == 1)
        ((PolymorphicObject*)owner)->DeletingDtor(1);
    sub_14063c660((char*)&this->unkB0[0]);  // src: GUESS (low)
    BSResourceEntryArray_Clear_3c8a0((char*)&this->unk88[0]);  // src: GUESS (low)
    BSResource_EntryDB_Clear_3c7e0((char*)&this->unk58[0]);  // src: GUESS (low)
    BSResource_ClearEntryArray_3c720((char*)&this->unk28[0]);  // src: GUESS (low)
    g_pAppResourceCaching_Manager = 0;
    this->__vftable_BSTEventSink_10 = BSTEventSink_TESDataHandlerPostBuildFileListEvent_vftable;
    this->__vftable_BSTEventSink = BSTEventSink_BSResource_ArchiveRegisteredEvent_vftable;
    *(void**)this = BSTEventSink_BSResource_NameFoundEvent_vftable;
    if (releaseMemory & 1)
        operator_delete_sized((char*)this, 0x130);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14063d780  name: AppResourceCaching::`anonymous namespace'::Manager::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<BSResource::NameFoundEvent>; LE's vtable, and Fallout 4's class declares it; against the other functions here: BSWin32Audio_FixSoundPath)
// Reconstructed path normalizer and hash-table lookup (sub_14063d780)
BSEventNotifyControl AppResourceCaching___A0xae50f340__Manager::ProcessEvent(Struct_14063d780* pathInfo /* src: GUESS (low) */) {
    SKD_FN(14063d780);
    uint32_t hash = *((uint32_t*)pathInfo->unk08 + 2);  // src: GUESS (medium)
    uint8_t foundEntry;  // src: GUESS (medium)
    if (hash == this->lastDir) {
        // Same hash as the last lookup: reuse the cached result.
        foundEntry = this->isElement;
    } else {
        this->lastDir = hash;
        foundEntry = 0;
        char* bucketTable = (char*)this->directoryMapEntries;  // src: GUESS (medium)
        if (bucketTable) {
            Struct_14063d780_bucket* bucket = (Struct_14063d780_bucket*)(bucketTable + 0x10ULL * (hash & (this->directoryMapCapacity - 1)));  // src: GUESS (medium)
            if (bucket->next) {
                while (bucket->directoryHash != hash) {
                    bucket = (Struct_14063d780_bucket*)bucket->next;
                    if ((char*)bucket == (char*)this->directoryMapSentinel) {
                        this->isElement = 0;
                        goto LABEL_10;
                    }
                }
                this->lastDirPriority = bucket->lastDirPriority;
                foundEntry = 1;
            }
        }
        this->isElement = foundEntry;
    }
LABEL_10:
    if (foundEntry) {
        char normalized[280];  // src: GUESS (medium)
        bool notEnd = true;  // src: GUESS (medium)
        char* outPtr = normalized;  // src: GUESS (medium)
        char* srcPtr = (char*)pathInfo->unk00;  // src: GUESS (medium)
        do {
            int srcCh = *srcPtr++;  // src: GUESS (medium)
            char outChar;  // src: GUESS (medium)
            if (!srcCh) {
                notEnd = false;
                outChar = srcCh;
            } else if (srcCh == 0x2F || srcCh == 0x5C) {
                // Both '/' and '\' map to the engine's path separator.
                outChar = BSResource_QPathSeparator();
            } else if ((uint32_t)(srcCh - 0x61) <= 0x19) {
                outChar = toupper(srcCh);
            } else {
                outChar = srcCh;
            }
            *outPtr++ = outChar;
        } while (notEnd);
        AppResourceCaching_Manager_AddOp(this, normalized, pathInfo->unk10, this->lastDirPriority);
    }
    return BSEventNotifyControl::kContinue;
}
