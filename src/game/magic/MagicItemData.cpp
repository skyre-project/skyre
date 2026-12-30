// MagicItemData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicItemData.h
#include "types/MagicItemData.h"
#include "types/SpellItem.h"
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140955a50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140955a50_this {
    unsigned char _pad_0[0x20];
    void* objectInterface;                        // 20  src: GUESS (medium)
    unsigned int valueType;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    void* managedObject;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140955a50_this) == 0x38, "Struct_140955a50_this layout");
}
struct MagicFavorites;
extern "C" void* DAT_143223e50;
extern "C" bool MagicFavorites_IsFavorite(MagicFavorites* self, SpellItem* value);  // 140951230
extern "C" char vtbl_14197a7b8[];
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
// GFxValue::ObjectInterface::SetMember
namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int type;
    unsigned int pad0C;
    union {
        double n;
        const char* s;
        bool b;
        int* p;
    } value;

    __forceinline GFxValue() : pObjectInterface(nullptr), type(0) {}

    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, value.p);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void Clear() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, value.p);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void SetString(const char* str) {
        Clear();
        type = 4;
        value.s = str;
    }

    __forceinline void SetNumber(double num) {
        Clear();
        type = 3;
        value.n = num;
    }

    __forceinline void SetBoolean(bool val) {
        Clear();
        type = 2;
        value.b = val;
    }
};

struct MagicItemData_1409551d0 {
    void* vftable;
    uint64_t unk08;
    uint32_t unk10;
    uint32_t pad14;
    void* unk18;
    void** objInterface;
    uint32_t objType;
    uint32_t pad2C;
    char* objData;

    __forceinline void SetMember(const char* name, GFxValue* val) {
        bool isDisplayObj = (objType & 0x8F) == 8;
        GFxValue_ObjectInterface_SetMember(objInterface, objData, (void*)name, val, isDisplayObj);
    }
};

}
extern "C" char DAT_14197a7b8[];
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char sub_1405d5c00(void*);

// sub_140951d30  name: MagicItemData::GetFilterFlag  // src: COMMONLIB (vtable slot 0x4: virtual std::uint32_t GetFilterFlag())
unsigned int MagicItemData::GetFilterFlag() {
    SKD_FN(140951d30);
    SpellItem* obj = (SpellItem*)this->baseForm;  // src: GUESS (medium)
    unsigned int flags = 0;  // src: GUESS (medium)
    unsigned char formType = ((char*)obj)[0x1a];  // src: GUESS (medium)
    if (formType == 0x16) {
        if (((unsigned int (*)(void*))(*(SpellItem_vtbl**)(obj))->GetSpellType)(obj) == 2 ||
            ((unsigned int (*)(void*))(*(SpellItem_vtbl**)(obj))->GetSpellType)(obj) == 3) {
            flags = 0x80;
        } else {
            unsigned int rank = ((unsigned int (*)(void*))(*(SpellItem_vtbl**)(obj))->GetSpellType)(obj);  // src: GUESS (low)
            unsigned int mask = 0x412;  // src: GUESS (low)
            if (rank > 0xA || !_bittest((const long*)&mask, rank)) {
                unsigned int kind = obj->GetAssociatedSkill();  // src: GUESS (low)
                if (kind == 0x12)
                    flags = 2;
                else if (kind == 0x13)
                    flags = 0x10;  // src: GUESS (low)
                else if (kind == 0x14)
                    flags = 8;  // src: GUESS (low)
                else if (kind == 0x15)
                    flags = 4;  // src: GUESS (low)
                else if (kind == 0x16)
                    flags = 0x20;  // src: GUESS (low)
                else
                    flags = 0;  // src: GUESS (low)
            } else {
                flags = 0;
            }
        }
    } else if (formType == 0x77) {
        flags = 0x40;
    } else if (formType == 0x12) {
        flags = 0x100;
    }
    // Known as MagicItemData::HasKeyInSet; the |1 is set when it reports a match.
    if (MagicFavorites_IsFavorite((MagicFavorites*)g_pMagicFavorites, obj))
        flags |= 1u;
    return flags;  // src: GUESS (low)
}

// sub_140951e40  name: MagicItemData::GetFavorite  // src: COMMONLIB (vtable slot 0x5: virtual bool GetFavorite())
// sub_140951e40: wrapper checking sub_140951230 with a1->field_18
unsigned int MagicItemData::GetFavorite() {
    SKD_FN(140951e40);
    bool favorite = false;  // src: GUESS (medium)
    if (MagicFavorites_IsFavorite((MagicFavorites*)g_pMagicFavorites, (SpellItem*)(*(long long*)&this->baseForm)))
        favorite = true;
    return (unsigned int)(bool)(favorite);
}

// sub_1409551d0  name: MagicItemData::MagicItemData  // src: GUESS (confidence: high) (sets vftable and zeroes fields, returns self, then pushes text/count/equipState/favorite members to )
// sub_1409551d0: MagicItemData constructor
MagicItemData* MagicItemData::Construct(void** movieSlot /* src: GUESS (medium) */, SpellItem* owner /* src: GUESS (low) */) {
    SKD_FN(1409551d0);
    MagicItemData_1409551d0* self = (MagicItemData_1409551d0*)this;
    self->vftable = vtbl_14197a7b8;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = owner;
    self->objInterface = nullptr;
    self->objType = 0;

    void* movieView = *movieSlot;  // src: GUESS (medium)
    if (movieView) {
        GFxValue val;  // src: GUESS (medium)
        // vslot 0x68 on the movie view creates the display object for this item
        (*(void(__fastcall**)(void*, void*, void*, void*, int))(*(char**)movieView + 0x68))(
            movieView, &self->objInterface, nullptr, nullptr, 0);

        // the virtual getters below are read through the vtable installed above
        const char* text = (*(const char*(__fastcall**)(MagicItemData_1409551d0*))(*(char**)self + 0x08))(self);  // src: GUESS (medium)
        val.SetString(text);
        self->SetMember("text", &val);

        int count = (*(int(__fastcall**)(MagicItemData_1409551d0*))(*(char**)self + 0x10))(self);  // src: GUESS (medium)
        val.SetNumber(count);
        self->SetMember("count", &val);

        int equipState = (*(int(__fastcall**)(MagicItemData_1409551d0*))(*(char**)self + 0x18))(self);  // src: GUESS (medium)
        val.SetNumber(equipState);
        self->SetMember("equipState", &val);

        int filterFlag = (*(int(__fastcall**)(MagicItemData_1409551d0*))(*(char**)self + 0x20))(self);  // src: GUESS (medium)
        val.SetNumber(filterFlag);
        self->SetMember("filterFlag", &val);

        unsigned char favorite = (*(unsigned char(__fastcall**)(MagicItemData_1409551d0*))(*(char**)self + 0x28))(self);  // src: GUESS (medium)
        val.SetNumber(favorite);
        self->SetMember("favorite", &val);

        bool enabled = (*(bool(__fastcall**)(MagicItemData_1409551d0*))(*(char**)self + 0x30))(self);  // src: GUESS (medium)
        val.SetBoolean(enabled);
        self->SetMember("enabled", &val);
    }
    return (MagicItemData*)self;
}

// sub_140955a50  name: MagicItemData::~MagicItemData  // src: GUESS (confidence: low) (releases GFxValue at +0x20 via ObjectRelease when flagged, sets vptr, tail-calls base dtor at +8)
// MagicItemData-like dtor: conditional release of member at +0x20, set vptr, tail-call base dtor at +8.
void MagicItemData::Destruct() {
    SKD_FN(140955a50);
    // flag 0x40 marks the member at +0x20 as owned, so it is released first
    if ((((Struct_140955a50_this*)this)->valueType & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease(((Struct_140955a50_this*)this)->objectInterface, (char*)&((Struct_140955a50_this*)this)->objectInterface, (int*)((Struct_140955a50_this*)this)->managedObject);
        ((Struct_140955a50_this*)this)->objectInterface = 0;
    }
    *(void**)this = MagicItemData_vftable;
    FreeBlockAndNull((void**)&this->effectDesc);
}

// sub_1409565b0  name: MagicItemData::~MagicItemData  // src: COMMONLIB (vtable slot 0x0: virtual ~MagicItemData())
// sub_1409565b0: MagicItemData scalar deleting-style ctor/dtor; optional free(size 0x20) when flags&1.
MagicItemData* MagicItemData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409565b0);
    MagicItemData* self /* src: GUESS (high) */ = this;
    *(void**)self = MagicItemData_vftable;
    // releases the pointer member at +8 (FreeBlockAndNull)
    FreeBlockAndNull((void**)&self->effectDesc);  // src: GUESS (low)
    // bit 0 requests freeing the object's storage (deleting destructor)
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x20);
    return self;  // src: GUESS (low)
}

// sub_140951d00  name: MagicItemData::GetName  // src: COMMONLIB (vtable slot 0x1)
void* MagicItemData::GetName_140951d00() {
    SKD_FN(140951d00);
    return (void*)this->baseForm->GetFullName();
}

// sub_140951e80  name: MagicItemData::GetEnabled  // src: COMMONLIB (vtable slot 0x6)
char MagicItemData::GetEnabled_140951e80() {
    SKD_FN(140951e80);
    return sub_1405d5c00(this->baseForm);
}
