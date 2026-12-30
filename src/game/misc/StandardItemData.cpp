// StandardItemData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StandardItemData.h
#include "types/BGSEquipType.h"
#include "types/Actor.h"
#include "types/BGSKeywordForm.h"
#include "types/NiRefObject.h"
#include "types/BaseExtraList.h"
#include "types/BGSEquipSlot.h"
#include "types/MagicItem.h"
#include "types/StandardItemData.h"
#include <stddef.h>
#include <stdint.h>
#include <new>
#include <windows.h>
#include "types/InventoryEntryData.h"
#include "types/TESBoundObject.h"
#include <intrin.h>
#include "types/TESForm.h"
#include "types/ItemChange.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140904500_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140904500_this {
    unsigned char _pad_0[0x18];
    void* objectInterface;                        // 18  src: GUESS (medium)
    unsigned int typeFlags;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* managedObject;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140904500_this) == 0x30, "Struct_140904500_this layout");
}

namespace {
// Struct_14093fd40_lookedUp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093fd40_lookedUp {
    unsigned char _pad_0[0xF8];
    unsigned long long currentProcess;  // F8  src: GUESS (low) (field of Actor)
    unsigned char _pad_100[0xC8];
    char* leftHandItem;                       // 1C8  src: GUESS (low)
    char* rightHandItem;                       // 1D0  src: GUESS (low)
    unsigned char _pad_1D8[0x10];
    char* selectedPower;  // 1E8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14093fd40_lookedUp) == 0x1F0, "Struct_14093fd40_lookedUp layout");
}

namespace {
// Struct_14093fef0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093fef0_form {
    unsigned char _pad_0[0x40];
    char* keywordForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14093fef0_form) == 0x48, "Struct_14093fef0_form layout");
}
struct PlayerCharacter;
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" char vtbl_14196f3c8[];
namespace {

struct GFxMovieView {
    struct Vtbl {
        void* pad[13];
        void (*CreateObject)(GFxMovieView*, void*, const char*, void*, uint32_t);
    };
    Vtbl* vftable;
};

struct GFxValue {
    void** pObjectInterface;
    uint32_t type;
    uint32_t pad;
    union {
        double dval;
        const char* sval;
        bool bval;
        int* ptr;
        char* slot2;
    };

    __forceinline GFxValue() : pObjectInterface(nullptr), type(0) {}

    __forceinline ~GFxValue() {
        CleanUp();
    }

    __forceinline void CleanUp() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, ptr);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void SetString(const char* s) {
        CleanUp();
        type = 4;
        sval = s;
    }

    __forceinline void SetNumber(double d) {
        CleanUp();
        type = 3;
        dval = d;
    }

    __forceinline void SetBoolean(bool b) {
        CleanUp();
        type = 2;
        bval = b;
    }

    __forceinline bool SetMember(const char* name, const GFxValue* pval) {
        char isDisplayObj = ((uint8_t)(type & 0x8F) == 8) ? 1 : 0;
        return GFxValue_ObjectInterface_SetMember(pObjectInterface, slot2, (void*)name, (void*)pval, isDisplayObj);
    }
};

struct StandardItemData_140903e60 {
    struct Vtbl {
        void* dtor;
        const char* (*GetName)(StandardItemData_140903e60*);
        uint32_t (*GetCount)(StandardItemData_140903e60*);
        uint32_t (*GetEquipState)(StandardItemData_140903e60*);
        uint32_t (*GetFilterFlag)(StandardItemData_140903e60*);
        uint32_t (*GetFavorite)(StandardItemData_140903e60*);
        bool (*GetEnabled)(StandardItemData_140903e60*);
    };

    Vtbl* vftable;
    uint64_t unk08;
    uint32_t unk10;
    uint32_t pad14;
    GFxValue obj;

    __forceinline StandardItemData_140903e60(GFxMovieView** movieRef /* src: GUESS (medium) */, uint64_t id /* src: GUESS (low) */, const uint32_t* value /* src: GUESS (low) */)
        : vftable((Vtbl*)vtbl_14196f3c8), unk08(id), unk10(*value), obj() {
        GFxMovieView* view = *movieRef;
        if (view) {
            GFxValue tmp;
            view->vftable->CreateObject(view, &obj, nullptr, nullptr, 0);  // class: GUESS (confidence: medium) (read, not recorded)
            tmp.SetString(((const char* (*)(void*))(*(const StandardItemData_vtbl**)this)->GetName)(this));  // class: GUESS (confidence: medium) (read, not recorded)
            obj.SetMember("text", &tmp);
            tmp.SetNumber((double)(int)((unsigned int (*)(void*))(*(const StandardItemData_vtbl**)this)->GetCount)(this));  // class: GUESS (confidence: medium) (read, not recorded)
            obj.SetMember("count", &tmp);
            tmp.SetNumber((double)(int)((unsigned int (*)(void*))(*(const StandardItemData_vtbl**)this)->GetEquipState)(this));  // class: GUESS (confidence: medium) (read, not recorded)
            obj.SetMember("equipState", &tmp);
            tmp.SetNumber((double)(int)((unsigned int (*)(void*))(*(const StandardItemData_vtbl**)this)->GetFilterFlag)(this));  // class: GUESS (confidence: medium) (read, not recorded)
            obj.SetMember("filterFlag", &tmp);
            tmp.SetNumber((double)(int)(uint8_t)((unsigned int (*)(void*))(*(const StandardItemData_vtbl**)this)->GetFavorite)(this));  // class: GUESS (confidence: medium) (read, not recorded)
            obj.SetMember("favorite", &tmp);
            tmp.SetBoolean(((bool (*)(void*))(*(const StandardItemData_vtbl**)this)->GetEnabled)(this));  // class: GUESS (confidence: medium) (read, not recorded)
            obj.SetMember("enabled", &tmp);
        }
    }
};

}
extern "C" void ItemList_Item_FreeEntryData(void* self);  // 140940070
extern "C" char DAT_14196f3c8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" long long BGSEquipType_GetFormAsEquipType(TESBoundObject* param_1);  // 1401d7310
extern "C" void* InventoryEntryData_GetWornExtra(InventoryEntryData* s, char flag);  // 140228e10
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" unsigned long long Actor_GetEquippedShout(char* a);  // 1406d7070
namespace {
struct RefRel {
    char* p;
    __forceinline ~RefRel() {
        if (p) {
            char* o = (char*)&((Struct_RefRel_p*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int InventoryEntryData_GetCountDelta(void*);  // 140228e80
extern "C" void* InventoryEntryData_GetFavoriteExtraList(void* self);  // 140228c60

// sub_140903e60  name: StandardItemData::StandardItemData  // src: GUESS (confidence: high) (placement-new wrapper constructing StandardItemData, which populates GFxValue members via SetMember)
// sub_140903e60: StandardItemData constructor populating GFxValue members
void* StandardItemData::Construct(void* movieRef__p, uint64_t id /* src: GUESS (low) */, const uint32_t* value /* src: GUESS (low) */) {
    SKD_FN(140903e60);
    StandardItemData_140903e60* storage /* src: GUESS (high) */ = (StandardItemData_140903e60*)this;
    GFxMovieView** movieRef /* src: GUESS (medium) */ = (GFxMovieView**)movieRef__p;
    __assume(storage != nullptr);
    return new (storage) StandardItemData_140903e60(movieRef, id, value);
}

// sub_140904500  name: StandardItemData::~StandardItemData  // src: GUESS (confidence: high) (calls base dtor first, conditionally releases +0x18 handle, then resets vtable)
// StandardItemData dtor: base dtor, conditional release of +0x18 when flags&0x40, set vtable.
void** StandardItemData::Destruct() {
    SKD_FN(140904500);
    ItemList_Item_FreeEntryData(this);
    // flags bit 0x40 marks the +0x18 handle as owned; release it before clearing.
    if ((((Struct_140904500_this*)this)->typeFlags & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease(((Struct_140904500_this*)this)->objectInterface, (char*)&((Struct_140904500_this*)this)->objectInterface, (int*)((Struct_140904500_this*)this)->managedObject);
        ((Struct_140904500_this*)this)->objectInterface = 0;
    }
    *(void**)this = StandardItemData_vftable;
    return (void**)StandardItemData_vftable;
}

// sub_140904d50  name: StandardItemData::~StandardItemData  // src: COMMONLIB (vtable slot 0x0: virtual ~StandardItemData())
// sub_140904d50: StandardItemData scalar deleting dtor (vptr store, optional free with size 0x18)
StandardItemData* StandardItemData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140904d50);
    StandardItemData* self /* src: GUESS (high) */ = this;
    // reset the vptr to the StandardItemData vtable
    *(void**)self = StandardItemData_vftable;
    // bit 0 set: deleting dtor, free the 0x18-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_14093fd40  name: StandardItemData::GetEquipState  // src: COMMONLIB (vtable slot 0x3: virtual std::uint32_t GetEquipState())
// Dispatches on the type byte of a looked-up object, returns a 0..4 match code, and releases the looked-up refcounted object.
unsigned int StandardItemData::GetEquipState() {
    SKD_FN(14093fd40);
    unsigned int result = 0;  // src: GUESS (high) return match code 0..4
    char* lookup = 0;  // src: GUESS (medium) out-param of the handle lookup
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->owner, &lookup);
    RefRel handleRef = {lookup};  // src: GUESS (low)
    Struct_14093fd40_lookedUp* lookedUp = (Struct_14093fd40_lookedUp*)lookup;  // src: GUESS (medium) object the handle resolved to
    if (lookedUp) {
        char* target = (((Actor*)lookedUp)->formType == 0x3e) ? (char*)lookedUp : 0;  // src: GUESS (medium) only proceeds for type 0x3e
        if (target) {
            InventoryEntryData* holder = this->objDesc;  // src: GUESS (medium) pointer stored at +8
            TESBoundObject* form = (TESBoundObject*)(*(char**)holder);  // src: GUESS (medium) form whose type byte is switched on
            BaseExtraList* flagA = (BaseExtraList*)InventoryEntryData_GetWornExtra(holder, 1);  // src: GUESS (low) first query result
            BaseExtraList* flagB = (BaseExtraList*)InventoryEntryData_GetWornExtra(this->objDesc, 0);  // src: GUESS (low) second query result
            if (lookedUp->currentProcess) {
                switch ((unsigned char)form->formType) {
                case 0x16: {
                    char* slot = lookedUp->rightHandItem;  // src: GUESS (low) second candidate slot
                    if (lookedUp->leftHandItem == (char*)form) {
                        result = (slot == (char*)form) ? 4 : 2;
                    } else {
                        if (slot == (char*)form) {
                            result = 3;
                            break;
                        }
                        result = (lookedUp->selectedPower == (char*)form) ? 1 : 0;
                    }
                    break;
                }
                case 0x29:
                    if (flagB) {
                        if (flagA) {
                            result = 4;
                        } else {
                            InventoryEntryData* r = (InventoryEntryData*)BGSEquipType_GetFormAsEquipType(form);  // src: GUESS (confidence: low) (read off the code: r -> InventoryEntryData)
                            BGSEquipSlot* item = 0;  // src: GUESS (low) object obtained via vtable slot 0x4
                            if (r) {
                                InventoryEntryData* obj = r;
                                item = (BGSEquipSlot*)((void* (*)(void*))(*(const BGSEquipType_vtbl**)obj)->GetEquipSlot)(obj);  // class: RECORDED (receiver seen in the original game)
                            }
                            if (!(*(char*)&item->flags & 1)) {
                                result = 3;
                            } else if (!item->CheckForSlotConflict((BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot())) {
                                result = 3;
                            } else {
                                result = item->CheckForSlotConflict((BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot()) ? 4 : 3;
                            }
                        }
                    } else if (flagA) {
                        result = 2;
                    }
                    break;
                case 0x77:
                    result = (Actor_GetEquippedShout((char*)lookedUp) == (unsigned long long)form);
                    break;
                default:
                    if (flagB || flagA) result = 1;
                    break;
                }
            }
        }
    }
    return result;
}

// sub_14093fef0  name: StandardItemData::GetFilterFlag  // src: COMMONLIB (vtable slot 0x4: virtual std::uint32_t GetFilterFlag())
// sub_14093fef0: classify a[+8]->object's type byte into a flag mask; returns mask or mask<<10 depending on a[+0x10] match with *sub_1402f60c0(...)
unsigned StandardItemData::GetFilterFlag() {
    SKD_FN(14093fef0);
    InventoryEntryData* entry = this->objDesc;  // src: GUESS (medium)
    TESBoundObject* form = entry->object;  // src: GUESS (medium)
    unsigned flags;  // src: GUESS (medium)
    // mask chosen by the object's form type
    switch (form->formType) {
    case 0x17: flags = 0x10; break;
    case 0x1a: flags = 4; break;
    case 0x1b: flags = 0x80; break;
    case 0x1e: flags = 0x40; break;
    case 0x29:
    case 0x2a: flags = 2; break;
    case 0x2d: flags = 0x100; break;
    case 0x2e:
        // virtual slot 0x2e8 is beyond TESForm_vtbl, so the call stays raw
        if (((MagicItem*)form)->IsFood()) {
            flags = 0x20;
        } else {
            TESForm* lookup = BGSDefaultObjectManager_GetDefaultObject(0xE9);  // src: GUESS (low)
            if (!lookup) {
                flags = 8;
            } else {
                char* rdi = ((Struct_14093fef0_form*)form)->keywordForm;  // src: GUESS (low)
                TESForm* q = BGSDefaultObjectManager_GetDefaultObject(0xE9);  // src: GUESS (low)
                unsigned char r = ((unsigned char (*)(void*, void*))((const BGSKeywordForm_vtbl*)rdi)->HasKeyword)(&((Struct_14093fef0_form*)form)->keywordForm, q);
                flags = r ? 0x200 : 8;
            }
        }
        entry = this->objDesc;  // reload: the calls above may clobber it
        break;
    default: flags = 0x200; break;  // src: GUESS (low)
    }
    if (entry->GetFavoriteExtraList()) flags |= 1u;  // src: GUESS (low)
    unsigned scratch;  // src: GUESS (low)
    unsigned* filterPtr = TESObjectREFR_GetHandle_f60c0((char*)g_pPlayer, &scratch);  // src: GUESS (low)
    unsigned shiftedFlags = flags << 0xa;  // src: GUESS (low)
    if (this->owner == *filterPtr) return flags;
    return shiftedFlags;  // src: GUESS (low)
}

// sub_14093fd20  name: StandardItemData::GetName  // src: COMMONLIB (vtable slot 0x1)
void* StandardItemData::GetName_14093fd20() {
    SKD_FN(14093fd20);
    return ((ItemChange*)this->objDesc)->GetDisplayFullName();
}

// sub_14093fd30  name: StandardItemData::GetCount  // src: COMMONLIB (vtable slot 0x2)
unsigned int StandardItemData::GetCount() {
    SKD_FN(14093fd30);
    return InventoryEntryData_GetCountDelta(this->objDesc);
}

// sub_140940040  name: StandardItemData::GetFavorite  // src: COMMONLIB (vtable slot 0x5: virtual std::uint32_t GetFavorite())
// Queries the inner object at +0x8 via sub_140228c60 and returns whether the result is non-null.
unsigned int StandardItemData::GetFavorite() {
    SKD_FN(140940040);
    bool res = false;
    if (InventoryEntryData_GetFavoriteExtraList(this->objDesc)) {
        res = true;
    }
    return (unsigned int)(bool)(res);
}
