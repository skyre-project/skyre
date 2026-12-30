// TESObjectARMA: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectARMA.h
#include "types/BaseFormComponent.h"
#include "types/TESModel.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/TESObjectARMA.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/TESRace.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/TESObjectREFR.h"
#include "types/_enums.h"
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_14027cad0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14027cad0_data_el {
    unsigned int race;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_14027cad0_data_el) == 0x8, "Struct_14027cad0_data_el layout");
}

namespace {
// Struct_14027cad0_this: the part of an object this function uses; src: SHAPE (a view, used as TESObjectARMA by the code it comes from or goes to, field names from there)
struct Struct_14027cad0_this {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char __vftable_BGSBipedObjectForm_[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14027cad0_this) == 0x38, "Struct_14027cad0_this layout");
}

namespace {
}

// Opaque_14027c210_editorId: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027c210_editorId;

namespace {
// Struct_14027c210_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14027c210_p {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char unk04;                // 04
    unsigned char unk05;                // 05
    unsigned char unk06;                // 06
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_14027c210_p) == 0x8, "Struct_14027c210_p layout");
}
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" char* TESRaceForm_ctor(char* a);  // 1401ef710
extern "C" void** TESObject_ctor(void** self);  // 140275af0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BGSBipedObjectForm_ctor(char* a);  // 1401d20a0
extern "C" void TESObject_dtor_75b20(void* self);  // 140275b20
extern "C" void BaseFormComponent_dtor_7d3e0(void* self);  // 14027d3e0
extern "C" void BaseFormComponent_dtor_d20c0(void* self);  // 1401d20c0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void TESObjectARMA_dtor_7d340(void* self);  // 14027d340
extern "C" char vtbl_141815c88[];
extern "C" char vtbl_141815ed0[];
extern "C" char vtbl_141815ef8[];
namespace {

struct Base0 {
    char pad[0x20];
    __forceinline Base0() { TESObject_ctor((void**)this); }
    __forceinline ~Base0() { TESObject_dtor_75b20(this); }
};

struct Base1 {
    char pad[0x10];
    __forceinline Base1() { TESRaceForm_ctor((char*)this); }
    __forceinline ~Base1() { BaseFormComponent_dtor_7d3e0(this); }
};

struct Base2 {
    char pad[0x10];
    __forceinline Base2() { BGSBipedObjectForm_ctor((char*)this); }
    __forceinline ~Base2() { BaseFormComponent_dtor_d20c0(this); }
};

struct Mid : Base0, Base1, Base2 {
    __forceinline Mid() {
        *(void***)this = (void**)vtbl_141815c88;
        *(void***)static_cast<Base1*>(this) = (void**)vtbl_141815ed0;
        *(void***)static_cast<Base2*>(this) = (void**)vtbl_141815ef8;
    }
};

struct Data0 {
    uint32_t f40;
    uint16_t f44;
    uint8_t f46;
    uint8_t pad47;
    uint32_t f48;
    uint32_t pad4C;
    __forceinline Data0() : f40(0), f44(0), f46(0), f48(0) {}
};

struct ModelElem {
    void** vftable;
    char pad[0x30];
    ModelElem() { BGSModelMaterialSwap_ctor(this); }
    ~ModelElem() { BGSModelMaterialSwap_dtor((void**)this); }
};

struct ArrBaseUnwind {
    void* p;
    __forceinline ~ArrBaseUnwind() {
        if (p)
            BSTArrayHeapAllocator_dtor(p);
    }
};

struct Arr {
    void* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t pad14;
    __forceinline Arr() {
        BSTArrayHeapAllocator_ctor((char*)this);
        // guard frees the buffer if the element init below throws
        ArrBaseUnwind g = {this};
        BSTArrayBase_ctor((char*)&size);
        g.p = nullptr;
    }
    __forceinline ~Arr() { TESObjectARMA_dtor_7d340(this); }
};

struct TESObjectARMA_14027be50 : Mid, Data0 {
    ModelElem m1[2];
    ModelElem m2[2];
    uint64_t f130;
    uint64_t f138;
    uint64_t f140;
    uint64_t f148;
    Arr arr150;
    uint64_t f168;
    uint64_t f170;

    __forceinline TESObjectARMA_14027be50() {
        *((uint8_t*)this + 0x1A) = 0x66;
        *(uint64_t*)((char*)this + 0x40) = 0;
        *(uint32_t*)((char*)this + 0x48) = 0;
        // reset each model element through its vtable slot +8
        ((void (*)(void*))(*(const BaseFormComponent_vtbl**)(&m1[0]))->InitializeDataComponent)(&m1[0]);  // class: GUESS (confidence: medium) (read, not recorded)
        ((void (*)(void*))(*(const BaseFormComponent_vtbl**)(&m1[1]))->InitializeDataComponent)(&m1[1]);  // class: GUESS (confidence: medium) (read, not recorded)
        ((void (*)(void*))(*(const BaseFormComponent_vtbl**)(&m2[0]))->InitializeDataComponent)(&m2[0]);  // class: GUESS (confidence: medium) (read, not recorded)
        ((void (*)(void*))(*(const BaseFormComponent_vtbl**)(&m2[1]))->InitializeDataComponent)(&m2[1]);  // class: GUESS (confidence: medium) (read, not recorded)
        f130 = 0;
        f138 = 0;
        f140 = 0;
        f148 = 0;
        // release the array buffer only if one was allocated
        if (arr150.data) {
            BSTArrayHeapAllocator_Deallocate(&arr150.data);
            arr150.size = 0;
        }
        f168 = 0;
        f170 = 0;
    }
};

}
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" void TESForm_LoadData(char* form, TESFile* rec, char* dst, unsigned short dstMax);  // 1401e37d0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" long long TESModel_LoadModelChildDataChunk(char* a1, long long a2);  // 1401eaf00
extern "C" void TESModelTextureSwap_LoadModelTextureSwapChunk(char* self, TESFile* file);  // 1401ecf20
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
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
    __forceinline ScrapBuf(unsigned size, unsigned align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct ArrayAllocFunctor : IAllocatorFunctor {
    __forceinline ArrayAllocFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~ArrayAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct BodtData {
    unsigned int f0;
    unsigned char f4;
    unsigned char pad[3];
    unsigned int f8;
};

struct Data12 {
    unsigned long long lo;
    unsigned int hi;
};
}
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e04b8[];
extern "C" char desc_1420dc358[];
extern "C" char desc_1420dbd30[];
extern "C" void* RTDynamicCast_a97da(void* obj, long vfdelta, void* from, void* to, int isRef);  // 1415a97da
extern "C" void BGSBipedObjectForm_InitComponent(void* a, void* b);  // 1401d2100
extern "C" void TESRaceForm_InitComponent(void* a, TESForm* b);  // 1401ef7a0
extern "C" void TESModelTextureSwap_InitItem(void* a, void* b);  // 1401ed110
extern "C" TESFile* TESForm_GetFile(TESForm* p, unsigned int idx);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned int* out, void* x);  // 1401e6d00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int id);  // 1401e5860
extern "C" void BSTArrayBase_MoveItems(void* cnt, void* arr, unsigned long long idx, unsigned int n, unsigned int m, unsigned int esz);  // 140ce0980
extern "C" char DAT_141815c88[];
extern "C" char DAT_141815ed0[];
extern "C" char DAT_141815ef8[];
extern "C" char DAT_1417df548[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void operator_delete_sized(void* p, unsigned int size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
namespace {
struct EhGuard {
    void* p;
    ~EhGuard() {}
};
}
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e3b58[];
extern "C" int TESActorBase_GetSex(char* self);  // 1403afeb0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void TESModelDB_ExistsIn(const void* name);  // 1401d1610

// sub_14027be50  name: TESObjectARMA::TESObjectARMA  // src: LE_MAP (??0TESObjectARMA@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstructs sub_14027be50: TESObjectARMA constructor
void* TESObjectARMA::Construct() {
    SKD_FN(14027be50);
    __assume(this != nullptr);
    return new ((void*)this) TESObjectARMA_14027be50();
}

// sub_14027c110  name: TESObjectARMA::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_14027c110: reset state block at this (zero fields, vcall slot+8 on 4 subobjects, conditional release of +0x150)
void TESObjectARMA::InitializeData() {
    SKD_FN(14027c110);
    // zero the OBJ_ARMA data block (0x40..0x4C); individual fields are not typed here
    *(long long*)&this->data.priorities[0] = 0;
    *(unsigned int*)&this->data.weaponAdjust = 0;
    // reset four embedded subobjects via their vtable slot 1 (+8)
    ((BaseFormComponent*)this->bipedModels)->InitializeDataComponent();
    ((BaseFormComponent*)&this->bipedModels[1])->InitializeDataComponent();
    ((BaseFormComponent*)this->bipedModel1stPersons)->InitializeDataComponent();
    ((BaseFormComponent*)&this->bipedModel1stPersons[1])->InitializeDataComponent();
    // clear the texture and swap-list pointer pairs
    this->skinTextures[0] = nullptr;
    this->skinTextures[1] = nullptr;
    this->skinTextureSwapLists[0] = nullptr;
    this->skinTextureSwapLists[1] = nullptr;
    // release the additional races array only if it has storage
    if (this->additionalRaces.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->additionalRaces);
        this->additionalRaces.size = 0;
    }
    this->artObject = nullptr;
    this->footstepSet = nullptr;
}

// sub_14027c1c0  name: TESObjectARMA::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// Calls vfunc slot 2 on four embedded sub-objects (+0x50,+0x88,+0xC0,+0xF8); returns the last result.
void TESObjectARMA::ClearData() {
    SKD_FN(14027c1c0);
    // Sub-objects are embedded at fixed offsets; their types are not in the shown headers.
    ((BaseFormComponent*)this->bipedModels)->ClearDataComponent();
    ((BaseFormComponent*)&this->bipedModels[1])->ClearDataComponent();
    ((BaseFormComponent*)this->bipedModel1stPersons)->ClearDataComponent();
    return (void)(((long long (*)(void*))(*(const BaseFormComponent_vtbl**)&this->bipedModel1stPersons[1])->ClearDataComponent)(&this->bipedModel1stPersons[1]));
}

// sub_14027c210  name: TESObjectARMA::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// TESObjectARMO::Load (sub_14027c210)
bool TESObjectARMA::Load(TESFile* mod /* src: GUESS (medium) */) {
    SKD_FN(14027c210);
    if ((unsigned char)mod->GetTESForm() != 0x66)
        return false;

    if (this->additionalRaces.data)
        this->additionalRaces.size = 0;

    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    for (unsigned int tag = mod->GetCurrentSubRecordType(); tag != 0; tag = mod->GetCurrentSubRecordType()) {  // src: GUESS (high) (record type code)
        unsigned int tmp32;  // src: GUESS (medium) (scratch for 4-byte form IDs)
        unsigned int rnam32;  // src: GUESS (medium) (scratch for RNAM race form ID)
        char model2Path[0x104];  // src: GUESS (medium) (MOD2 model path buffer)
        char model3Path[0x104];  // src: GUESS (medium) (MOD3 model path buffer)
        char model5Path[0x104];  // src: GUESS (medium) (MOD5 model path buffer)
        char model4Path[0x104];  // src: GUESS (medium) (MOD4 model path buffer)

        switch (tag) {
        case 0x444E424F:  // OBND
            this->LoadObjectBound(mod);
            break;

        case 0x44494445:  // EDID
        {
            TagScope ts(0x65);  // src: GUESS (low) (alloc tag scope for editor ID)
            ScrapBuf sb(mod->actualChunkSize, 8);  // src: GUESS (medium) (scratch buffer for editor ID)
            Opaque_14027c210_editorId* editorId = (Opaque_14027c210_editorId*)sb.ptr;  // src: GUESS (medium) (editor ID string buffer)
            mod->ReadData(editorId, 0x200);
            this->SetFormEditorID((const char*)editorId);
            break;
        }

        case 0x44414D56:  // VMAD
            ((TESForm*)this)->LoadVMData(mod);
            break;

        case 0x4D414E52:  // RNAM
            rnam32 = 0;
            mod->ReadData(&rnam32, 4);
            if (*(unsigned char*)&mod->isBigEndian)
                rnam32 = _byteswap_ulong(rnam32);
            *(unsigned long long*)&this->race = rnam32;
            break;

        case 0x54444F42:  // BODT
        {
            BodtData bodt;  // src: GUESS (medium) (BODT biped body data)
            bodt.f0 = 0;
            bodt.f4 = 0;
            bodt.f8 = 2;
            if (*(unsigned char*)&mod->isBigEndian && mod->actualChunkSize < 0xCu) {
                bodt.f0 = _byteswap_ulong(bodt.f0);
                bodt.f8 = _byteswap_ulong(bodt.f8);
            }
            mod->ReadData(&bodt, 0xC);
            if (*(unsigned char*)&mod->isBigEndian) {
                bodt.f0 = _byteswap_ulong(bodt.f0);
                bodt.f8 = _byteswap_ulong(bodt.f8);
            }
            this->bipedModelData.bipedObjectSlots = bodt.f0;
            this->bipedModelData.armorType = bodt.f8;
            if ((bodt.f4 & 0x10) == 0)
                this->formFlags &= ~4u;
            else
                this->formFlags |= 4u;
            break;
        }

        case 0x32444F42:  // BOD2
            if (*(unsigned char*)&mod->isBigEndian && mod->actualChunkSize < 8u) {
                this->bipedModelData.bipedObjectSlots = _byteswap_ulong(this->bipedModelData.bipedObjectSlots);
                this->bipedModelData.armorType = _byteswap_ulong(this->bipedModelData.armorType);
            }
            mod->ReadData(&this->bipedModelData, 8);
            if (*(unsigned char*)&mod->isBigEndian) {
                this->bipedModelData.bipedObjectSlots = _byteswap_ulong(this->bipedModelData.bipedObjectSlots);
                this->bipedModelData.armorType = _byteswap_ulong(this->bipedModelData.armorType);
            }
            break;

        case 0x32444F4D:  // MOD2
        {
            mod->ReadData(model2Path, 0x104);
            TESModel* m = (TESModel*)this->bipedModels;  // src: GUESS (medium) (model texture swap slot 0)
            m->SetModel(model2Path);
            break;
        }

        case 0x54324F4D:  // MO2T
            TESModel_LoadModelChildDataChunk((char*)this->bipedModels, (long long)mod);
            break;

        case 0x53324F4D:  // MO2S
            TESModelTextureSwap_LoadModelTextureSwapChunk((char*)this->bipedModels, mod);
            break;

        case 0x33444F4D:  // MOD3
        {
            mod->ReadData(model3Path, 0x104);
            TESModel* m = (TESModel*)&this->bipedModels[1];  // src: GUESS (medium) (model texture swap slot 1)
            m->SetModel(model3Path);
            break;
        }

        case 0x54334F4D:  // MO3T
            TESModel_LoadModelChildDataChunk((char*)&this->bipedModels[1], (long long)mod);
            break;

        case 0x53334F4D:  // MO3S
            TESModelTextureSwap_LoadModelTextureSwapChunk((char*)&this->bipedModels[1], mod);
            break;

        case 0x34444F4D:  // MOD4
        {
            mod->ReadData(model4Path, 0x104);
            TESModel* m = (TESModel*)this->bipedModel1stPersons;  // src: GUESS (medium) (model texture swap slot 2)
            m->SetModel(model4Path);
            break;
        }

        case 0x54344F4D:  // MO4T
            TESModel_LoadModelChildDataChunk((char*)this->bipedModel1stPersons, (long long)mod);
            break;

        case 0x53344F4D:  // MO4S
            TESModelTextureSwap_LoadModelTextureSwapChunk((char*)this->bipedModel1stPersons, mod);
            break;

        case 0x35444F4D:  // MOD5
        {
            mod->ReadData(model5Path, 0x104);
            TESModel* m = (TESModel*)&this->bipedModel1stPersons[1];  // src: GUESS (medium) (model texture swap slot 3)
            m->SetModel(model5Path);
            break;
        }

        case 0x54354F4D:  // MO5T
            TESModel_LoadModelChildDataChunk((char*)&this->bipedModel1stPersons[1], (long long)mod);
            break;

        case 0x53354F4D:  // MO5S
            TESModelTextureSwap_LoadModelTextureSwapChunk((char*)&this->bipedModel1stPersons[1], mod);
            break;

        case 0x304D414E:  // NAM0
            mod->ReadData(&tmp32, 4);
            if (*(unsigned char*)&mod->isBigEndian)
                tmp32 = _byteswap_ulong(tmp32);
            *(unsigned long long*)&this->skinTextures[0] = tmp32;
            break;

        case 0x314D414E:  // NAM1
            mod->ReadData(&tmp32, 4);
            if (*(unsigned char*)&mod->isBigEndian)
                tmp32 = _byteswap_ulong(tmp32);
            *(unsigned long long*)&this->skinTextures[1] = tmp32;
            break;

        case 0x324D414E:  // NAM2
            mod->ReadData(&tmp32, 4);
            if (*(unsigned char*)&mod->isBigEndian)
                tmp32 = _byteswap_ulong(tmp32);
            *(unsigned long long*)&this->skinTextureSwapLists[0] = tmp32;
            break;

        case 0x334D414E:  // NAM3
            mod->ReadData(&tmp32, 4);
            if (*(unsigned char*)&mod->isBigEndian)
                tmp32 = _byteswap_ulong(tmp32);
            *(unsigned long long*)&this->skinTextureSwapLists[1] = tmp32;
            break;

        case 0x4C444F4D:  // MODL
        {
            mod->ReadData(&tmp32, 4);
            if (*(unsigned char*)&mod->isBigEndian)
                tmp32 = _byteswap_ulong(tmp32);
            u64 val = tmp32;  // src: GUESS (low) (widened race form ID)
            unsigned idx;  // src: GUESS (medium) (append index into additionalRaces)
            {
                ArrayAllocFunctor fn((char*)&this->additionalRaces);  // src: GUESS (medium) (array allocator for additionalRaces)
                idx = BSTArrayBase_AddUninitialized(&this->additionalRaces.size, &fn, this->additionalRaces.capacity, 8);
            }
            ((unsigned long long*)this->additionalRaces.data)[idx] = val;
            break;
        }

        case 0x44444E53:  // SNDD
            mod->ReadData(&tmp32, 4);
            if (*(unsigned char*)&mod->isBigEndian)
                tmp32 = _byteswap_ulong(tmp32);
            *(unsigned long long*)&this->footstepSet = tmp32;
            break;

        case 0x4D414E4F:  // ONAM (retail: tag - 'MODL' - 0xfcfef7 == 0xb; was 0x4D414E54 'TNAM')
            mod->ReadData(&tmp32, 4);
            if (*(unsigned char*)&mod->isBigEndian)
                tmp32 = _byteswap_ulong(tmp32);
            *(unsigned long long*)&this->artObject = tmp32;
            break;

        case 0x41544144:  // DATA
        {
            Data12 d;  // src: GUESS (medium) (DATA record payload)
            TESForm_LoadData((char*)this, mod, (char*)&d, 0xC);
            if (*(unsigned char*)&mod->isBigEndian)
                d.hi = _byteswap_ulong(d.hi);
            Data12 dst;  // src: GUESS (medium) (byte-spread copy of DATA)
            unsigned char lowByte = d.lo;  // src: GUESS (low) (low byte of DATA)
            Struct_14027c210_p* p = (Struct_14027c210_p*)&dst.lo;  // src: GUESS (low) (byte cursor into dst)
            p->unk00 = lowByte;
            p->unk01 = lowByte;
            p->unk02 = d.lo >> 8;
            p->unk03 = d.lo >> 16;
            p->unk04 = d.lo >> 24;
            p->unk05 = d.lo >> 32;
            p->unk06 = d.lo >> 40;
            dst.hi = d.hi;
            *(unsigned long long*)&this->data.priorities[0] = dst.lo;
            *(unsigned int*)&this->data.weaponAdjust = dst.hi;
            break;
        }

        case 0x4D414E44:  // DNAM (retail: tag - 'MODL' == 0xfcfef7; was 0x4D414E49 'INAM': the weight-slider flags at
            // +0x42 / +0x43 stayed 0, so no body was ever blended between its _0 and _1 meshes)
            if (*(unsigned char*)&mod->isBigEndian && mod->actualChunkSize < 0xCu)
                *(unsigned int*)&this->data.weaponAdjust = _byteswap_ulong((*(unsigned int*)&this->data.weaponAdjust));
            mod->ReadData(&this->data, 0xC);
            if (*(unsigned char*)&mod->isBigEndian)
                *(unsigned int*)&this->data.weaponAdjust = _byteswap_ulong((*(unsigned int*)&this->data.weaponAdjust));
            break;

        default:
            break;
        }

        if (!mod->NextChunk())
            break;
    }

    this->formType = 0x66;
    return true;
}

// sub_14027ca80  name: TESObjectARMA::UseModel  // src: FO4_PDB (order: between 14027c210 and 14027cad0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 78, here 68)
// sub_14027ca80: checks whether a2 (or its +0x440 redirect) matches this->+0x28 or an entry in the array at +0x150.
bool TESObjectARMA::UseModel(TESRace* race /* src: GUESS (medium) */) {
    SKD_FN(14027ca80);
    TESRace* target;  // src: GUESS (medium)
    if (!race || (target = race->armorParentRace) == nullptr)
        target = race;

    if (this->race != target) {
        uint32_t count = this->additionalRaces.size;  // src: GUESS (medium)
        uint32_t i = 0;  // src: GUESS (high)
        if (!count)
            return false;
        TESRace** data = (TESRace**)this->additionalRaces.data;  // src: GUESS (medium)
        while (data[i] != target) {
            if (++i >= count)
                return false;
        }
    }
    return true;
}

// sub_14027cad0  name: TESObjectARMA::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14027cad0 -- record (re)initialisation: when flag bit3 at +0x10 is clear, run sub_1401d2100 / sub_1401ef7a0,
// resolve two pairs of form ids in the +0x140 table (RTTI to BGSTextureSet / BGSListForm), compact the +0x150 list
// of type-0x0e entries via sub_140ce0980, re-resolve the +0x168 entry (type 'o'), resolve the +0x170 BGSArtObject
// id, then sub_1401e60b0(p1, 1).
void TESObjectARMA::InitItemImpl() {
    SKD_FN(14027cad0);
    if (((this->formFlags) >> 3 & 1) != 0) {
        return;
    }
    BGSBipedObjectForm_InitComponent(((Struct_14027cad0_this*)this)->__vftable_BGSBipedObjectForm_, this);
    TESRaceForm_InitComponent(((Struct_14027cad0_this*)this)->unk20, this);
    unsigned long long idx = 0;  // src: GUESS (medium) loop index over additionalRaces
    int* formPair = (int*)&this->skinTextureSwapLists[0];  // src: GUESS (medium) walks the +0x140 id pairs
    char* slot = (char*)this->bipedModel1stPersons;  // src: GUESS (medium) biped model slot, stride 0x38
    s64 remaining = 2;  // src: GUESS (high) two iterations of the pair loop
    do {
        TESModelTextureSwap_InitItem(slot - 0x70, this);
        TESModelTextureSwap_InitItem(slot, this);
        unsigned int id = formPair[-4];  // src: GUESS (medium) form id from pair table
        if (id != 0) {
            void* fileCtx = TESForm_GetFile(this, 0xffffffffu);  // src: GUESS (low) file context for id lookup
            TESForm_AddCompileIndex(&id, fileCtx);
            fileCtx = TESForm_GetFormByNumericID(id);
            fileCtx = RTDynamicCast_a97da(fileCtx, 0, desc_1420db9f8, desc_1420e04b8, 0);
            *(void**)(formPair - 4) = fileCtx;
        }
        id = formPair[0];
        if (id != 0) {
            void* fileCtx = TESForm_GetFile(this, 0xffffffffu);  // src: GUESS (low) file context for id lookup
            TESForm_AddCompileIndex(&id, fileCtx);
            fileCtx = TESForm_GetFormByNumericID(id);
            fileCtx = RTDynamicCast_a97da(fileCtx, 0, desc_1420db9f8, desc_1420dc358, 0);
            *(void**)formPair = fileCtx;
        }
        slot += 0x38;
        formPair = formPair + 2;
        remaining = remaining - 1;
    } while (remaining != 0);
    unsigned int* raceCount = &this->additionalRaces.size;  // src: GUESS (medium) BSTArray size field
    if (*raceCount != 0) {
        int prevIdx = 0;  // src: GUESS (medium) index of last processed entry
        do {
            prevIdx = idx;
            unsigned int id = ((Struct_14027cad0_data_el*)this->additionalRaces.data)[idx].race;
            void* fileCtx = TESForm_GetFile(this, 0xffffffffu);  // src: GUESS (low) file context for id lookup
            TESForm_AddCompileIndex(&id, fileCtx);
            TESForm* raceForm = TESForm_GetFormByNumericID(id);  // src: GUESS (medium) resolved form, type byte at +0x1a
            if (raceForm == nullptr || raceForm->formType != 0x0e) {
                unsigned int needsShift = (int)*raceCount - prevIdx != 1;  // src: GUESS (low) compaction shift flag
                BSTArrayBase_MoveItems(raceCount, this->additionalRaces.data, idx, *raceCount - needsShift, needsShift, 8);
                *raceCount = *raceCount - 1;
                prevIdx = prevIdx - 1;
            } else {
                *(char**)&((Struct_14027cad0_data_el*)this->additionalRaces.data)[idx].race = (char*)raceForm;
            }
            idx = (unsigned long long)(unsigned int)(prevIdx + 1);
        } while ((unsigned int)(prevIdx + 1) < *raceCount);
    }
    if (this->footstepSet != nullptr) {
        unsigned int id = (unsigned int)(unsigned long long)(void*)this->footstepSet;
        TESFile* fileCtx = TESForm_GetFile(this, 0xffffffffu);  // src: GUESS (low) file context for id lookup
        TESForm_AddCompileIndex(&id, fileCtx);
        TESForm* footstepForm = TESForm_GetFormByNumericID(id);  // src: GUESS (medium) resolved footstep set, type 'o'
        if (footstepForm == nullptr || footstepForm->formType != 'o') {
            this->footstepSet = nullptr;
        } else {
            *(char**)&this->footstepSet = (char*)footstepForm;
        }
    }
    unsigned int artObjectId = *(unsigned int*)&this->artObject;  // src: GUESS (medium) BGSArtObject form id
    if (artObjectId != 0) {
        void* fileCtx = TESForm_GetFile(this, 0xffffffffu);  // src: GUESS (low) file context for id lookup
        TESForm_AddCompileIndex(&artObjectId, fileCtx);
        fileCtx = TESForm_GetFormByNumericID(artObjectId);
        fileCtx = RTDynamicCast_a97da(fileCtx, 0, desc_1420db9f8, desc_1420dbd30, 0);
        *(void**)&this->artObject = fileCtx;
    }
    ((void (*)(void* p, int flag))TESForm_SetInitialized)(this, 1);
}

// sub_14027d410  name: TESObjectARMA::~TESObjectARMA  // src: COMMONLIB (vtable slot 0x0: ~TESObjectARMA() override)
// Scalar deleting dtor for TESObjectARMA-like object (sub_14027d410): resets vtables, tears down members, optionally frees (size 0x178).
void* TESObjectARMA::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14027d410);
    EhGuard g = {((void*)this)};
    // Restore the vtable chain for each base before tearing down members.
    *(void**)this = TESObjectARMA_vftable;
    this->__vftable_TESRaceForm_ = TESObjectARMA_vftable_TESRaceForm;
    this->__vftable_BGSBipedObjectForm_ = TESObjectARMA_vftable_BGSBipedObjectForm;
    // Release the TESModelTextureSwap arrays (bipedModels, bipedModel1stPersons, etc.).
    ((BaseFormComponent*)this->bipedModels)->ClearDataComponent();
    ((BaseFormComponent*)&this->bipedModels[1])->ClearDataComponent();
    ((BaseFormComponent*)this->bipedModel1stPersons)->ClearDataComponent();
    ((BaseFormComponent*)&this->bipedModel1stPersons[1])->ClearDataComponent();
    if (this->additionalRaces.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->additionalRaces);
        this->additionalRaces.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&this->additionalRaces.size);
    }
    BSTArrayHeapAllocator_dtor(&this->additionalRaces);
    CRT_EHVectorDestructorIterator(this->bipedModel1stPersons, 0x38, 2, (void (*)(void*))BGSModelMaterialSwap_dtor);
    CRT_EHVectorDestructorIterator(this->bipedModels, 0x38, 2, (void (*)(void*))BGSModelMaterialSwap_dtor);
    BaseFormComponent_dtor_d20c0(&this->__vftable_BGSBipedObjectForm_);
    this->__vftable_TESRaceForm_ = BaseFormComponent_vftable;
    TESObject_dtor_75b20(this);
    // Bit 0 of flags: free the object's memory after destruction (scalar deleting dtor).
    if (flags & 1)
        operator_delete_sized(this, 0x178);
    return g.p;
}

// sub_14027cf80  name: TESObjectARMA::GetBipedTESModel  // src: FO4_PDB (?GetBipedTESModel@TESObjectARMA@@SAPEAVTESModel@@PEAVTESForm@@PEAVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 8.4 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14027cf80: RTDynamicCast TESForm->TESObjectARMA, then indexed 0x38-stride entry lookup at +0x50/+0x58.
TESObjectARMA* TESObjectARMA::GetEntryForReference(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(14027cf80);
    TESForm* self /* src: GUESS (high) */ = this;
    TESObjectARMA* arma = (TESObjectARMA*)((void* (*)(void* obj, long long offset, void* from, void* to, int canBeNull))RTDynamicCast_a97da)(self, 0, TESForm_TypeDescriptor, TESObjectARMA_TypeDescriptor, 0);  // src: GUESS (low)
    TESObjectARMA* cachedArma = arma;  // src: GUESS (low)
    if (!arma)
        return arma;  // src: GUESS (low)
    if (!ref)
        return (TESObjectARMA*)&arma->bipedModels[0];
    TESForm* form = ref->GetOwner();  // src: GUESS (low)
    int npcIndex = 0;  // src: GUESS (medium)
    if (form && form->formType == FormType::kNPC)
        npcIndex = TESActorBase_GetSex((char*)form);  // src: GUESS (low)
    if (!BSFixedString_length((char* const*)((char*)&cachedArma->bipedModels[0].model.data + 0x38LL * npcIndex)) && npcIndex == 1)
        npcIndex = 0;
    return (TESObjectARMA*)((char*)&cachedArma->bipedModels[0] + 0x38LL * npcIndex);
}

// sub_14027d100  name: TESObjectARMA::UpdateRangeValues  // src: FO4_PDB (TESObjectARMA::UpdateRangeValues, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.917), agrees with candidate rank 1)
const char* TESObjectARMA::UpdateRangeValues() {
    SKD_FN(14027d100);
    char* arma /* src: GUESS (medium) */ = (char*)this;
    const char* name = 0;  // src: GUESS (medium)
    for (int slot = 0; slot < 2; ++slot) {  // src: GUESS (medium)
        long long slotIdx = slot & 1;  // src: GUESS (medium)
        unsigned char found = 0;  // src: GUESS (medium)
        char* obj = arma + 0x50 + 0x38 * slotIdx;  // src: GUESS (medium)
        name = (*(const char* (**)(void*))(*(char**)obj + 0x20))(obj);
        if (name) {
            if (*name) {
                u64 len = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
                while (name[++len] != 0) {
                }
                if (name[len - 6] == 0x5F) {
                    char suffix[5];  // src: GUESS (medium)
                    char meshPath[272];  // src: GUESS (medium)
                    crt_sprintf_s_18990(meshPath, 0x104, "%s\\%s", "Meshes", name);
                    u64 baseLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
                    while (meshPath[++baseLen] != 0) {
                    }
                    found = 0;
                    char* suffixPos = &suffix[baseLen];  // src: GUESS (medium)
                    do {
                        *suffixPos = found + 0x30;
                        name = ((const char* (*)(const void*))TESModelDB_ExistsIn)(meshPath);
                        if (!(unsigned char)name)
                            break;
                        ++found;
                    } while (found <= 9u);
                }
            }
        }
        *(unsigned char*)(arma + slotIdx + 0x42) = found;
    }
    return name;
}

// sub_14027d340  name: TESObjectARMA::~TESObjectARMA  // src: GUESS (confidence: medium) (frees array at self, zeroes size, tears down member at +0x10, then tail-calls base cleanup; sibling )
// sub_14027d340: if *(void**)self, call sub_140ce0ed0(self), zero dword +0x10, call sub_140ce0ca0(self+0x10); then tail-call sub_140ce0f30(self).
long long TESObjectARMA::Destruct_14027d340() {
    SKD_FN(14027d340);
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)this;
    try {
        if (self->data) {
            // sub_140ce0ed0 is BSTArrayBase::FreeBuffer
            ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
