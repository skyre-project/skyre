// InventoryChanges__FindBestSoulGemVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryChanges__FindBestSoulGemVisitor.h
#include "types/_nested.h"
#include "types/BaseExtraList.h"
#include "types/InventoryChanges__FindBestSoulGemVisitor.h"
#include "types/ExtraDataList.h"
#include "global_names.h"  // global names
struct Actor;

namespace {
// Struct_140237180_candidate: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140237180_candidate {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESSoulGem)
    unsigned char _pad_14[0xF5];
    unsigned char soulCapacity;  // 109  src: GUESS (low) (field of TESSoulGem)
    unsigned char _pad_10A[0x2];
};
static_assert(sizeof(Struct_140237180_candidate) == 0x10C, "Struct_140237180_candidate layout");
}

namespace {
// Struct_140237180_bestEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140237180_bestEntry {
    unsigned char _pad_0[0x109];
    unsigned char soulCapacity;  // 109  src: GUESS (low) (field of TESSoulGem)
};
static_assert(sizeof(Struct_140237180_bestEntry) == 0x10A, "Struct_140237180_bestEntry layout");
}

namespace {
// Struct_140237180_currentBest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140237180_currentBest {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESSoulGem)
};
static_assert(sizeof(Struct_140237180_currentBest) == 0x14, "Struct_140237180_currentBest layout");
}
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" bool Actor_IsNPC(Actor* self);  // 1406acad0
extern "C" long long Actor_GetSoulLevel(void* self);  // 1406d9570
extern "C" unsigned int TESSoulGem_GetSoulLevelValue(int v);  // 14028ef80
extern "C" char DAT_141805898[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140237180  name: InventoryChanges::FindBestSoulGemVisitor::Visit  // src: LE_MAP (?Visit@FindBestSoulGemVisitor@InventoryChanges@@UAE?AW4ForEachResult@BSContainer@@AAVItemChange@@@Z, matched by vtable slot 0x1 of InventoryChanges::FindBestSoulGemVisitor)
int32_t InventoryChanges__FindBestSoulGemVisitor::Visit(InventoryEntryData* entryData) {
    SKD_FN(140237180);
    void** ctx = (void**)entryData;  // src: GUESS (low)
    Struct_140237180_candidate* candidate = (Struct_140237180_candidate*)*ctx;  // src: GUESS (medium)
    // Only consider candidates of type 0x34 at +0x1a that are not flagged at +0x108.
    if (candidate && ((char*)candidate)[0x1a] == 0x34 && !((char*)candidate)[0x108]) {
        int remainingCount = ((int*)ctx)[4];  // src: GUESS (medium)
        if (remainingCount) {
            clib::BSSimpleList<ExtraDataList*>* node = (clib::BSSimpleList<ExtraDataList*>*)ctx[1];  // src: GUESS (medium)
            short soulCount;  // src: GUESS (low)
            // Subtract each soul-bearing entry's count from the remaining total.
            while (node) {
                BaseExtraList* entry = (BaseExtraList*)(node->item);  // src: GUESS (medium)
                if (!entry) break;
                if (!((ExtraDataList*)entry)->GetSoul()) break;
                soulCount = ExtraDataList_GetCount_648f0(entry);
                remainingCount -= soulCount;
                node = node->next;
            }
            unsigned char skipCheck = Actor_IsNPC((Actor*)this->soulActor);  // src: GUESS (low)
            unsigned int soulSize = Actor_GetSoulLevel(this->soulActor);  // src: GUESS (high)
            unsigned int gemCapacity = TESSoulGem_GetSoulLevelValue(soulSize);  // src: GUESS (low)
            if (remainingCount > 0 && (!skipCheck || (*(unsigned int*)(*(char**)ctx + 0x10) & 0x20000) != 0)) {
                unsigned int candidateCapacity = TESSoulGem_GetSoulLevelValue(candidate->soulCapacity);  // src: GUESS (medium)
                unsigned int bestCapacity = 0;  // src: GUESS (medium)
                Struct_140237180_bestEntry* bestEntry = (Struct_140237180_bestEntry*)this->bestSoulGem;  // src: GUESS (medium)
                if (bestEntry)
                    bestCapacity = TESSoulGem_GetSoulLevelValue(bestEntry->soulCapacity);
                if (candidateCapacity >= gemCapacity) {
                    Struct_140237180_currentBest* currentBest = (Struct_140237180_currentBest*)this->bestSoulGem;  // src: GUESS (medium)
                    // Replace the recorded best when it is empty or the candidate is at least as good.
                    if (!currentBest || bestCapacity > candidateCapacity ||
                        (!skipCheck && bestCapacity == candidateCapacity &&
                         (currentBest->formFlags & 0x20000) != 0 &&
                         (candidate->formFlags & 0x20000) == 0)) {
                        this->bestSoulGem = candidate;
                    }
                }
            }
        }
    }
    return 1;
}

// sub_1406daba0  name: InventoryChanges::FindBestSoulGemVisitor::`scalar deleting destructor'  // src: LE_MAP (??_GFindBestSoulGemVisitor@InventoryChanges@@UAEPAXI@Z, matched by vtable slot 0x0 of InventoryChanges::FindBestSoulGemVisitor)
// sub_1406daba0: InventoryChanges::IItemChangeVisitor ctor/deleting dtor; sets vptr, frees with size 0x18 if flag bit0.
InventoryChanges__FindBestSoulGemVisitor* InventoryChanges__FindBestSoulGemVisitor::Destruct_1406daba0(char flags) {
    SKD_FN(1406daba0);
    *((void**)this) = InventoryChanges_IItemChangeVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
