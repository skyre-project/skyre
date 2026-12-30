// TESAudio__ScriptedMusicState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESAudio__ScriptedMusicState.h
#include "types/BSMusicManager.h"
#include "types/TESAudio__ScriptedMusicState.h"
#include "types/BGSMusicType.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <string.h>
#include "global_names.h"  // global names
struct BSMusicManager;
namespace {
// Struct_1405e9f70_arrayField: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405e9f70_arrayField {
    int capacityAndFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* dataPtr;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405e9f70_arrayField) == 0x10, "Struct_1405e9f70_arrayField layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417eab50[];
extern "C" BSMusicManager* DAT_1431a57a0;
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(void* self, unsigned int a, unsigned int b, unsigned int c);  // 140ce26c0
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(void* arr, unsigned int newCount, unsigned int nFront, unsigned int gap, unsigned int nBack, unsigned int elemSize, unsigned int inlineBytes);  // 140ce2780
extern "C" void* RTDynamicCast_a97da(void* p, long z, void* from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de250[];
namespace {
struct PairArg {
    char* p;
    int n;
};
}

// sub_1405e9f70  name: TESAudio::ScriptedMusicState::Add  // src: FO4_PDB (?Add@ScriptedMusicState@TESAudio@@QEAAXPEAVBGSMusicType@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 9.7)
// sub_1405e9f70: BSTArray insert of a2 at a1+0x10 (via sub_140ce0a20), then virtual dispatch on DAT_1431a57a0 +8.
__int64 TESAudio__ScriptedMusicState::Add(BGSMusicType* item /* src: GUESS (low) */) {
    SKD_FN(1405e9f70);
    try {
        Struct_1405e9f70_arrayField* arrayField = (Struct_1405e9f70_arrayField*)&this->musicTypeCapacity;  // src: GUESS (low) (BSTArray block at this+0x10)
        // splitlocal_fix: retail stack record rsp+0x28..0x38 {v9 +0x0, v10 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v9[0x8 + 0x10];
        using slf_v9_t0 = void**;
        slf_v9_t0& allocFunctor = *reinterpret_cast<slf_v9_t0*>(slf_v9 + 0x8 + 0x0);  // src: GUESS (low)
        static_assert(sizeof(slf_v9_t0) <= 0x8, "splitlocal_fix: v9 overruns its retail slot");
        using slf_v9_t1 = __int64;
        slf_v9_t1& headerPtr = *reinterpret_cast<slf_v9_t1*>(slf_v9 + 0x8 + 0x8);  // src: GUESS (low)
        static_assert(sizeof(slf_v9_t1) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
        allocFunctor = (void**)BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable;
        headerPtr = (__int64)(&this->musicTypeCapacity);
        // high bit of the header word is a flag, only the low 31 bits are the capacity
        unsigned capacity = this->musicTypeCapacity & 0x7FFFFFFF;  // src: GUESS (medium) (high bit masked, used as capacity)
        unsigned insertIndex = BSTArrayBase_AddUninitialized(&this->currentTypesSize, &allocFunctor, capacity, 8);  // src: GUESS (medium)
        if (insertIndex != 0xFFFFFFFF) {
            char* dataPtr;  // src: GUESS (medium) (array data pointer, inline or heap)
            // high bit clear means the data is heap-allocated; set means it sits inline
            if (arrayField->capacityAndFlags >= 0)
                dataPtr = (char*)arrayField->dataPtr;
            else
                dataPtr = (char*)&arrayField->dataPtr;
            ((__int64*)dataPtr)[insertIndex] = (__int64)item;
        }
        void** formLink = (void**)&static_cast<BSIMusicType&>(*item);  // src: GUESS (low) (sub-object of item)
        if (!item)
            formLink = nullptr;
        allocFunctor = formLink;
        *(unsigned*)&headerPtr = 0;
        return ((long long (*)(void*, void*, unsigned int))(*(const BSMusicManager_vtbl**)g_pBSMusicManager)->ProcessEvent)(g_pBSMusicManager, &allocFunctor, 0);
    } catch (...) {
        throw;
    }
}

// sub_1405ea150  name: TESAudio::ScriptedMusicState::LoadGame  // src: FO4_PDB (?LoadGame@ScriptedMusicState@TESAudio@@QEAAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Resize-and-fill loop over a TESForm array: resolves each entry via sub_1401e5860, RTTI-casts to BGSMusicType, compacts failures.
unsigned TESAudio__ScriptedMusicState::LoadGame(BGSLoadGameBuffer* source /* src: GUESS (low) */) {
    SKD_FN(1405ea150);
    unsigned outValue = source->ReadVarCount();  // src: GUESS (low)
    unsigned count = outValue;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    // Grow the array only when the stored count differs from the new one.
    if (count && count != this->currentTypesSize) {
        outValue = this->musicTypeCapacity & 0x7FFFFFFFu;
        if (count > outValue) {
            if (outValue)
                ok = BSTSmallArrayHeapAllocatorCore_Reallocate(&this->musicTypeCapacity, count, this->currentTypesSize, 0, 0, 8, 0x10);
            else
                ok = BSTSmallArrayHeapAllocatorCore_Allocate(&this->musicTypeCapacity, count, 8, 0x10);
        }
    }
    if (ok)
        this->currentTypesSize = count;

    unsigned index = 0;  // src: GUESS (medium)
    if (count) {
        do {
            void** slots = (void**)&this->musicTypes;  // src: GUESS (low)
            if (*(int*)&this->musicTypeCapacity >= 0)
                slots = *(void***)slots;
            unsigned key = 0;  // src: GUESS (low)
            source->ReadTag3((int*)&key);
            TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
            char* musicType = (char*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSMusicType_TypeDescriptor, 0);  // src: GUESS (medium)
            slots[index] = musicType;
            // Failed or already-flagged entries are removed by shifting the tail down.
            if (!musicType || (musicType[0x28] & 1)) {
                outValue = this->currentTypesSize;
                void** slotBase = (void**)&this->musicTypes;  // src: GUESS (low)
                int capFlag = this->musicTypeCapacity;  // src: GUESS (low)
                if (outValue == 1) {
                    if (capFlag >= 0)
                        slotBase = *(void***)slotBase;
                    if (slotBase)
                        this->currentTypesSize = 0;
                } else {
                    int tail = outValue - index - 1;  // src: GUESS (low)
                    if (capFlag >= 0)
                        slotBase = *(void***)slotBase;
                    BSTArrayBase_MoveItems(&this->currentTypesSize, slotBase, index, index + 1, tail, 8);
                    --*(int*)&this->currentTypesSize;
                }
                --count;
                --index;
            } else {
                PairArg arg;
                arg.n = 0;
                arg.p = musicType + 0x20;
                outValue = (*(unsigned (**)(void*, PairArg*, int))(*(char**)g_pBSMusicManager + 8))(g_pBSMusicManager, &arg, 0);
            }
            ++index;
        } while (index < count);
    }
    return outValue;  // src: GUESS (low)
}
