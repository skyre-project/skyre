// TESObjectTREE: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectTREE.h
#include "types/ActivateTextBuffer.h"
#include "types/Struct_140288530.h"
#include "types/TESObjectTREE.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <stdint.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140287f60_edid: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140287f60_edid;
extern "C" char DAT_141819390[];
extern "C" char DAT_141819630[];
extern "C" char DAT_141819670[];
extern "C" char DAT_1418196a8[];
extern "C" char DAT_1417df548[];
extern "C" char DAT_1417e1430[];
extern "C" void TESForm_ClearData(void* form) throw(...);  // 1401e36b0
extern "C" void TESModel_dtor_ea9e0(void** self) throw(...);  // 1401ea9e0
extern "C" void TESObject_dtor_76980(void** a) throw(...);  // 140276980
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder) throw(...);  // 140ce0ed0
struct BSStringPool__Entry;
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30
extern "C" void BSFixedString_Release(clib::BSFixedString* str) throw(...);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESFullName_LoadFullNameChunk(char* self, TESFile* rec);  // 1401e83d0
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};
}
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESProduceForm_InitComponent(char* a, TESObjectTREE* b);  // 1401ee500
extern "C" char TESProduceForm_HandleActivate(void* a, void* b, void* c);  // 1401ee5b0
extern "C" void* DAT_1420aecf0;
extern "C" void* DAT_1420ad268;
extern "C" void FormatString_27190(void* out, const char* fmt, void* a, void* b);  // 140127190
extern "C" void* DAT_14219e5d8;
extern "C" void BSTreeManager_SetTreeFlexibility(void*, void*, float, int);  // 14043fb20

// sub_140287e40  name: TESObjectTREE::~TESObjectTREE  // src: GUESS (confidence: medium) (resets vtables, frees the +0xB8 holder, calls TESModel::~TESModel on the base, then chains to a base)
// sub_140287e40: TESObjectTREE-style ctor/teardown; releases +0xB8 holder, rebuilds vtables, tail-calls sub_140276980.
void TESObjectTREE::Destruct() {
    SKD_FN(140287e40);
    Struct_140288530* holder;  // src: GUESS (high) (+0xB8 slot named in header comment)
    TESForm_ClearData(this);
    // install this class's vtable pointers before tearing down members
    ((void**)this)[0] = TESObjectTREE_vftable;
    ((void**)this)[6] = TESObjectTREE_vftable_TESModel;
    ((void**)this)[0xB] = TESObjectTREE_vftable_TESFullName;
    ((void**)this)[0xD] = TESObjectTREE_vftable_TESProduceForm;
    holder = (Struct_140288530*)((void**)this)[0x17];
    if (holder) {
        // release the two owned sub-objects before freeing the holder
        if (holder->unk20) {
            BSTArrayHeapAllocator_Deallocate(&holder->unk20);
            holder->unk30 = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->unk30);
        }
        BSTArrayHeapAllocator_dtor(&holder->unk20);
        if (holder->unk08) {
            BSTArrayHeapAllocator_Deallocate(&holder->unk08);
            holder->unk18 = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->unk18);
        }
        BSTArrayHeapAllocator_dtor(&holder->unk08);
        operator_delete_sized(holder, 0x38);
    }
    ((void**)this)[0xD] = BaseFormComponent_vftable;
    ((void**)this)[0xB] = TESFullName_vftable;
    BSFixedString_Release((clib::BSFixedString*)((void**)this + 0xC));
    ((void**)this)[0xB] = BaseFormComponent_vftable;
    TESModel_dtor_ea9e0((void**)this + 6);
    TESObject_dtor_76980((void**)this);
}

// sub_140287f60  name: TESObjectTREE::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140287f60: TESObjectTREE::Load
bool TESObjectTREE::Load(TESFile* mod) {
    SKD_FN(140287f60);
    if ((uint8_t)mod->GetTESForm() != 0x26)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);
    unsigned subType = mod->GetCurrentSubRecordType();  // src: GUESS (medium) subrecord type of the current chunk
    if (!subType)
        return true;

    do {
        switch (subType) {
        case 0x44494445: {  // 'EDID'
            TagScope scope(0x65);  // src: GUESS (low) scoped allocation tag
            ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (low) scratch buffer for the EDID string
            Opaque_140287f60_edid* edid = (Opaque_140287f60_edid*)buf.ptr;  // src: GUESS (medium) editor ID text
            mod->ReadData(edid, 0x200);
            this->SetFormEditorID((const char*)(edid));
            break;
        }
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x4C444F4D:  // 'MODL'
        case 0x54444F4D:  // 'MODT'
            TESModel_LoadModelChunk(this ? (long long*)&static_cast<TESModel&>(*this) : nullptr, mod);
            break;
        case 0x47494650: {  // 'PFIG'
            uint32_t val = 0;  // src: GUESS (low) raw 32-bit chunk value
            mod->ReadData(&val, 4);
            if (*(uint8_t*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            *(uint64_t*)&this->produceItem = val;
            break;
        }
        case 0x4D414E53: {  // 'SNAM'
            uint32_t val = 0;  // src: GUESS (low) raw 32-bit chunk value
            mod->ReadData(&val, 4);
            if (*(uint8_t*)&mod->isBigEndian)
                val = _byteswap_ulong(val);
            *(uint64_t*)&this->harvestSound = val;
            break;
        }
        case 0x43504650: {  // 'PFPC'
            uint32_t val;  // src: GUESS (low) raw 32-bit chunk value
            mod->ReadData(&val, 4);
            *(uint32_t*)this->produceChance = val;  // same address as the 0x80 field
            break;
        }
        case 0x4C4C5546:  // 'FULL'
            TESFullName_LoadFullNameChunk(this ? ((char*)&static_cast<TESFullName&>(*this)) : nullptr, mod);
            break;
        case 0x4D414E43:  // 'CNAM'
            if (mod->actualChunkSize == 0x30) {
                uint32_t* dst = (uint32_t*)&this->data;  // src: GUESS (medium) OBJ_TREE data block, 12 dwords
                mod->ReadData(dst, 0x30);
                if (*(uint8_t*)&mod->isBigEndian) {
                    dst[0] = _byteswap_ulong(dst[0]);
                    dst[1] = _byteswap_ulong(dst[1]);
                    dst[2] = _byteswap_ulong(dst[2]);
                    dst[3] = _byteswap_ulong(dst[3]);
                    dst[4] = _byteswap_ulong(dst[4]);
                    dst[5] = _byteswap_ulong(dst[5]);
                    dst[6] = _byteswap_ulong(dst[6]);
                    dst[7] = _byteswap_ulong(dst[7]);
                    dst[8] = _byteswap_ulong(dst[8]);
                    dst[9] = _byteswap_ulong(dst[9]);
                    dst[10] = _byteswap_ulong(dst[10]);
                    dst[11] = _byteswap_ulong(dst[11]);
                }
            }
            break;
        case 0x44414D56:  // 'VMAD'
            ((TESForm*)this)->LoadVMData(mod);
            break;
        }
        if (!mod->NextChunk())
            break;
        subType = mod->GetCurrentSubRecordType();
    } while (subType);

    return true;
}

// sub_140288260  name: TESObjectTREE::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
unsigned int TESObjectTREE::InitItemImpl_140288260() {
    SKD_FN(140288260);
    unsigned int flags = this->formFlags;  // src: GUESS (medium)
    if (!(flags & 8)) {
        // Bit 3 clear: run the produce-form init, then the common init path.
        ::TESProduceForm_InitComponent((char*)&(*(void**)&static_cast<TESProduceForm&>(*this)), this);
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return flags >> 3;
}

// sub_140288330  name: TESObjectTREE::Activate  // src: COMMONLIB (vtable slot 0x37: bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override)
char TESObjectTREE::Activate(TESObjectREFR* targetRef, TESObjectREFR* activatorRef, bool arg3 /* src: GUESS (low) */, TESBoundObject* object /* src: GUESS (high) */, unsigned targetCount /* src: GUESS (medium) */) {
    SKD_FN(140288330);
    if (static_cast<TESFullName&>(*this).GetFullNameLength())
        return TESProduceForm_HandleActivate(&(*(void**)&static_cast<TESProduceForm&>(*this)), targetRef, activatorRef);
    return 0;
}

// sub_140288390  name: TESObjectTREE::GetActivateText  // src: COMMONLIB (vtable slot 0x4c: bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst) override)
// sub_140288390 -- if (self->+0x78 && !(obj->+0x10 bit13)) { fmt "%s\n%s" (Steal|Harvest, id) to out; return true; } return false.
char TESObjectTREE::GetActivateText(TESObjectREFR* activator /* src: GUESS (high) */, void* out /* src: GUESS (medium) */) {
    SKD_FN(140288390);
    // Only harvestable/stealable trees with a produce item, and not a crime-flagged activator bit.
    if (this->produceItem && !((activator->formFlags >> 0xd) & 1)) {
        bool steal = activator->IsCrimeToActivate();  // src: GUESS (medium)
        void* label = sHarvest;  // src: GUESS (low)
        if (steal)
            label = sSteal;
        ActivateTextBuffer* id = (ActivateTextBuffer*)activator->GetDisplayFullName();  // src: GUESS (medium)
        FormatString_27190(out, "%s\n%s", label, id);
        return true;
    }
    return false;
}

// sub_140288420  name: TESObjectTREE::ReplaceModel  // src: COMMONLIB (vtable slot 0x44: bool ReplaceModel() override)
// sub_140288420: push two float-parameterized updates via sub_14043fb20 on the global manager, then tail-call sub_140275f10.
char TESObjectTREE::ReplaceModel() {
    SKD_FN(140288420);
    BSTreeManager_SetTreeFlexibility(BSTSingletonSDMBase_QInstancePtr_pinstanceS, this, this->data.trunkFlexibility, 0);
    BSTreeManager_SetTreeFlexibility(BSTSingletonSDMBase_QInstancePtr_pinstanceS, this, this->data.branchFlexibility, 1);
    return this->TESObject::ReplaceModel();
}

namespace {
// the destructors the compiler chains for TESObjectTREE: bases and members, each calling our function for it
struct TreeBound140288530 {
    unsigned char unk00[0x30];
    ~TreeBound140288530() { TESObject_dtor_76980((void**)this); }
};
struct TreeModel140288530 {
    unsigned char unk00[0x28];
    ~TreeModel140288530() { TESModel_dtor_ea9e0((void**)this); }
};
struct TreeNameRoot140288530 {
    const void* vtbl;
    ~TreeNameRoot140288530() { vtbl = BaseFormComponent_vftable; }
};
struct TreeNameText140288530 {
    void* data;
    ~TreeNameText140288530() { BSFixedString_Release((clib::BSFixedString*)this); }
};
struct TreeName140288530 : TreeNameRoot140288530 {
    TreeNameText140288530 text;
    ~TreeName140288530() { vtbl = TESFullName_vftable; }
};
struct TreeProduce140288530 {
    const void* vtbl;
    unsigned char unk08[0x18];
    ~TreeProduce140288530() { vtbl = BaseFormComponent_vftable; }
};
struct TreeArrayBuffer140288530 {
    void* data;
    unsigned long long capacity;
    ~TreeArrayBuffer140288530() { BSTArrayHeapAllocator_dtor(this); }
};
struct TreeArraySize140288530 {
    unsigned int size;
    ~TreeArraySize140288530() { BSTArrayBase_dtor_e0ca0(this); }
};
struct TreeArray140288530 : TreeArrayBuffer140288530 {
    TreeArraySize140288530 count;
    ~TreeArray140288530() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((void**)this);
            count.size = 0;
        }
    }
};
struct TreeData140288530 {
    unsigned long long unk00;
    TreeArray140288530 array08;
    TreeArray140288530 array20;
    static void operator delete(void* block, unsigned long long size) { operator_delete_sized(block, (unsigned int)size); }
};
struct Tree140288530 : TreeBound140288530, TreeModel140288530, TreeName140288530, TreeProduce140288530 {
    unsigned char unk88[0x30];
    TreeData140288530* baseData;
    ~Tree140288530() {
        *(void**)this = TESObjectTREE_vftable;
        *(void**)((char*)this + 0x30) = TESObjectTREE_vftable_TESModel;
        *(void**)((char*)this + 0x58) = TESObjectTREE_vftable_TESFullName;
        *(void**)((char*)this + 0x68) = TESObjectTREE_vftable_TESProduceForm;
        TESForm_ClearData(this);
        delete baseData;
    }
};
}

// sub_140288530  name: TESObjectTREE::~TESObjectTREE  // src: COMMONLIB (vtable slot 0x0: ~TESObjectTREE() override)
// sub_140288530: TESObjectTREE ctor body with member teardown; frees this if (a2&1).
// body: MUDCRAB (unmapped/support/TESObjectTREE_288530.cpp)
TESObjectTREE* TESObjectTREE::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140288530);
    ((Tree140288530*)this)->~Tree140288530();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0xc8);
    return this;
}
