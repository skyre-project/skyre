// name: ItemList_SetStealingFlags  // src: GUESS (confidence: medium) (writes isStealing for each item by its owner)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates a1's object array: resolves each entry, evaluates the isStealing flag, reports it via sub_140cf8350, and releases the ref.
#include "types/_nested.h"
#include "types/TESObjectREFR.h"
#include "types/InventoryEntryData.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/ContainerMenuItemEntry.h"

namespace {
// Struct_Rel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Rel_p {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_1409143f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409143f0_a2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04;  // 04
};
static_assert(sizeof(Struct_1409143f0_a2) == 0x5, "Struct_1409143f0_a2 layout");
}

namespace {
// Struct_1409143f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409143f0_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409143f0_a1) == 0x18, "Struct_1409143f0_a1 layout");
}

namespace {
// Struct_1409143f0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409143f0_obj {
    unsigned char _pad_0[0x18];
    void* objectInterface;                        // 18  src: GUESS (medium)
    unsigned int type;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* objectHandle;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409143f0_obj) == 0x30, "Struct_1409143f0_obj layout");
}

extern "C" char DAT_141971ba0[];
extern "C" void* DAT_143230778;

extern "C" void* ExtraDataList_GetOwner(void* self);  // 140164570
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool PlayerCharacter_IsFriendAnOwner(void** self, char* form, int minCount);  // 14075b130
extern "C" unsigned int ItemList_Item_GetFilterFlag(char* entry);  // 140915090
extern "C" bool sub_140940f40(char* a);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {
struct Rec {
    void* p;
    int i;
    int pad;
    char c;
};
struct Rel {
    char* p;
    explicit Rel(char* q) : p(q) {}
    __forceinline ~Rel() {
        if (p) {
            long r = _InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1);
            if (((r - 1) & 0x3ff) == 0)
                (*(void (**)(void*))(((Struct_Rel_p*)p)->unk20 + 8))(p + 0x20);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1409143f0(Struct_1409143f0_a1* itemArray /* src: GUESS (medium) */, Struct_1409143f0_a2* handle /* src: GUESS (medium) */) {
    unsigned cnt = itemArray->count;
    if (cnt) {
        char** unk00 = (char**)itemArray->entries;
        char** entriesEnd = unk00 + cnt;
        if (unk00 != entriesEnd) {
            do {
                {
                    bool isStealing = false;
                    char* smartRef = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handle, &smartRef);
                    Rel g(smartRef);
                    TESObjectREFR* refr = (TESObjectREFR*)smartRef;
                    if (refr) {
                        TESObjectREFR* actorReference = 0;
                        if ((char)refr->formType == 0x3e)
                            actorReference = refr;
                        bool isLivingActor = actorReference != 0 && !actorReference->IsDead(0);
                        if (!handle->unk04) {
                            bool go = isLivingActor;
                            if (!go) {
                                TESObjectREFR* ownedReference = 0;
                                if ((char)refr->formType == 0x3e)
                                    ownedReference = refr;
                                if (!ownedReference && refr->GetOwner())
                                    go = true;
                            }
                            if (go) {
                                unsigned filterFlag = ItemList_Item_GetFilterFlag(*unk00);
                                if (sub_140940f40((char*)(uintptr_t)filterFlag)) {
                                    InventoryEntryData* X = (InventoryEntryData*)*(char**)&((ContainerMenuItemEntry*)(*unk00))->inventoryEntry;
                                    unsigned value = X->GetValue();
                                    clib::BSSimpleList<ExtraDataList*>* extraLists = (clib::BSSimpleList<ExtraDataList*>*)X->extraLists;
                                    void* owner = 0;
                                    bool ok = false;
                                    if (extraLists) {
                                        char* extraList = (char*)extraLists->item;
                                        if (extraList) {
                                            owner = ExtraDataList_GetOwner(extraList);
                                            if (owner)
                                                ok = true;
                                        }
                                    }
                                    if (!ok) {
                                        TESObjectREFR* ownerReference = 0;
                                        if ((char)refr->formType == 0x3e)
                                            ownerReference = refr;
                                        if (ownerReference)
                                            owner = refr;
                                        else
                                            owner = refr->GetOwner();
                                    }
                                    isStealing = !PlayerCharacter_IsFriendAnOwner((void**)g_pPlayer, (char*)owner, value);
                                }
                            }
                        }
                    }
                    Rec rec;
                    rec.p = 0;
                    rec.i = 2;
                    rec.c = isStealing;
                    Struct_1409143f0_obj* obj = (Struct_1409143f0_obj*)*unk00;
                    GFxValue_ObjectInterface_SetMember((void**)obj->objectInterface, (char*)obj->objectHandle, str_isStealing, &rec,
                                                       (obj->type & 0x8f) == 8);
                    if ((rec.i & 0x40) != 0) {
                        GFxValue_ObjectInterface_ObjectRelease(rec.p, (char*)&rec, *(int**)&rec.c);
                        rec.p = 0;
                    }
                }
                ++unk00;
            } while (unk00 != entriesEnd);
        }
    }
    return 1;
}
