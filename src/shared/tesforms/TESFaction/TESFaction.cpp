// TESFaction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFaction.h
#include "types/TESTexture.h"
#include "polymorphic_object.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/FactionCrimeGoldRecord.h"
#include "types/TESCondition.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESFaction.h"
#include <windows.h>
#include <stdint.h>
#include "types/PackageLocation.h"
#include "types/TESFile.h"
#include "mem_tag_field_vcall.h"
#include "global_names.h"  // global names
#include "types/BGSListForm.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <new>

namespace {
// Struct_TESFaction_rankData_item: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_TESFaction_rankData_item {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_1403b3710_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b3710_entry {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char texture[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b3710_entry) == 0x18, "Struct_1403b3710_entry layout");
}

namespace {
// Struct_1403b3710_ownedC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b3710_ownedC {
    unsigned char _pad_0[0x8];
    unsigned char npcCounts[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b3710_ownedC) == 0x10, "Struct_1403b3710_ownedC layout");
}

namespace {
// Struct_1403b3940_extraObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b3940_extraObj {
    unsigned char _pad_0[0x8];
    unsigned char crimeGolds[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b3940_extraObj) == 0x10, "Struct_1403b3940_extraObj layout");
}

namespace {
// Struct_1403b3940_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b3940_entry {
    unsigned char _pad_0[0x8];
    unsigned char femaleTitle[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403b3940_entry) == 0x10, "Struct_1403b3940_entry layout");
}
struct PlayerCharacter;

namespace {
// Struct_1403b3710_entryList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403b3710_entryList {
    void* rankData;                        // 00  src: GUESS (medium)
    void* nextNode;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403b3710_entryList) == 0x10, "Struct_1403b3710_entryList layout");
}
extern "C" char DAT_14185be90[];
extern "C" char DAT_14185c070[];
extern "C" char DAT_14185c0a8[];
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];
struct Node;
struct TESTexture;
extern "C" void** TESReactionForm_dtor_ef970(void** self);  // 1401ef970
extern "C" void* BSSimpleList_RANK_DATA_dtor(void* node /* src: GUESS (low) */);  // 1403b6000
extern "C" void BSTHashMap_TESNPC_const_unsigned_int_dtor(char* self);  // 1403b6080
struct BSStringPool__Entry;
extern "C" void TESCondition_dtor(Node** list);  // 1404a6810
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct BaseDtorGuard {
    void** self;
    ~BaseDtorGuard() { ((TESForm*)self)->Destruct(); }
};
}
typedef void* (*Fn_1403b66a0)(void*, long long);
extern "C" void* BSSimpleList_RANK_DATA_RemoveAll(void* list, Fn_1403b66a0 a2, long long a3);
namespace {
struct ChainNode {
    void* first;
    void* next;
    ~ChainNode() {
        BSSimpleList_RANK_DATA_RemoveAll(this, 0, 0);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x10);
    }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" void TESReactionForm_InitComponent(char* self, TESFaction* a2);  // 1401efb80
extern "C" void DebugPrint_Stripped_1fe70(const char* fmt, ...);  // 14021fe70
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de278[];
extern "C" char desc_1420dc358[];
extern "C" char desc_1420e2e70[];
extern "C" uint16_t DAT_1420a8d38;
extern "C" uint16_t DAT_1420a8d20;
extern "C" float DAT_1420a8d50;
extern "C" uint16_t DAT_1420a8d80;
extern "C" uint16_t DAT_1420a8d68;
extern "C" uint16_t DAT_1420a8db0;
extern "C" float Calendar_GetDaysPassedExact(void*);  // 140646020
extern "C" void Actor_ClearCachedFactionFightReaction_9cf00(void*, char);  // 14069cf00
extern "C" void* DAT_1421a05d0;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void TESReactionForm_SetFightReaction(void*, TESFaction*, int);  // 1401f03b0
extern "C" void TESReactionForm_SaveGame(char* self, char* apSaveGameBuffer);  // 1401f0510
extern "C" void AITimeStamp_SaveGame(char* self, char* buf);  // 140736f90
extern "C" void TESReactionForm_LoadGame(void* a, void* b);  // 1401f05e0
extern "C" void AITimeStamp_LoadGame(void* a, void* b);  // 140736ff0
extern "C" void TESForm_Revert();  // 1401e5850
extern "C" float DAT_1417f4248;
namespace {
// Struct_1403b4d50_newNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b4d50_newNode {
    unsigned char _pad_0[0x8];
    unsigned char femaleTitle[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char insignia[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403b4d50_newNode) == 0x18, "Struct_1403b4d50_newNode layout");
}
// Opaque_1403b4d50_newNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b4d50_newNode;
namespace {
// Struct_1403b4d50_appendLink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b4d50_appendLink {
    long long linkNode;                    // 00  src: GUESS (low)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b4d50_appendLink) == 0x10, "Struct_1403b4d50_appendLink layout");
}
struct MemoryManager;
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" TESTexture* TESTexture_ctor(TESTexture* self);  // 1401f2950
extern "C" char vtbl_1417df548[];
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_14185be90[];
extern "C" char vtbl_14185c070[];
extern "C" char vtbl_14185c0a8[];
namespace {
struct Node_1403b6190;
}
extern "C" void* TESForm_dtor_e3350(void** self) noexcept;  // 1401e3350
extern "C" void* TESTexture_dtor_f2a20(void** self) noexcept;  // 1401f2a20
// 1415a743c
namespace {

struct StringWrap {
    char* p;
    __forceinline ~StringWrap() noexcept {
        ((void (*)(char** str))BSFixedString_Release)(&p);
    }
};

struct CondWrap {
    void* p;
    __forceinline ~CondWrap() noexcept {
        TESTexture_dtor_f2a20(&p);
    }
};

struct RankData {
    StringWrap male;
    StringWrap female;
    CondWrap cond;
    void* pad;
    static void operator delete(void* p) noexcept {
        ((void (*)(__int64 aw1, unsigned int sz))operator_delete_sized)((__int64)p, 0x20);
    }
};

struct RankListNode {
    RankData* item;
    RankListNode* next;
    __forceinline ~RankListNode() noexcept {
        ((void* (*)(void* a1))BSSimpleList_RANK_DATA_dtor)(this);
    }
    static void operator delete(void* p) noexcept {
        ((void (*)(__int64 aw1, unsigned int sz))operator_delete_sized)((__int64)p, 0x10);
    }
};

struct VendorContainerWrapper {
    Node_1403b6190* head;
    __forceinline ~VendorContainerWrapper() noexcept {
        ((void (*)(Node_1403b6190** list))TESCondition_dtor)(&head);
    }
    static void operator delete(void* p) noexcept {
        ((void (*)(__int64 aw1, unsigned int sz))operator_delete_sized)((__int64)p, 0x8);
    }
};

struct CrimeValuesWrapper {
    char data[0x30];
    __forceinline ~CrimeValuesWrapper() noexcept {
        ((void (*)(char* self))BSTHashMap_TESNPC_const_unsigned_int_dtor)(data + 8);
    }
    static void operator delete(void* p) noexcept {
        ((void (*)(__int64 aw1, unsigned int sz))operator_delete_sized)((__int64)p, 0x30);
    }
};

struct TESFormBase {
    void* vtbl;
    char pad[0x18];
    __forceinline ~TESFormBase() noexcept {
        TESForm_dtor_e3350(&vtbl);
    }
};

struct BaseFormComponentBase {
    void* vtbl;
    __forceinline ~BaseFormComponentBase() noexcept {
        vtbl = vtbl_1417df548;
    }
};

struct TESFullNameBase : BaseFormComponentBase {
    StringWrap name;
    __forceinline ~TESFullNameBase() noexcept {
        vtbl = vtbl_1417e1430;
    }
};

struct TESReactionFormBase {
    void* vtbl;
    char pad[0x18];
    __forceinline ~TESReactionFormBase() noexcept {
        ((void** (*)(void** self))TESReactionForm_dtor_ef970)(&vtbl);
    }
};

struct TESFaction_1403b6190 : TESFormBase, TESFullNameBase, TESReactionFormBase {
    CrimeValuesWrapper* crimeValues;     // 0x50
    char pad58[0x60];                    // 0x58
    void (***unkB8)(void*, uint64_t);    // 0xB8
    VendorContainerWrapper* vendorCont;  // 0xC0
    char padC8[0x18];                    // 0xC8
    RankListNode rankList;               // 0xE0
    char padF0[0x10];                    // 0xF0

    static void operator delete(void* p) noexcept {
        ((void (*)(__int64 aw1, unsigned int sz))operator_delete_sized)((__int64)p, 0x100);
    }

    __forceinline ~TESFaction_1403b6190() noexcept {
        TESFormBase::vtbl = vtbl_14185be90;
        TESFullNameBase::vtbl = vtbl_14185c070;
        TESReactionFormBase::vtbl = vtbl_14185c0a8;

        RankListNode* list = &rankList;
        while (list->next || list->item) {
            RankData* item = list->item;
            if (item) {
                delete item;
            }
            RankListNode* next = list->next;
            if (next) {
                list->next = next->next;
                list->item = next->item;
                next->next = nullptr;
                delete next;
            } else {
                list->item = nullptr;
            }
        }

        if (unkB8) {
            ((PolymorphicObject*)unkB8)->DeletingDtor(1);
        }
        if (vendorCont) {
            delete vendorCont;
        }
        if (crimeValues) {
            delete crimeValues;
        }
    }
};

}

// sub_1403b3710  name: TESFaction::~TESFaction  // src: GUESS (confidence: medium) (resets vtables, frees owned members and list, then calls base dtor sub_1401e3350)
// sub_1403b3710: TESFaction destructor body. Resets vtables, frees the +0xE0 list and owned members, then tail-calls the base dtor.
void TESFaction::Destruct_1403b3710() {
    SKD_FN(1403b3710);
    BaseDtorGuard g;
    g.self = (void**)this;
    ((void**)this)[0] = TESFaction_vftable;
    ((void**)this)[4] = TESFaction_vftable_TESFullName;
    ((void**)this)[6] = TESFaction_vftable_TESReactionForm;
    // +0xE0 list head: pairs of (entry, next) pointers
    Struct_1403b3710_entryList* entryList = (Struct_1403b3710_entryList*)((void**)this + 0x1C);  // src: GUESS (medium)
    for (;;) {
        Struct_1403b3710_entryList* nextNode = (Struct_1403b3710_entryList*)entryList->nextNode;  // src: GUESS (medium)
        if (!nextNode && !entryList->rankData)
            break;
        Struct_1403b3710_entry* entry = (Struct_1403b3710_entry*)entryList->rankData;  // src: GUESS (medium)
        if (entry) {
            ((TESTexture*)&entry->texture)->Destruct();
            BSFixedString_Release((clib::BSFixedString*)(&entry->unk08));
            BSFixedString_Release((clib::BSFixedString*)entry);
            operator_delete_sized(entry, 0x20);
            nextNode = (Struct_1403b3710_entryList*)entryList->nextNode;
        }
        if (nextNode) {
            entryList->nextNode = nextNode->nextNode;
            entryList->rankData = nextNode->rankData;
            nextNode->nextNode = 0;
            BSSimpleList_RANK_DATA_dtor(nextNode);
            ((void (*)(void*))operator_delete_sized)(nextNode);
        } else {
            entryList->rankData = 0;
        }
    }
    PackageLocation* ownedA = (PackageLocation*)((void**)this)[0x17];  // src: GUESS (low)
    if (ownedA)
        ((PolymorphicObject*)ownedA)->DeletingDtor(1);
    TESCondition* ownedB = (TESCondition*)((void**)this)[0x18];  // src: GUESS (low)
    if (ownedB) {
        TESCondition_dtor((Node**)ownedB);
        operator_delete_sized(ownedB, 0x8);
    }
    Struct_1403b3710_ownedC* ownedC = (Struct_1403b3710_ownedC*)((void**)this)[0xA];  // src: GUESS (low)
    if (ownedC) {
        BSTHashMap_TESNPC_const_unsigned_int_dtor((char*)&ownedC->npcCounts);
        operator_delete_sized(ownedC, 0x30);
    }
    BSSimpleList_RANK_DATA_dtor(entryList);
    TESReactionForm_dtor_ef970((void**)this + 6);
    ((void**)this)[4] = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)((void**)this + 5));
    ((void**)this)[4] = BaseFormComponent_vftable;
}

// sub_1403b3940  name: TESFaction::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// Tears down loop-list nodes and owned sub-objects of the object at self.
void TESFaction::ClearData() {
    SKD_FN(1403b3940);
    for (;;) {
        ChainNode* node = (ChainNode*)this->rankData.next;  // src: GUESS (medium) list tail node
        if (!node && !this->rankData.item)
            break;
        Struct_1403b3940_entry* entry = (Struct_1403b3940_entry*)this->rankData.item;  // src: GUESS (medium) list head entry
        if (entry) {
            ((TESTexture*)&((Struct_TESFaction_rankData_item*)((void**)entry))->unk10[0])->Destruct();
            BSFixedString_Release((clib::BSFixedString*)(&entry->femaleTitle));
            BSFixedString_Release((clib::BSFixedString*)entry);
            operator_delete_sized(entry, 0x20);
            node = (ChainNode*)this->rankData.next;
        }
        if (node) {
            *(void**)&this->rankData.next = node->next;
            *(void**)&this->rankData.item = node->first;
            node->next = 0;
            delete node;  // src: GUESS (low)
        } else {
            this->rankData.item = nullptr;
        }
    }
    PackageLocation* ownedObj = (PackageLocation*)this->vendorData.vendorLocation;  // src: GUESS (low) virtual-dtor'd member
    if (ownedObj)
        ((void (*)(void*, unsigned int))(*(PackageLocation_vtbl**)ownedObj)->__vecDelDtor)(ownedObj, 1);
    TESCondition* listHead = (TESCondition*)this->vendorData.vendorConditions;  // src: GUESS (medium) Node list head
    if (listHead) {
        TESCondition_dtor((Node**)listHead);
        operator_delete_sized(listHead, 8);
    }
    FactionCrimeGoldRecord* extraObj = (FactionCrimeGoldRecord*)this->crimeGoldMap;  // src: GUESS (low) owned sub-object
    if (extraObj) {
        BSTHashMap_TESNPC_const_unsigned_int_dtor((char*)((Struct_1403b3940_extraObj*)extraObj)->crimeGolds);
        operator_delete_sized(extraObj, 0x30);
    }
}

// sub_1403b43a0  name: TESFaction::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_1403b43a0: TESFaction::InitItemImpl — resolves faction form references and initializes default crime/vendor values.
void TESFaction::InitItemImpl() {
    SKD_FN(1403b43a0);
    if ((this->formFlags >> 3) & 1)
        return;

    TESReactionForm_InitComponent((char*)&static_cast<TESReactionForm&>(*this), this);

    unsigned formRefId = *(unsigned*)&this->crimeData.factionJailMarker;  // src: GUESS (medium) (form ref id read from faction crime slot)
    if (formRefId) {
        TESFile* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&formRefId, (long long)ctx);
        TESForm* form = TESForm_GetFormByNumericID(formRefId);
        *(void**)&this->crimeData.factionJailMarker = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de278, 0);
    }

    formRefId = *(unsigned*)&this->crimeData.factionWaitMarker;
    if (formRefId) {
        TESFile* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&formRefId, (long long)ctx);
        TESForm* form = TESForm_GetFormByNumericID(formRefId);
        *(void**)&this->crimeData.factionWaitMarker = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de278, 0);
    }

    formRefId = *(unsigned*)&this->crimeData.factionStolenContainer;
    if (formRefId) {
        TESFile* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&formRefId, (long long)ctx);
        TESForm* form = TESForm_GetFormByNumericID(formRefId);
        *(void**)&this->crimeData.factionStolenContainer = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de278, 0);
    }

    formRefId = *(unsigned*)&this->crimeData.factionPlayerInventoryContainer;
    if (formRefId) {
        TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (confidence: medium) (read off the code: ctx -> TESFile)
        TESForm_AddCompileIndex(&formRefId, (long long)ctx);
        TESForm* form = TESForm_GetFormByNumericID(formRefId);
        *(void**)&this->crimeData.factionPlayerInventoryContainer = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de278, 0);
    }

    formRefId = *(unsigned*)&this->crimeData.crimeGroup;
    if (formRefId) {
        TESFile* ctx = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&formRefId, (long long)ctx);
        TESForm* form = TESForm_GetFormByNumericID(formRefId);
        *(void**)&this->crimeData.crimeGroup = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dc358, 0);
    }

    uint64_t raw88 = (uint64_t)this->crimeData.jailOutfit;
    if (raw88) {
        unsigned jailOutfitId = raw88;  // src: GUESS (medium) (low dword of jailOutfit slot)
        if (jailOutfitId) {
            TESFile* ctx = TESForm_GetFile(this, -1);
            TESForm_AddCompileIndex(&jailOutfitId, (long long)ctx);
            TESForm* form = TESForm_GetFormByNumericID(jailOutfitId);
            void* cast = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e2e70, 0);
            *(void**)&this->crimeData.jailOutfit = cast;
            if (!cast) {
                unsigned formId = this->formID;
                const char* name = this->GetFormEditorID();
                DebugPrint_Stripped_1fe70("Could not find jail outfit (%08X) on faction '%s' (%08X)", jailOutfitId, name, formId);
            }
        }
    }

    if ((this->data.flags >> 12) & 1) {
        this->crimeData.crimevalues.murderCrimeGold = iCrimeGoldMurder;
        this->crimeData.crimevalues.assaultCrimeGold = iCrimeGoldAttack;
        this->crimeData.crimevalues.stealCrimeGoldMult = fCrimeGoldSteal;
        this->crimeData.crimevalues.trespassCrimeGold = iCrimeGoldTrespass;
        this->crimeData.crimevalues.pickpocketCrimeGold = iCrimeGoldPickpocket;
        this->crimeData.crimevalues.escapeCrimeGold = iCrimeGoldEscape;
    }

    PackageLocation* ptrB8 = this->vendorData.vendorLocation;
    if (ptrB8)
        ptrB8->InitItem(this);

    TESCondition* ptrC0 = (TESCondition*)this->vendorData.vendorConditions;
    if (ptrC0)
        ptrC0->InitItem(this);

    uint64_t rawC8 = (uint64_t)this->vendorData.vendorSellBuyList;
    if (rawC8) {
        unsigned sellBuyListId = rawC8;  // src: GUESS (medium) (low dword of vendorSellBuyList slot)
        if (sellBuyListId) {
            TESFile* ctx = TESForm_GetFile(this, -1);
            TESForm_AddCompileIndex(&sellBuyListId, (long long)ctx);
            TESForm* form = TESForm_GetFormByNumericID(sellBuyListId);
            void* cast = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dc358, 0);
            *(void**)&this->vendorData.vendorSellBuyList = cast;
            if (!cast) {
                unsigned formId = this->formID;
                const char* name = this->GetFormEditorID();
                DebugPrint_Stripped_1fe70("Could not find buy/sell list (%08X) on faction '%s' (%08X)", sellBuyListId, name, formId);
            }
        }
    }

    uint64_t rawD0 = (uint64_t)this->vendorData.merchantContainer;
    if (rawD0) {
        unsigned merchantContainerId = rawD0;  // src: GUESS (medium) (low dword of merchantContainer slot)
        if (merchantContainerId) {
            TESFile* ctx = TESForm_GetFile(this, -1);
            TESForm_AddCompileIndex(&merchantContainerId, (long long)ctx);
            TESForm* form = TESForm_GetFormByNumericID(merchantContainerId);
            void* cast = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de278, 0);
            *(void**)&this->vendorData.merchantContainer = cast;
            if (!cast) {
                unsigned formId = this->formID;
                const char* name = this->GetFormEditorID();
                DebugPrint_Stripped_1fe70("Could not find merchant container ref (%08X) on faction '%s' (%08X)", merchantContainerId, name, formId);
            }
        }
    }

    TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_1403b4b40  name: TESFaction::SetPCAnEnemy  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESFaction::SetPCAnEnemy: sets the flag "player is an enemy" of the faction and the time stamp for it; called for the prison faction)
// sub_1403b4b40 -- set/clear flag bit 3 of +0x58; this->vf[10](2); if enabling: +0xfc = sub_140646020(DAT_1421a05d0) * 24.0f and vf[10](0x80000000);
// tail-call sub_14069cf00(DAT_143230778, 1).
void TESFaction::SetPCAnEnemy(char on) {
    SKD_FN(1403b4b40);
    unsigned flags = on ? (this->data.flags | 8) : (this->data.flags & 0xfffffff7);  // src: GUESS (medium)
    this->data.flags = flags;
    this->AddChange(2);
    if (on != 0) {
        float scale = Calendar_GetDaysPassedExact(Calendar_pInstance);  // src: GUESS (low)
        this->pcEnemyFlagTimeStamp = scale * 24.0f;
        this->AddChange(0x80000000);
    }
    Actor_ClearCachedFactionFightReaction_9cf00(g_pPlayer, 1);
}

// sub_1403b4f90  name: TESFaction::SetFactionFightReaction  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1403b4f90: forwards to sub_1401f03b0(this+0x30, a2, a3), then tail-calls vfunc[+0x50](this, 4).
long long TESFaction::SetFactionFightReaction(TESFaction* reactionForm /* src: GUESS (low) */, int reactionValue /* src: GUESS (low) */) {
    SKD_FN(1403b4f90);
    // 0x30 is the reactions list (__vftable_TESReactionForm_ subobject)
    TESReactionForm_SetFightReaction(&static_cast<TESReactionForm&>(*this), reactionForm, reactionValue);
    // vtbl slot 00A (offset 0x50) is AddChange; the cast keeps the full 64-bit return value unchanged
    return ((long long (*)(void*, int))(*(const TESFaction_vtbl**)this)->AddChange)(this, 4);
}

// sub_1403b4fd0  name: TESFaction::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1403b4fd0: init-chain on a1 from a2, then conditional field copies keyed on a2+0x1b flag bits.
void TESFaction::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1403b4fd0);
    this->TESForm::SaveGame(apSaveGameBuffer);
    TESReactionForm_SaveGame((char*)&static_cast<TESReactionForm&>(*this), (char*)apSaveGameBuffer);
    // flags word of the save buffer selects which optional blocks are written
    uint32_t flags = *(uint32_t*)&apSaveGameBuffer->headerChangeFlags;  // src: GUESS (low)
    if (flags & 2) {
        apSaveGameBuffer->SaveDataEndian(&this->data, 4);
        flags = *(uint32_t*)&apSaveGameBuffer->headerChangeFlags;
    }
    // sign bit of the flags word gates the crime/vendor-timestamp block
    if ((int)flags < 0) {
        apSaveGameBuffer->SaveDataEndian(&this->majorCrime, 4);
        apSaveGameBuffer->SaveDataEndian(&this->minorCrime, 4);
        AITimeStamp_SaveGame((char*)&this->resistArrestTimeStamp, (char*)apSaveGameBuffer);
        apSaveGameBuffer->SaveDataEndian(&this->pcEnemyFlagTimeStamp, 4);
    }
}

// sub_1403b50a0  name: TESFaction::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1403b50a0: init self from buf; conditional field copies gated on buf->flags (+0x40) bit1 and sign bit.
void TESFaction::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1403b50a0);
    this->TESForm::LoadGame(apLoadGameBuffer);
    TESReactionForm_LoadGame(&static_cast<TESReactionForm&>(*this), apLoadGameBuffer);
    unsigned flags = apLoadGameBuffer->changeFlags;  // src: GUESS (medium)
    // bit 1: load the 4-byte faction data block
    if (((flags >> 1) & 1) != 0) {
        apLoadGameBuffer->LoadDataEndian(&this->data, 4);
    }
    // sign bit: load crime values, timestamps and PC enemy flag time
    if ((*(int*)&apLoadGameBuffer->changeFlags) < 0) {
        apLoadGameBuffer->LoadDataEndian(&this->majorCrime, 4);
        apLoadGameBuffer->LoadDataEndian(&this->minorCrime, 4);
        AITimeStamp_LoadGame(&this->resistArrestTimeStamp, apLoadGameBuffer);
        apLoadGameBuffer->LoadDataEndian(&this->pcEnemyFlagTimeStamp, 4);
    }
}

// sub_1403b5150  name: TESFaction::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1403b5150: call sub_1401e5850; if *(int*)(a2+0x44) < 0, reset a1's +0xF0/+0xF8/+0xFC range fields.
void TESFaction::Revert(BGSLoadFormBuffer* loadBuf /* src: GUESS (high) */) {
    SKD_FN(1403b5150);
    TESForm_Revert();
    // 8-byte store zeroes majorCrime and minorCrime together
    if ((int)loadBuf->oldChangeFlags < 0) {
        *(long long*)&this->majorCrime = 0;
        this->resistArrestTimeStamp.timeStamp = kFloat_NegMax;
        // 0x7f7fffff is the bit pattern of FLT_MAX, written as raw bits
        *(int*)&this->pcEnemyFlagTimeStamp = 0x7f7fffff;
    }
}

// sub_1403b4ca0  name: TESFaction::IsFactionInCrimeGroup  // src: FO4_PDB (TESFaction::IsFactionInCrimeGroup, exact hash of the masked bytes, unique on both sides)
// sub_1403b4ca0: returns (a1->[0x80] != null) && (int)sub_140320140(a1->[0x80]) >= 0
bool TESFaction::IsFactionInCrimeGroup(TESForm* e /* src: GUESS (medium) */) {
    SKD_FN(1403b4ca0);
    BGSListForm* target = this->crimeData.crimeGroup;  // src: GUESS (medium)
    return target && (int)target->GetItemIndex(e) >= 0;  // retail forwards rdx
}

// sub_1403b4d50  name: TESFaction::AddRankData  // src: FO4_PDB (TESFaction::AddRankData, Diaphora partial match (Local affinity, ratio 0.729), agrees with candidate rank 1)
// sub_1403b4d50: allocate a 0x20 record into a static list at a1+0xe0 (appending/prepending a 0x10 node), returns number of links walked.
unsigned int TESFaction::AddRankData() {
    SKD_FN(1403b4d50);
    long long owner /* src: GUESS (medium) */ = (long long)this;
    unsigned int linkCount = 0;  // src: GUESS (high) (returned count of links walked)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Opaque_1403b4d50_newNode* newNode = (Opaque_1403b4d50_newNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) (0x20 record)
    if (newNode) {
        BGSLocalizedString_ctor(newNode);
        BGSLocalizedString_ctor(((Struct_1403b4d50_newNode*)newNode)->femaleTitle);
        TESTexture_ctor((TESTexture*)((Struct_1403b4d50_newNode*)newNode)->insignia);
    } else {
        newNode = 0;
    }
    Struct_1403b4d50_appendLink* prevLink = 0;  // src: GUESS (medium) (last node before the end of the chain)
    Struct_1403b4d50_appendLink* listHead = (Struct_1403b4d50_appendLink*)(owner + 0xE0);  // src: GUESS (medium) (static list head at owner+0xe0)
    Struct_1403b4d50_appendLink* cur = listHead;  // src: GUESS (medium) (walker over the chain)
    long long next = 0;  // src: GUESS (medium) (next link pointer)
    // owner == -0xE0 makes owner+0xE0 zero: skip the chain walk entirely
    if (owner == (long long)0xFFFFFFFFFFFFFF20ULL)
        goto LABEL_21;
    do {
        next = cur->next;
        if (!next && !cur->linkNode)
            break;
        ++linkCount;
        prevLink = cur;
        cur = (Struct_1403b4d50_appendLink*)cur->next;
    } while (next);
    if (!prevLink) {
    LABEL_21:
        if (newNode) {
            if (listHead->linkNode) {
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                long long* linkNode = (long long*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium) (0x10 link node)
                long long* linkResult = linkNode;  // src: GUESS (low) (link node or null)
                if (linkNode) {
                    *linkNode = listHead->linkNode;
                    linkNode[1] = 0;
                } else {
                    linkResult = 0;
                }
                linkResult[1] = listHead->next;
                listHead->next = (long long)linkResult;
            }
            listHead->linkNode = (long long)newNode;
        }
    } else if (newNode) {
        Struct_1403b4d50_appendLink* walker;  // src: GUESS (medium) (walks to chain tail)
        for (walker = (Struct_1403b4d50_appendLink*)prevLink->next; walker; walker = (Struct_1403b4d50_appendLink*)walker->next)
            prevLink = walker;
        if (prevLink->linkNode) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            long long* appendLink = (long long*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium) (0x10 link node)
            if (appendLink) {
                *appendLink = (long long)newNode;
                appendLink[1] = 0;
                prevLink->next = (long long)appendLink;
            } else {
                prevLink->next = 0;
            }
        } else {
            prevLink->linkNode = (long long)newNode;
        }
    }
    return linkCount;  // src: GUESS (low)
}

// sub_1403b6190  name: TESFaction::~TESFaction  // src: COMMONLIB (vtable slot 0x0: ~TESFaction() override)
// sub_1403b6190: TESFaction scalar deleting destructor
void* TESFaction::Destruct_1403b6190(unsigned int flags) {
    SKD_FN(1403b6190);
    TESFaction_1403b6190* self = (TESFaction_1403b6190*)this;
    self->TESFaction_1403b6190::~TESFaction_1403b6190();
    if (flags & 1) {
        TESFaction_1403b6190::operator delete(self);
    }
    return self;
}
