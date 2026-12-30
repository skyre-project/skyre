// name: BGSLargeRefData::PromoteLargeRefsForCell  // src: LE_MAP (?PromoteLargeRefsForCell@BGSLargeRefData@@QAEXPAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140291560: populates exterior cell queued reference data and registers cell record
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "types/BGSDynamicPersistenceManager.h"
#include "types/NiRefObject.h"
#include "types/QueuedPromoteLargeReferencesTask.h"
#include "types/TESWorldSpace.h"
#include "types/QueuedPromoteReferencesTask.h"
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_p_p_22: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_p_p_22 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x20];          // 08
    unsigned char unk28[0x8];           // 28
};
}

namespace {
// Struct_140291560_entry1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140291560_entry1 {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* list;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140291560_entry1) == 0x18, "Struct_140291560_entry1 layout");
}

namespace {
// Struct_140291560_entry2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140291560_entry2 {
    unsigned int formId;                 // 00  src: GUESS (medium)
    unsigned int coord;                 // 04  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140291560_entry2) == 0x10, "Struct_140291560_entry2 layout");
}

namespace {
// Struct_140291560_queue: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140291560_queue {
    unsigned char _pad_0[0xC];
    unsigned int cellMapCapacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* cellMapSentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* cellMapEntries;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0xC];
    unsigned int formMapCapacity;  // 3C  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    void* formMapSentinel;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    void* formMapEntries;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x40];
    unsigned char promoteTasks[0x1];  // A0 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140291560_queue) == 0xA8, "Struct_140291560_queue layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" unsigned int DAT_142079eb0;
extern "C" unsigned int DAT_14207b628;
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void ExtraDataList_AddLargeRefOwnerCell(char* list, TESObjectCELL* cell, int value);  // 1401631a0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned BSTArray_Elem12_Append(QueuedPromoteReferencesTask* self, char* a2);  // 1402041d0
extern "C" __int64 QueuedPromoteReferencesTask_QueueMe(QueuedPromoteReferencesTask* self);  // 140204250
extern "C" void BSTScatterTable_Insert_93780(void* a1, unsigned int* a2, void* a3, void* a4);  // 140293780
extern "C" TESWorldSpace* TESObjectCELL_GetWorldSpace(TESObjectCELL* self);  // 140294230
extern "C" unsigned int TESObjectCELL_GetDataXandY(char* a, char* b, char* c);  // 1402bc660
extern "C" TESObjectCELL* TESWorldSpace_GetSkyCell(char* self);  // 140311640
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570

namespace {

struct TagScope {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard(char* ptr) : p(ptr) {
        if (p) {
            _InterlockedIncrement((volatile long*)&((Struct_p_p_22*)p)->unk28[0]);
        }
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = (char*)&((Struct_p_p_22*)p)->unk08[24];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct NiPtr {
    char* p;
    __forceinline NiPtr(char* ptr) : p(ptr) {
        if (p) {
            _InterlockedIncrement((volatile long*)&((Struct_p_p_22*)p)->unk08[0]);
        }
    }
    __forceinline ~NiPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_p_p_22*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct QueuedItem {
    unsigned int formID;
    unsigned int unk04;
    unsigned int coord;
};

}  // namespace

extern "C" void sub_140291560(Struct_140291560_queue* queue /* src: GUESS (low) */, TESObjectCELL* cell /* src: GUESS (medium) */) {
    TagScope tag(0x6B);

    if (uLargeRefLODGridSize_General > uGridsToLoad_General)
        return;
    if (!cell)
        return;
    if ((*(uint8_t*)&cell->cellFlags & 1) != 0)
        return;
    if (((cell->formFlags >> 13) & 1) != 0)
        return;
    if ((((TESWorldSpace*)cell->worldSpace)->flags & 0x40) != 0)
        return;

    int32_t coordX;  // sub_1402bc660 stores dwords (low words used)
    uint32_t coordY;
    TESObjectCELL_GetDataXandY((char*)cell, (char*)&coordX, (char*)&coordY);
    unsigned int packedCoord = ((int)(int16_t)coordX << 16) | (uint16_t)coordY;
    unsigned int savedCoord = packedCoord;

    unsigned int hash1;
    BSCRC32_CRC_4Bytes(&hash1, packedCoord);

    char* table1 = (char*)queue->cellMapEntries;
    if (!table1)
        return;

    Struct_140291560_entry1* entry1 = &((Struct_140291560_entry1*)table1)[(hash1 & (queue->cellMapCapacity - 1))];
    if (entry1->next == nullptr)
        return;

    while (entry1->key != packedCoord) {
        entry1 = (Struct_140291560_entry1*)entry1->next;
        if ((char*)entry1 == (char*)queue->cellMapSentinel)
            return;
    }

    uint32_t* list = (uint32_t*)entry1->list;
    if (!list)
        return;

    QueuedPromoteLargeReferencesTask* mem = (QueuedPromoteLargeReferencesTask*)MemoryManager_Allocate_0b9f0(0x58);
    QueuedPromoteLargeReferencesTask* memSlot = mem;
    QueuedPromoteLargeReferencesTask* obj = mem ? mem->Construct(cell, packedCoord) : nullptr;

    TESForm* world = (TESForm*)((*(uint8_t*)&cell->cellFlags & 1) ? nullptr : (char*)cell->worldSpace);
    TESObjectCELL* unkWorld = TESWorldSpace_GetSkyCell((char*)world);

    QueuedItem item;
    item.formID = 0;
    item.coord = 0x7FFF7FFF;
    item.unk04 = world->formID;

    uint32_t count = *list;
    if (count) {
        uint32_t* cur = list + 1;
        u64 rem = count;
        do {
            uint32_t id = *cur;
            TESForm* form = TESForm_GetFormByNumericID(id);
            TESObjectREFR* ref = (TESObjectREFR*)(form ? (char*)form->AsReference2() : nullptr);

            {
                RefGuard rg(((char*)ref));
                packedCoord = savedCoord;
                if (ref && ((ref->formFlags >> 3) & 1) != 0) {
                    BGSDynamicPersistenceManager_pInstance->PromoteReference(ref, cell);
                    ExtraDataList_AddLargeRefOwnerCell((char*)&ref->extraList, cell, packedCoord);
                    if ((void*)ref->parentCell != (void*)unkWorld) {
                        TESWorldSpace* mgr = TESObjectCELL_GetWorldSpace(unkWorld);
                        mgr->AddToSky((void**)ref);
                    }
                } else {
                    item.formID = id;
                    unsigned int hash2;
                    BSCRC32_CRC_4Bytes(&hash2, id);
                    char* table2 = (char*)queue->formMapEntries;
                    if (table2) {
                        Struct_140291560_entry2* entry2 = &((Struct_140291560_entry2*)table2)[(hash2 & (queue->formMapCapacity - 1))];
                        if (entry2->next != nullptr) {
                            while (entry2->formId != id) {
                                entry2 = (Struct_140291560_entry2*)entry2->next;
                                if ((char*)entry2 == (char*)queue->formMapSentinel)
                                    goto not_found;
                            }
                            item.coord = entry2->coord;
                            goto do_add;
                        }
                    }
                not_found:
                    item.coord = packedCoord;
                do_add:
                    BSTArray_Elem12_Append(obj, (char*)&item);
                }
            }
            packedCoord = savedCoord;
            ++cur;
            --rem;
        } while (rem);
    }

    {
        NiPtr ptr((char*)obj);
        BSTScatterTable_Insert_93780(&queue->promoteTasks, &savedCoord, &ptr, &memSlot);
    }
    QueuedPromoteReferencesTask_QueueMe(obj);
}
