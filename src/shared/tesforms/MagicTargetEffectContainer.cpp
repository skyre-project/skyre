// MagicTargetEffectContainer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicTargetEffectContainer.h
#include "types/ActiveEffect.h"
#include "types/Character.h"
#include "types/MagicTargetList.h"
#include "types/MagicTargetEffectContainer.h"
#include "types/BGSSaveLoadGame.h"
#include "global_names.h"  // global names
namespace {
// Struct_14072a370_scan2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14072a370_scan2 {
    unsigned char _pad_0[0x8];
    char* effect;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14072a370_scan2) == 0x10, "Struct_14072a370_scan2 layout");
}
namespace {
// Struct_14072a370_recordArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072a370_recordArray {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14072a370_recordArray) == 0x18, "Struct_14072a370_recordArray layout");
}
namespace {
struct Struct_14072a370_bestRef;
}
namespace {
// Struct_14072a370_bestEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072a370_bestEntry {
    unsigned int key;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    Struct_14072a370_bestRef* effect;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14072a370_bestEntry) == 0x10, "Struct_14072a370_bestEntry layout");
}
namespace {
// Struct_14072a370_bestRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072a370_bestRef {
    unsigned char _pad_0[0x70];
    float elapsedSeconds;  // 70  src: GUESS (low) (field of ActiveEffect)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_14072a370_bestRef) == 0x78, "Struct_14072a370_bestRef layout");
}
namespace {
// Struct_14072a370_entryRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072a370_entryRef {
    unsigned char _pad_0[0x40];
    void* spell;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14072a370_entryRef) == 0x48, "Struct_14072a370_entryRef layout");
}
namespace {
// Struct_14072a370_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14072a370_entry {
    unsigned int key;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* entryRef;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14072a370_entry) == 0x10, "Struct_14072a370_entry layout");
}
struct Obj;
struct IAllocatorFunctor;
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" unsigned DAT_1420ab840;
namespace {
// Struct_14072a5b0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14072a5b0_data_el {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_14072a5b0_data_el) == 0x10, "Struct_14072a5b0_data_el layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// sub_14072a370  name: AIProcess::AddCommandedActor  // src: LE_MAP (?AddCommandedActor@AIProcess@@AAEXAAUCommandedActorData@@PAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14072a370: find-or-insert (key,ptr) entry in per-object 16-byte record array at +0x100 (count +0x110), with best-candidate scan.
void MagicTargetEffectContainer::AddTarget(void* entry__p, Character* target /* src: GUESS (low) */) {
    SKD_FN(14072a370);
    Struct_14072a370_entry* entry /* src: GUESS (medium) */ = (Struct_14072a370_entry*)entry__p;
    MagicTargetList* targetList;  // src: GUESS (medium)
    Struct_14072a370_bestEntry* bestEntry;  // src: GUESS (medium)
    unsigned recordCount;  // src: GUESS (high)
    Struct_14072a370_scan2* scanPtr;  // src: GUESS (high)
    char* scanEnd;  // src: GUESS (high)
    Struct_14072a370_bestRef* cand;  // src: GUESS (medium)
    Struct_14072a370_bestRef* bestRef;  // src: GUESS (medium)
    Struct_14072a370_entryRef* entryRef;  // src: GUESS (medium)
    char* entryTarget;  // src: GUESS (low)
    int remaining;  // src: GUESS (medium)
    ActiveEffect* effect;  // src: GUESS (medium)
    MagicTargetList* container2;  // src: GUESS (medium)
    unsigned count2;  // src: GUESS (medium)
    Struct_14072a370_scan2* scan2;  // src: GUESS (medium)
    char* end2;  // src: GUESS (medium)
    Struct_14072a370_bestRef* cand2;  // src: GUESS (medium)
    Struct_14072a370_bestRef* bestRef2;  // src: GUESS (medium)
    Struct_14072a370_recordArray* recordArray;  // src: GUESS (medium)
    unsigned newIndex;  // src: GUESS (medium)
    Struct_14072a370_entry* newSlot;  // src: GUESS (medium)
    char* allocFunctor[4];  // src: GUESS (low)
    float value;  // src: GUESS (medium)

    targetList = this->entries;
    if (targetList) {
        bestEntry = 0;
        recordCount = targetList->count;
        scanPtr = 0;
        scanEnd = 0;
        if (!recordCount || (scanPtr = (Struct_14072a370_scan2*)targetList->data, scanEnd = (char*)scanPtr + ((unsigned long long)recordCount << 4), (char*)scanPtr == scanEnd)) {
        LABEL_12:
            if ((pSaveLoadGame->globalFlags & 2) == 0) {
                value = (float)iMaxSummonedCreatures;
                entryRef = (Struct_14072a370_entryRef*)entry->entryRef;
                entryTarget = entryRef ? (char*)entryRef->spell : 0;
                BGSEntryPoint_HandleEntryPoint(0x44, (Obj*)target, entryTarget, &value, (void*)-2LL);
                remaining = (this->entries->count) - (int)(float)((int)value + ((float)(value - (float)(int)value) >= 0.5f)) + 1;
                while (remaining > 0) {
                    if (bestEntry) {
                        effect = (ActiveEffect*)bestEntry->effect;
                        if (effect) effect->Dispel(0);
                        this->RemoveEntryByKey16((unsigned*)bestEntry);
                    }
                    if (--remaining) {
                        bestEntry = 0;
                        container2 = this->entries;
                        count2 = container2->count;
                        if (count2) {
                            scan2 = (Struct_14072a370_scan2*)container2->data;
                            end2 = (char*)scan2 + ((unsigned long long)count2 << 4);
                            if ((char*)scan2 != end2) {
                                while (*(unsigned*)scan2 != entry->key || scan2->effect != (char*)entry->entryRef) {
                                    if (!bestEntry || (cand2 = (Struct_14072a370_bestRef*)scan2->effect) == 0 || ((bestRef2 = bestEntry->effect) != 0 && cand2->elapsedSeconds > bestRef2->elapsedSeconds)) {
                                        bestEntry = (Struct_14072a370_bestEntry*)scan2;
                                    }
                                    ++scan2;
                                    if ((char*)scan2 == end2) goto LABEL_34;
                                }
                                bestEntry = 0;
                            }
                        }
                    }
                LABEL_34:;
                }
            }
            recordArray = (Struct_14072a370_recordArray*)&this->entries->data;
            allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocFunctor[1] = (char*)recordArray;
            newIndex = BSTArrayBase_AddUninitialized((unsigned*)&recordArray->count, (IAllocatorFunctor*)allocFunctor, recordArray->capacity, 0x10);
            if (newIndex != 0xFFFFFFFFu) {
                newSlot = (Struct_14072a370_entry*)(*(char**)recordArray + ((unsigned long long)newIndex << 4));
                newSlot->key = 0;
                newSlot->key = entry->key;
                newSlot->entryRef = entry->entryRef;
            }
        } else {
            while (*(unsigned*)scanPtr != entry->key || scanPtr->effect != (char*)entry->entryRef) {
                if (!bestEntry || (cand = (Struct_14072a370_bestRef*)scanPtr->effect) == 0 || ((bestRef = bestEntry->effect) != 0 && cand->elapsedSeconds > bestRef->elapsedSeconds)) {
                    bestEntry = (Struct_14072a370_bestEntry*)scanPtr;
                }
                ++scanPtr;
                if ((char*)scanPtr == scanEnd) goto LABEL_12;
            }
        }
    }
}

// sub_14072a5b0  name: AIProcess::RemoveCommandedActor  // src: FO4_PDB (?RemoveCommandedActor@AIProcess@@AEAAXAEAUCommandedActorData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 9.8)
// Retail 0x14072a5b0 (165 B).
void MagicTargetEffectContainer::RemoveEntryByKey16(unsigned* key /* src: GUESS (high) */) {
    SKD_FN(14072a5b0);
    MagicTargetList* list = this->entries;  // src: GUESS (medium) (holder of data at +0x100 and size at +0x110)
    if (!list) return;
    unsigned entryCount = list->count;  // src: GUESS (high) (size field read in the loop bound)
    unsigned foundIdx = 0xffffffffu;  // src: GUESS (high) (0xffffffff is the not-found sentinel)
    for (unsigned i = 0; i < entryCount; ++i) {  // src: GUESS (high) (loop counter)
        if (foundIdx != 0xffffffffu) break;
        foundIdx = i;
        if (((Struct_14072a5b0_data_el*)list->data)[(unsigned long long)i].key != *key) foundIdx = 0xffffffffu;
    }
    unsigned* sizeField = &list->count;  // src: GUESS (high) (pointer to the size field)
    if (foundIdx < *sizeField) {
        unsigned remaining = entryCount - foundIdx - 1;  // src: GUESS (medium) (entries after the match)
        unsigned removeCount = remaining < 1 ? remaining : 1;  // src: GUESS (medium) (removes one entry)
        // Shifts the tail down over the match (ArrayBase::MoveElements), then drops the size by one.
        BSTArrayBase_MoveItems(sizeField, (char*)list->data, foundIdx, entryCount - removeCount, removeCount, 0x10);
        *sizeField += 0xffffffffu;
    }
}
