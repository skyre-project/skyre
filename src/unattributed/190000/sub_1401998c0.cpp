// name: BSTScatterTableBase<BSTScatterTableTraits<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,NiPointer<QueuedReference>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> > >,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,NiPointer<QueuedReference>,BSTScatterTableDefaultKVStorage> >,8> >::ForEachImpl<`anonymous namespace'::PriorityUpdater>  // src: FO4_PDB (??$ForEachImpl@UPriorityUpdater@?A0x118989f8@@@?$BSTScatterTableBase@U?$BSTScatterTableTraits@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@V?$NiPointer@VQueuedReference@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@V?$NiPointer@VQueuedReference@@@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEBAXAEBUPriorityUpdater@?A0x118989f8@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 20.9, 14.5 above the next one)
// sub_1401998c0 -- re-evaluate the detail level of every queued model in the map (param_1+0x20):
// resolve each entry's ref, and if its owning cell is loaded, compute the wanted LOD (0 when it is
// the active worldspace cell (param_2) and already present, else sub_1401a3b50) and retarget the
// queued object (vfunc[0x40]) when it differs. Releases each ref. Returns 1.
#include "types/TES.h"
#include "types/NiRefObject.h"
#include "types/QueuedCharacter.h"
#include "types/_nested.h"
#include "mem_tag_ref_assign_new_base.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_1401998c0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401998c0_unk08 {
    unsigned char _pad_0[0x10];
    unsigned int priorityKey;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401998c0_unk08) == 0x14, "Struct_1401998c0_unk08 layout");
}

namespace {
// Struct_1401998c0_probe: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401998c0_probe {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401998c0_probe) == 0x18, "Struct_1401998c0_probe layout");
}

namespace {
// Struct_1401998c0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401998c0_entry {
    unsigned char _pad_0[0x8];
    long long queued;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401998c0_entry) == 0x10, "Struct_1401998c0_entry layout");
}

namespace {
// Struct_1401998c0_ref: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of TESObjectREFR, field names from there)
struct Struct_1401998c0_ref {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refCount[0x38];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* parentCell;                        // 60
};
static_assert(sizeof(Struct_1401998c0_ref) == 0x68, "Struct_1401998c0_ref layout");
}

namespace {
// Struct_1401998c0_activeWorldCell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401998c0_activeWorldCell {
    void* activeCell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401998c0_activeWorldCell) == 0x8, "Struct_1401998c0_activeWorldCell layout");
}

// sub_14017ed00 = BSPointerHandleManagerInterface::GetSmartPointer
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
struct TES;
struct TESObjectCELL;
extern "C" bool TESObjectREFR_Is3DCritical(TESObjectREFR*);  // 1402e6600
extern "C" TES* DAT_1432303b8;

extern "C" unsigned long long sub_1401998c0(clib::BSTScatterTableBody* queue /* src: GUESS (medium) */, Struct_1401998c0_activeWorldCell* activeWorldCell /* src: GUESS (medium) */) {
    int* entryBegin = (int*)queue->entries;  // src: GUESS (medium)
    int* entryEnd = 0;  // src: GUESS (medium)
    int* scanPos = 0;  // src: GUESS (low)
    if (entryBegin != 0) {
        // skip forward to the first entry whose trailing pointer is set
        entryEnd = entryBegin + (unsigned long long)queue->capacity * 6;
        int* probe = entryBegin;  // src: GUESS (low)
        bool found = false;  // src: GUESS (low)
        do {
            scanPos = probe;
            if (entryEnd <= probe) break;
            scanPos = probe + 6;
            if (((Struct_1401998c0_probe*)probe)->next != 0) {
                found = true;
                scanPos = probe;
            }
            probe = scanPos;
        } while (!found);
    }

    for (;;) {
        Struct_1401998c0_entry* entry = (Struct_1401998c0_entry*)scanPos;  // src: GUESS (medium)
        if ((int*)entry == entryEnd)
            return 1;

        unsigned handleKey[2];  // src: GUESS (medium)
        handleKey[0] = *(int*)entry;
        Struct_1401998c0_ref* ref = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleKey, &ref);

        unsigned* owner = 0;  // src: GUESS (medium)
        if (ref != 0)
            owner = (unsigned int*)ref->parentCell;
        if (owner != 0) {
            unsigned curLod = ((Struct_1401998c0_unk08*)entry->queued)->priorityKey;  // src: GUESS (medium)
            unsigned wantedLod;  // src: GUESS (medium)
            if (owner == (unsigned*)activeWorldCell->activeCell && TESObjectREFR_Is3DCritical((TESObjectREFR*)ref) != 0)
                wantedLod = 0;
            else
                wantedLod = g_tes->GetCellPriority((TESObjectCELL*)owner, 0);
            if ((curLod >> 0x10 & 0xff) != wantedLod) {
                QueuedCharacter* queued = (QueuedCharacter*)entry->queued;  // src: GUESS (medium) [retyped vcall QueuedCharacter: GUESS (confidence: medium), read off the code]
                queued->Requeue(wantedLod);
            }
        }

        if (ref != 0) {
            // drop the reference taken by GetSmartPointer
            long prevRefCount = _InterlockedExchangeAdd((long*)&ref->refCount, -1);  // src: GUESS (medium)
            if (((prevRefCount - 1) & 0x3ff) == 0) {
                long long refHandle = (long long)&ref->handleRefObject;  // src: GUESS (low)
                ((NiRefObject*)refHandle)->DeleteThis();
            }
        }

        // advance to the next entry that is still in use
        do {
            scanPos = (int*)entry + 6;
            if (entryEnd <= scanPos) break;
            long long* nextUsed = (long long*)((int*)entry + 10);  // src: GUESS (low)
            entry = (Struct_1401998c0_entry*)scanPos;
            if (*nextUsed != 0) break;
        } while (true);
    }
}
