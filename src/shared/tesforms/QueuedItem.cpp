// QueuedItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedItem.h
#include "types/QueuedItem.h"
#include "types/TESModel.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectARMA.h"
#include "types/TESRace.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include <new>
#include "types/InventoryChanges.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
namespace {
// Struct_140734400_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140734400_form {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESBoundObject)
};
static_assert(sizeof(Struct_140734400_form) == 0x1B, "Struct_140734400_form layout");
}
namespace {
// Struct_140734400_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140734400_baseForm {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESBoundObject)
    unsigned char _pad_1B[0x1ED];
    char* armorAddons;  // 208  src: GUESS (medium)
    unsigned char _pad_210[0x8];
    unsigned int armorAddonCount;  // 218  src: GUESS (medium)
    unsigned char _pad_21C[0x4];
};
static_assert(sizeof(Struct_140734400_baseForm) == 0x220, "Struct_140734400_baseForm layout");
}
namespace {
// Struct_140734400_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140734400_handle {
    unsigned char _pad_0[0x88];
    void* unk88;                        // 88
    void* unk90;                        // 90
};
static_assert(sizeof(Struct_140734400_handle) == 0x98, "Struct_140734400_handle layout");
}
namespace {
// Struct_140734400_owner_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140734400_owner::unk08; class not known)
struct Struct_140734400_owner_unk08 {
    unsigned char _pad_0[0x110];
    void* unk110;  // 110
};
static_assert(sizeof(Struct_140734400_owner_unk08) == 0x118, "Struct_140734400_owner_unk08 layout");
}
namespace {
// Struct_140734400_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140734400_owner {
    unsigned char _pad_0[0x8];
    Struct_140734400_owner_unk08* baseForm;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x28];
    long long handles;                    // 38  src: GUESS (medium)
    char unk40;                         // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140734400_owner) == 0x48, "Struct_140734400_owner layout");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void QueuedFile_ctor(void*, int, void*);  // 140fc7900
extern "C" void QueuedFile_QueueMe(void*);  // 140fc7a60
extern "C" long long DAT_143230778;
extern "C" int Actor_ClampMovementModeForMount(long long, int);  // 14075e1b0
extern "C" void IntrusivePtr_Assign(void*, void*);  // 1402b60c0
extern "C" void ModelLoader_BoundObjectInfo_ctor(void*, TESBoundObject*, TESObjectREFR*);  // 140195780
extern "C" long long* BSAutoQueuedResourceCollection_arrow_52160(void*);  // 140152160
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(long long, TESModel*, void*);  // 1401d1790
extern "C" int Actor_GetSex(void*);  // 140675bc0
extern "C" char vtbl_1417e34c8[];
namespace {
struct Handles {
    char d[0x38];
    static void* operator new(size_t n) { return MemoryManager_Allocate_0b9f0((unsigned)n); }
    static void* operator new(size_t, void* p) { return p; }
    static void operator delete(void*) {}
    Handles(int v) { QueuedFile_ctor(this, v, 0); }
};
struct Coll {
    void* vt;
    volatile int* rc;
    long long p;
    int n;
    ~Coll() {
        vt = vtbl_1417e34c8;
        if (rc) {
            QueuedFile_QueueMe((void*)rc);
            volatile int* r = rc;
            if (r && _InterlockedExchangeAdd((volatile long*)(r + 2), -1) == 1) (**(void (***)(volatile int*, int))r)(r, 1);
        }
    }
};
struct Rec {
    long long a;
    int b;
    int pad;
    long long c;
};
}
struct Actor;
namespace {
// Struct_140734690_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140734690_owner {
    unsigned char _pad_0[0x28];
    unsigned char loadFormData[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140734690_owner) == 0x30, "Struct_140734690_owner layout");
}
extern "C" Actor* BGSLoadFormData_GetActor(void* s);  // 140637520
extern "C" char QueuedItem_QueueFiles(void* self, Actor* actor);  // 140734400
struct BGSSaveGameBuffer;
struct TESForm;
namespace {
// Struct_1407346c0_archiveOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407346c0_archiveOwner {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1407346c0_archiveOwner) == 0x78, "Struct_1407346c0_archiveOwner layout");
}
namespace {
// Struct_1407346c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407346c0_self {
    unsigned char _pad_0[0x8];
    unsigned long long object;          // 08  // src: FO4_PDB (confidence: medium) (QueuedItem::pObject)
    unsigned long long extraList;           // 10  src: GUESS (low)
    unsigned char _pad_18[0x28];
    unsigned char unk40[0x1];  // 40 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1407346c0_self) == 0x48, "Struct_1407346c0_self layout");
}
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" unsigned int sub_14023e490(void* self, void* a, void* b);
extern "C" void ObjectEquipParams_SaveGame(void* self, BGSSaveGameBuffer* buf);  // 1406dbfe0
struct BGSLoadGameBuffer;
namespace {
// Struct_140734790_loadBuffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140734790_loadBuffer {
    unsigned char _pad_0[0x28];
    unsigned char formData[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140734790_loadBuffer) == 0x30, "Struct_140734790_loadBuffer layout");
}
namespace {
// Struct_140734790_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140734790_record {
    unsigned char _pad_0[0x8];
    void* boundObject;                        // 08  src: GUESS (medium)
    void* extraList;                        // 10  src: GUESS (low)
    void* count;                        // 18  src: GUESS (low)
    void* equipSlot;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x9];
    unsigned char unk31[0x1];           // 31
    unsigned char unk32[0x1];           // 32
    unsigned char unk33[0xD];           // 33
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_140734790_record) == 0x48, "Struct_140734790_record layout");
}
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420e93c8[];
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer*, void*, unsigned int, int);  // 140637e70
extern "C" void* sub_14023e4f0(void* self, void* form, unsigned int id);
extern "C" void ObjectEquipParams_LoadGame(void* record, BGSLoadGameBuffer* buffer);  // 1406dc0d0

// sub_140734400  name: QueuedItem::QueueFiles  // src: LE_MAP (?QueueFiles@QueuedItem@@QAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140734400 -- builds a BSAutoQueuedResourceCollection<TESModelAndAnimationHandles> for the model owner a1 and
// queues the model/animation handles for actor a2 (kinds 0x1a/0x1f/0x29/0x2a), then tears the temp collection down.
char QueuedItem::QueueFiles(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(140734400);
    Struct_140734400_owner* owner /* src: GUESS (low) */ = (Struct_140734400_owner*)this;
    Struct_140734400_form* form;  // src: GUESS (medium)
    unsigned char formType;  // src: GUESS (high)
    if (!actor || !(form = (Struct_140734400_form*)owner->baseForm) || !owner->unk40 || (formType = form->formType) > 0x2a ||
        !(0x60084000000ull & (1ull << formType)))
        return 0;
    int handleCount = Actor_ClampMovementModeForMount(g_pPlayer, 1);  // src: GUESS (low)
    Handles* handles = new Handles(handleCount);  // src: GUESS (low)
    IntrusivePtr_Assign(&owner->handles, handles);
    Coll coll;
    coll.vt = vtbl_1417e34c8;
    coll.rc = 0;
    coll.p = owner->handles;
    coll.n = handleCount;
    Rec rec;  // src: GUESS (low)
    ModelLoader_BoundObjectInfo_ctor(&rec, (TESBoundObject*)(owner->baseForm), actor);
    Struct_140734400_baseForm* baseForm = (Struct_140734400_baseForm*)owner->baseForm;  // src: GUESS (medium)
    unsigned char kind = baseForm->formType;  // src: GUESS (medium)
    unsigned key29[3], keyLoop[3], keyPair[3], keyWeapon[3];  // src: GUESS (low)
    unsigned* keyArgs;  // src: GUESS (low)
    void** entryPtr;  // src: GUESS (low)
    if (kind == 0x29 || kind == 0x1f) {
        key29[0] = rec.b;
        key29[1] = 3;
        key29[2] = 0x1010001;
        entryPtr = (void**)BSAutoQueuedResourceCollection_arrow_52160(&coll);
        keyArgs = key29;
        goto LABEL_20;
    }
    if (kind != 0x2a) {
        TESRace* raceBits = (TESRace*)(*(long long*)&actor->race);  // src: GUESS (low)
        unsigned i = 0;  // src: GUESS (low)
        if (baseForm->armorAddonCount) {
            do {
                TESObjectARMA* entry = (TESObjectARMA*)*(void**)(baseForm->armorAddons + 8ull * i);  // src: GUESS (low)
                if (entry->UseModel(raceBits)) {
                    keyLoop[0] = rec.b;
                    keyLoop[1] = 3;
                    keyLoop[2] = 0x1010000;
                    Struct_140734400_handle* handle = (Struct_140734400_handle*)*BSAutoQueuedResourceCollection_arrow_52160(&coll);  // src: GUESS (low)
                    int slot = Actor_GetSex(actor);  // src: GUESS (low)
                    TESModel* slotHandle = entry->GetBipedTESModel(slot);  // src: GUESS (low)
                    TESModelDB_TESQueuedHandles_AddRequest((long long)handle, slotHandle, keyLoop);
                }
                ++i;
            } while (i < baseForm->armorAddonCount);
        }
        goto LABEL_21;
    }
    keyPair[0] = rec.b;
    keyPair[1] = 3;
    keyPair[2] = 0x1010001;
    {
        void** pairEntry = (void**)BSAutoQueuedResourceCollection_arrow_52160(&coll);  // src: GUESS (low)
        TESModelDB_TESQueuedHandles_AddRequest((long long)*pairEntry, (TESModel*)(rec.a), keyPair);
    }
    {
        TESBoundObject* weaponModel = (TESBoundObject*)owner->baseForm->unk110;  // src: GUESS (low)
        if (weaponModel) {
            Rec recWeapon;  // src: GUESS (low)
            ModelLoader_BoundObjectInfo_ctor(&recWeapon, weaponModel, actor);
            keyWeapon[0] = rec.b;
            keyWeapon[1] = 3;
            keyWeapon[2] = 0x1010001;
            entryPtr = (void**)BSAutoQueuedResourceCollection_arrow_52160(&coll);
            keyArgs = keyWeapon;
        LABEL_20:
            TESModelDB_TESQueuedHandles_AddRequest((long long)*entryPtr, (TESModel*)(rec.a), keyArgs);
        }
    }
LABEL_21:
    return 1;
}

// sub_140734690  name: QueuedItem::InitLoadGame  // src: FO4_PDB (?InitLoadGame@QueuedItem@@QEAAXPEAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.1)
// sub_140734690: calls sub_140637520(a2+0x28) and tail-forwards the result with a1 to sub_140734400.
char QueuedItem::InitLoadGame(void* owner__p) {
    SKD_FN(140734690);
    char* self /* src: GUESS (low) */ = (char*)this;
    Struct_140734690_owner* owner /* src: GUESS (low) */ = (Struct_140734690_owner*)owner__p;
    Actor* resolved = BGSLoadFormData_GetActor(&owner->loadFormData);  // src: GUESS (low) (pointer at owner+0x28 passed to resolver)
    return QueuedItem_QueueFiles(self, resolved);
}

// sub_1407346c0  name: QueuedItem::SaveGame  // src: LE_MAP (?SaveGame@QueuedItem@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407346c0: vtable query on a2, sub_14023e490 lookup into a1, emit 4-byte and 1-byte records, then sub_1406dbfe0.
void QueuedItem::SaveGame(BGSSaveGameBuffer* archive /* src: GUESS (medium) */) {
    SKD_FN(1407346c0);
    Struct_1407346c0_self* self /* src: GUESS (medium) */ = (Struct_1407346c0_self*)this;
    Struct_1407346c0_archiveOwner* archiveOwner = (Struct_1407346c0_archiveOwner*)archive->GetActor();  // src: GUESS (low)
    ((void (*)(char*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)((char*)archive, self->object, 0u);
    unsigned recordIndex = 0xFFFFFFFFu;  // src: GUESS (medium) default record value when lookup fails
    if (self->extraList != 0) {
        if (archiveOwner) {
            InventoryChanges* ownerRef = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&archiveOwner->extraList);  // src: GUESS (low)
            if (ownerRef)
                recordIndex = sub_14023e490(ownerRef, (void*)self->object, (void*)self->extraList);
        }
    }
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)archive, &recordIndex, 4u, 4u, 0u);
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)archive, &self->unk40, 1u, 1u, 0u);
    ObjectEquipParams_SaveGame(&self->extraList, archive);
}

// sub_140734790  name: QueuedItem::LoadGame  // src: LE_MAP (?LoadGame@QueuedItem@@QAEXPAVBGSLoadFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 3.8 above the next one)
// sub_140734790: init record a1 from source a2 (RTTI casts, field reads, type-byte branch)
void* QueuedItem::LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    SKD_FN(140734790);
    Struct_140734790_record* record /* src: GUESS (medium) */ = (Struct_140734790_record*)this;
    Actor* entry = BGSLoadFormData_GetActor(((Struct_140734790_loadBuffer*)loadBuffer)->formData);  // src: GUESS (low)
    int typeId = 0;  // src: GUESS (medium)
    loadBuffer->ReadTag3(&typeId);
    TESForm* typeObj = TESForm_GetFormByNumericID(typeId);  // src: GUESS (medium)
    record->boundObject = RTDynamicCast_a97da(typeObj, 0, TESForm_TypeDescriptor, TESBoundObject_TypeDescriptor, 0);
    int formId = -1;  // src: GUESS (medium)
    loadBuffer->LoadDataEndian(&formId, 4u);
    if (formId != -1) {
        if (entry) {
            InventoryChanges* holder = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&entry->extraList);  // src: GUESS (low)
            if (holder)
                record->extraList = sub_14023e4f0(holder, record->boundObject, formId);
        }
    }
    // Buffers at version 0x30 and later use the newer equip-type layout.
    if (loadBuffer->GetVersion() >= 0x30) {
        loadBuffer->LoadDataEndian(&record->unk40, 1u);
        return ((void* (*)(char*, void*))ObjectEquipParams_LoadGame)((char*)&record->extraList, loadBuffer);
    } else {
        int typeId2 = 0;  // src: GUESS (medium)
        loadBuffer->ReadTag3(&typeId2);
        TESForm* castTarget = TESForm_GetFormByNumericID(typeId2);  // src: GUESS (medium)
        record->equipSlot = RTDynamicCast_a97da(castTarget, 0, TESForm_TypeDescriptor, BGSEquipSlot_TypeDescriptor, 0);
        loadBuffer->LoadDataEndian(&record->count, 4u);
        loadBuffer->LoadDataEndian(&record->unk40, 1u);
        loadBuffer->LoadDataEndian(&record->unk33, 1u);
        loadBuffer->LoadDataEndian(&record->unk31, 1u);
        loadBuffer->LoadDataEndian(&record->unk32, 1u);
        loadBuffer->LoadDataEndian(&typeId, 1u);
        return ((void* (*)(char*, void*, unsigned))BGSLoadGameBuffer_LoadDataEndian)((char*)loadBuffer, &typeId, 1u);
    }
}
