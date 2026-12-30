// name: TESObjectCELL::QueueRefModelsForLoad  // src: GUESS (confidence: low) (walks a 16-byte live-entry table, refs each, queues models via FindOrCreateQueuedModel)
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_Hold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Hold_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1402cfbb0_cursor: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402cfbb0_cursor {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_1402cfbb0_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402cfbb0_table_el {
    unsigned char unk00[0x10];  // 00
};
}
struct Actor;
struct TESForm;
struct TESObjectREFR;

namespace {
// Struct_1402cfbb0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cfbb0_p {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x6];
    char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x1];
};
static_assert(sizeof(Struct_1402cfbb0_p) == 0x1C, "Struct_1402cfbb0_p layout");
}

namespace {
// Struct_1402cfbb0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cfbb0_entry {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long baseObject;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cfbb0_entry) == 0x48, "Struct_1402cfbb0_entry layout");
}

namespace {
// Struct_1402cfbb0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cfbb0_container {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    long long table;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cfbb0_container) == 0x28, "Struct_1402cfbb0_container layout");
}

namespace {
// Struct_1402cfbb0_ctxData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cfbb0_ctxData {
    void* unk00;                        // 00
    void* highPriorityOnly;                        // 08  src: GUESS (medium)
    void* lodLevel;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cfbb0_ctxData) == 0x18, "Struct_1402cfbb0_ctxData layout");
}
// sub_1402cfbb0: iterate live 16-byte entries of a1+0x20 table, ref each, dispatch checks/callbacks, release.
struct Ref;
extern "C" long long DAT_14219e5e8;
extern "C" long long DAT_1431df250;
extern "C" long long DAT_1431df240;
extern "C" long long DAT_1431df258;
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* self, void* a, bool b);  // 14017fcd0
extern "C" void ModelLoader_QueueReference(void* self, TESObjectREFR* ref, unsigned int lodLevel, char param_4);  // 140195c90
extern "C" bool sub_1402d42f0(TESForm* obj, char flag);
extern "C" bool TESObjectREFR_HasTemp3D(TESObjectREFR* a);  // 1402e4a20
extern "C" bool TESObjectREFR_Is3DHighPriority(void* self);  // 1402e9e40
extern "C" bool Actor_OutsideSkyCellRange(Actor* a);  // 140675c30

namespace {
// Scoped reference: releases the entry's refcount on scope exit.
struct Hold {
    long long p;
    Hold(long long v) : p(v) {}
    ~Hold() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_Hold_p*)p)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_Hold_p*)p)->unk20[0])->DeleteThis();
    }
};
}

extern "C" long long sub_1402cfbb0(Struct_1402cfbb0_container* container /* src: GUESS (low) */, s64* ctx /* src: GUESS (low) */) {
    s64* ctxPtr = ctx;  // src: GUESS (low)
    long long* cursor = 0;  // src: GUESS (medium)
    unsigned long long end = 0;  // src: GUESS (medium)
    long long table = container->table;  // src: GUESS (medium)
    long long* tableEnd;  // src: GUESS (medium)
    if (table) {
        end = table + 0x10ull * container->capacity;
        unsigned char found = 0;  // src: GUESS (medium)
        cursor = (long long*)table;
        do {
            if ((unsigned long long)cursor >= end) break;
            if (((Struct_1402cfbb0_cursor*)cursor)->next)
                found = 1;
            else
                cursor += 2;
        } while (!found);
        tableEnd = (long long*)&((Struct_1402cfbb0_table_el*)table)[container->capacity];
    } else {
        tableEnd = 0;
    }
    if (cursor != tableEnd) {
        do {
            {
                Struct_1402cfbb0_entry* entry = (Struct_1402cfbb0_entry*)*cursor;  // src: GUESS (medium)
                Hold hold(((long long)entry));  // src: GUESS (medium)
                if (entry)
                    _InterlockedIncrement((volatile long*)&entry->refCount);
                Struct_1402cfbb0_ctxData* ctxData = (Struct_1402cfbb0_ctxData*)(*ctxPtr);  // src: GUESS (low)
                if (!entry) goto LABEL_35;
                long long kind = entry->baseObject;  // src: GUESS (low)
                // Skip entries whose type matches one of the fixed globals.
                if (kind == pRoomMarker || kind == pBoundMarker || kind == pPortalMarker)
                    goto LABEL_35;
                if (((TESObjectREFR*)entry)->Get3D2() &&
                    !TESObjectREFR_HasTemp3D((TESObjectREFR*)hold.p)) {
                    if (!sub_1402d42f0((TESForm*)hold.p, *(char*)ctxData->unk00))
                        TESObjectREFR_TrySet3D((TESObjectREFR*)hold.p, 0, false);
                    goto LABEL_34;
                }
                entry = (Struct_1402cfbb0_entry*)hold.p;
                if (!hold.p || (((Struct_1402cfbb0_p*)hold.p)->formFlags & 0x820) != 0)
                    goto LABEL_35;
                if (*(char*)ctxData->unk00) {
                    Actor* target = 0;  // src: GUESS (low) [retyped target -> Actor: GUESS (confidence: low), read off the code]
                    if (((Struct_1402cfbb0_p*)hold.p)->formType == 0x3E)
                        target = (Actor*)hold.p;
                    if (target) {
                        if (Actor_OutsideSkyCellRange(target))
                            goto LABEL_34;
                        entry = (Struct_1402cfbb0_entry*)hold.p;
                    }
                }
                if (!*(char*)ctxData->highPriorityOnly)
                    goto LABEL_33;
                if (TESObjectREFR_Is3DHighPriority(entry)) {
                    entry = (Struct_1402cfbb0_entry*)hold.p;
                LABEL_33:
                    ModelLoader_QueueReference((void*)ModelLoader_pInstance, (TESObjectREFR*)entry, *(unsigned int*)ctxData->lodLevel, 1);
                }
            LABEL_34:
                entry = (Struct_1402cfbb0_entry*)hold.p;
            LABEL_35:;
            }
            do
                cursor += 2;
            while ((unsigned long long)cursor < end && !((Struct_1402cfbb0_cursor*)cursor)->next);
        } while (cursor != tableEnd);
    }
    return 1;
}
