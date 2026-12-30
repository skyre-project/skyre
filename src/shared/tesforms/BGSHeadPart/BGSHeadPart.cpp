// BGSHeadPart: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSHeadPart.h
#include "types/Struct_1403ca230.h"
#include "types/BaseFormComponent.h"
#include "types/TESModel.h"
#include "types/BGSHeadPart.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <stddef.h>
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "types/TESActorBase.h"
#include "skd_ints.h"
#include "types/BGSListForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_140390280_morphs_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140390280_morphs_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_140390760_resolved: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140390760_resolved {
    unsigned char _pad_0[0x68];
    unsigned char flags[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSHeadPart)
};
static_assert(sizeof(Struct_140390760_resolved) == 0x70, "Struct_140390760_resolved layout");
}

namespace {
// Struct_14096a860_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14096a860_this {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x28];          // B8  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x8];           // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14096a860_this) == 0xE8, "Struct_14096a860_this layout");
}

namespace {
// Struct_1403ca230_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ca230_args {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1403ca230_args) == 0x18, "Struct_1403ca230_args layout");
}
extern "C" long long* TESForm_ctor(long long* self);  // 1401e3020
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void** TESModelTri_ctor(void** self);  // 140390cc0
extern "C" void TESModel_dtor_90db0(__int64 aw1);  // 140390db0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void* TESForm_dtor_e3350(void** self);  // 1401e3350
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_1418554a8[];
extern "C" char vtbl_141855688[];
extern "C" char vtbl_1418556c0[];
namespace {
struct BaseForm {
    char pad[0x20];
    __forceinline BaseForm() { TESForm_ctor((long long*)this); }
    __forceinline ~BaseForm() { TESForm_dtor_e3350((void**)this); }
};
struct FullName {
    void* vt;
    char* str;
    __forceinline FullName() {
        vt = vtbl_1417e1430;
        BGSLocalizedString_ctor(&str);
    }
    __forceinline ~FullName() { BSFixedString_Release(&str); }
};
struct ModelTexSwap {
    char pad[0x38];
    __forceinline ModelTexSwap() { BGSModelMaterialSwap_ctor(this); }
    __forceinline ~ModelTexSwap() { BGSModelMaterialSwap_dtor((void**)this); }
};
struct VtableSetter {
    __forceinline VtableSetter(void* base) {
        *(void**)base = vtbl_1418554a8;
        *(void**)((char*)base + 0x20) = vtbl_141855688;
        *(void**)((char*)base + 0x30) = vtbl_1418556c0;
    }
};
struct Arr70 {
    char a[0x10];
    char b[0x8];
    __forceinline Arr70() {
        BSTArrayHeapAllocator_ctor(a);
        _ReadWriteBarrier();
        BSTArrayBase_ctor(b);
    }
    __forceinline ~Arr70() { BSTArrayHeapAllocator_dtor(); }
};
struct TriArr {
    char data[3 * 0x28];
    __forceinline TriArr() {
        EHVectorConstructorIterator(data, 0x28, 3, (void(__cdecl*)(void*))TESModelTri_ctor, (void(__cdecl*)(void*))TESModel_dtor_90db0);
    }
    __forceinline ~TriArr() { TESModel_dtor_90db0((__int64)data); }
};
struct BGSHeadPartLayout {
    BaseForm form;
    FullName fullName;
    ModelTexSwap model;
    uint8_t f68;
    uint8_t pad69[3];
    uint32_t f6c;
    VtableSetter vtSet;
    Arr70 arr70;
    uint64_t f88;
    TriArr tris;
    uint64_t f108;
    uint64_t f110;
    uint64_t f118;

    __forceinline BGSHeadPartLayout() : vtSet(this) {
        f118 = 0;
        *((uint8_t*)this + 0x1a) = 0xC;
        f68 = 0;
        f6c = 0;
        f88 = 0;
        f108 = 0;
        f110 = 0;
        char* p = tris.data;
        char* q = tris.data;
        uint64_t n = 3;
        do {
            ((void (*)(void*))(*(const BaseFormComponent_vtbl**)q)->InitializeDataComponent)(q);  // class: GUESS (confidence: medium) (read, not recorded)
            q += 0x28;
            p += 0x28;
            --n;
        } while (n);
    }
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" {
void TESForm_LoadForm(char* a, char* b);
bool TESFile_ReadData(char* s, void* dst, unsigned n);
bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);
void TESFullName_LoadFullNameChunk(char* self, char* rec);
unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);
bool TESModelTextureSwap_UnpackTextureSwapChunkData(void* reg, unsigned* blob, unsigned size, unsigned version);
void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);
void TESModel_LoadModelChunk(char* self, char* rec);
char* BSTArrayBase_ctor(char* a);
char BSTArrayBase_InitialReserve(void* unused, void* functor, unsigned n, unsigned a);
void TESFile_GetChunkData(char* a, char* b);
void BSScrapArrayAllocator_Deallocate(void* arr);
void BSTArrayBase_dtor_e0ca0(void* a);

extern char vtbl_1417efb40[];
extern char vtbl_1417e16e8[];
extern char vtbl_1417e1408[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
}
namespace {

struct ScrapArray {  // BSTArray<char, BSScrapArrayAllocator>: allocator{?, data}, capacity, size at +0x18
    unsigned long long alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct AllocFunctor {
    void* vtbl;
    void* holder;
};

inline unsigned Bswap(unsigned v) { return _byteswap_ulong(v); }

// u32 subrecord, byteswapped when the stream flag is set
inline unsigned ReadU32(char* a2, unsigned initial) {
    unsigned v = initial;
    TESFile_ReadData(a2, &v, 4);
    if ((char)((TESFile*)a2)->isBigEndian)
        v = Bswap(v);
    return v;
}

}
extern "C" void TESModelTextureSwap_InitItem(char* self /* src: GUESS (medium) */, BGSHeadPart* file /* src: GUESS (medium) */);  // 1401ed110
extern "C" TESFile* TESForm_GetFile(char* form /* src: GUESS (medium) */, int n /* src: GUESS (medium) */);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr /* src: GUESS (medium) */, TESFile* ctx /* src: GUESS (medium) */);  // 1401e6d00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key /* src: GUESS (medium) */);  // 1401e5860
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int TESForm_SetInitialized(char* a /* src: GUESS (low) */, char* b /* src: GUESS (low) */);  // 1401e60b0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e9480[];
extern "C" char desc_1420e04b8[];
extern "C" char desc_1420e6a98[];
extern "C" char desc_1420dc358[];
// BGSListForm
namespace {
__forceinline void* ResolveAs(char* owner /* src: GUESS (medium) */, unsigned* id /* src: GUESS (medium) */,
                              void* targetDesc /* src: GUESS (medium) */) {
    TESFile* ctx = TESForm_GetFile(owner, -1);  // src: GUESS (medium)
    TESForm_AddCompileIndex(id, ctx);
    void* resolvedForm = TESForm_GetFormByNumericID(*id);  // src: GUESS (medium)
    return RTDynamicCast_a97da(resolvedForm, 0, desc_1420db9f8, targetDesc, 0);
}
}
extern "C" unsigned long long* BSFixedString_write(unsigned long long* self, const char* str);  // 140eb1120
extern "C" NiNode* BSUtilities_GetObjectByName(void* a, void* b, bool c);  // 140fddac0
extern "C" void HideHeadPartGeometry_cc770(NiAVObject* a, void* b, unsigned char c);  // 1403cc770
extern "C" void sub_1403ca230(BGSHeadPart*, void* ctx /* src: GUESS (medium) */);
namespace {
struct Ev {
    void* a;
    void* b;
    unsigned char c;
};
}
extern "C" long long* DAT_1432584a0;
extern "C" unsigned DAT_1432584a8;
extern "C" unsigned DAT_1432584b0;
extern "C" long long* DAT_1432584d0;
extern "C" unsigned DAT_1432584d8;
extern "C" unsigned DAT_1432584e0;
extern "C" char DAT_1417e16e8[];
extern "C" char* DAT_1431e1180;
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);  // 140fc8e80
extern "C" unsigned BSFaceGenDB_TRI_Request(char* Source, long long* a2, long long a3, unsigned a4);  // 140427d10
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSResource_EntryQueue_Push_2ee60(char* base, char* val, unsigned int param3);  // 14042ee60
extern "C" void NiPointer_Release_9adc0(void* p);  // 14019adc0
namespace {
struct ModelOpts {  // rbp-0x58
    unsigned a;                         // 0  // src: GUESS (low)
    unsigned b;                         // 3  // src: GUESS (low)
    unsigned c;  // 0x01010100  // src: GUESS (low)
};
struct MorphOpts {  // rbp+0x38
    unsigned a;                         // 0  // src: GUESS (low)
    unsigned short b;                   // 0x100  // src: GUESS (low)
};
struct Functor {
    void* vt;
    void* arr;
};  // src: GUESS (low) (vtable and array pair passed to sub_140ce0a20)

struct ModelHandle {  // rbp+0x40; EH state: released on unwind and at the end
    long long h;  // src: GUESS (medium)
    ~ModelHandle() { NiPointer_Release_9adc0(&h); }
};

// BSResource entry release (retail 0x14096aa8b..0x14096aace and the tail at 0x14096aaee)
inline void releaseEntry(char* p) {  // src: GUESS (medium)
    if (!p)
        return;
    char* mgr = g_BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (medium)
    unsigned cur = *(volatile unsigned*)(p + 0xc);  // src: GUESS (medium)
    for (;;) {
        unsigned expected = cur;  // src: GUESS (high)
        if (cur == 0x30000001u) {
            cur = _InterlockedCompareExchange((volatile long*)(p + 0xc), 0x40000000, cur);
            if (cur == expected) {
                char* base = mgr + 0x1f8;  // src: GUESS (medium)
                BSResource_EntryQueue_Push_2ee60(base, p, *(unsigned*)(base + 0x30) + 1);
                return;
            }
        } else {
            cur = _InterlockedCompareExchange((volatile long*)(p + 0xc), cur - 1, cur);
            if (cur == expected)
                return;
        }
    }
}

struct MorphHandle {  // rbp+0x30
    long long h;  // src: GUESS (medium)
    ~MorphHandle() { releaseEntry((char*)h); }
};

inline const char* modelName(char* model) {  // src: GUESS (medium)
    return ((const char* (*)(char*))(*(const TESModel_vtbl**)model)->GetModel)(model);  // vfunc +0x20 = GetModel; class: GUESS (confidence: medium) (read, not recorded)
}

inline void pushMorph(long long* h) {  // src: GUESS (medium)
    Functor f;  // src: GUESS (low)
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.arr = &g_RaceSexMenu_PrecacheHeadPartData_BSTArrayHeapAllocator;
    unsigned idx = BSTArrayBase_AddUninitialized(&g_RaceSexMenu_BSTArrayBase, &f, g_RaceSexMenu_PrecacheHeadPartData_int, 8);  // src: GUESS (low)
    if (idx != 0xFFFFFFFFu) {
        g_RaceSexMenu_PrecacheHeadPartData_BSTArrayHeapAllocator[idx] = *h;
        *h = 0;
    }
}
}
extern "C" void RaceSexMenu_PrecacheHeadPartData(BGSHeadPart* headPart /* src: GUESS (medium) */);  // 14096a860
extern "C" void sub_140972500(BGSHeadPart*, long long* ctx /* src: GUESS (low) */);
// locals: src: GUESS (confidence: medium) (named from their use)
#pragma optimize("t", on)

// sub_14038ff30  name: BGSHeadPart::BGSHeadPart  // src: LE_MAP (??0BGSHeadPart@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14038ff30: BGSHeadPart::BGSHeadPart constructor
BGSHeadPart* BGSHeadPart::Construct() {
    SKD_FN(14038ff30);
    // vtable is written before and after the sub-object constructors
    *(void**)this = vtbl_1418554a8;
    __assume(this != nullptr);
    BaseForm* bf = new ((char*)this) BaseForm();  // src: GUESS (medium)
    (void)bf;
    FullName* fn = new (&static_cast<TESFullName&>(*this)) FullName();  // src: GUESS (medium)
    (void)fn;
    ModelTexSwap* mt = new (&static_cast<TESModelTextureSwap&>(*this)) ModelTexSwap();  // src: GUESS (medium)
    (void)mt;
    *(void**)this = vtbl_1418554a8;
    *(void**)&static_cast<TESFullName&>(*this) = vtbl_141855688;
    *(void**)&static_cast<TESModelTextureSwap&>(*this) = vtbl_1418556c0;
    Arr70* partList = new ((char*)&this->extraParts) Arr70();  // src: GUESS (medium)
    (void)partList;
    char* tris = (char*)&this->morphs;  // src: GUESS (medium)
    size_t count = 3;  // src: GUESS (high)
    EHVectorConstructorIterator(tris, 0x28, count, (void(__cdecl*)(void*))TESModelTri_ctor, (void(__cdecl*)(void*))TESModel_dtor_90db0);
    _ReadWriteBarrier();
    this->formEditorID.data = nullptr;
    this->formType = 0xC;
    this->flags = 0;
    this->type = 0;
    this->textureSet = nullptr;
    this->color = nullptr;
    this->validRaces = nullptr;
    char* rdi = tris;  // src: GUESS (low)
    do {
        (*(void(__fastcall**)(void*))(*(uintptr_t*)tris + 8))(rdi);
        rdi += 0x28;
        tris += 0x28;
        --count;
    } while (count);
    return this;
}

// sub_140390190  name: BGSHeadPart::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
void BGSHeadPart::InitializeData() {
    SKD_FN(140390190);
    this->flags = 0;
    char* morphObj = (char*)this->morphs;  // src: GUESS (medium)
    this->type = 0;
    this->textureSet = nullptr;
    char* morphThis = (char*)this->morphs;  // src: GUESS (medium)
    this->color = nullptr;
    s64 remaining = 3;  // src: GUESS (high)
    long long lastResult;  // src: GUESS (medium)
    this->validRaces = nullptr;
    do {
        lastResult = ((long long (*)(void*))(*(const BaseFormComponent_vtbl**)morphThis)->InitializeDataComponent)(morphThis);
        morphThis += 0x28;
        morphObj += 0x28;
        --remaining;
    } while (remaining);
    return;  // src: GUESS (low)
}

// sub_140390200  name: BGSHeadPart::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
void BGSHeadPart::ClearData() {
    SKD_FN(140390200);
    long long result = 0;
    if (this->extraParts.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->extraParts);
        this->extraParts.size = 0;
    }
    // walk the three morph entries (0x28 bytes each), calling each one's vtable slot 2
    char* morphEntry = (char*)this->morphs;  // src: GUESS (medium)
    int remaining = 3;  // src: GUESS (medium)
    char* morphObj = (char*)this->morphs;  // src: GUESS (medium)
    do {
        result = ((long long (*)(void*))(*(const BaseFormComponent_vtbl**)morphEntry)->ClearDataComponent)(morphObj);
        morphObj += 0x28;
        morphEntry += 0x28;
        --remaining;
    } while (remaining);
    this->textureSet = nullptr;
    return;
}

// sub_140390280  name: BGSHeadPart::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140390280 -- form Load (record version 0xC): resets the three 0x28-byte sub-objects at a1+0x90, then reads
// the record subrecords one at a time (type switch) into the form (a1) from the record stream (a2).
// Returns 0 when the record header is not the expected 0xC, else 1.
bool BGSHeadPart::Load(TESFile* mod) {
    SKD_FN(140390280);
    if (mod->GetTESForm() != 0xC)
        return 0;
    TESForm_LoadForm((char*)this, (char*)mod);
    unsigned morphIndex = 0;  // src: GUESS (medium)
    {
        char* p = (char*)&this->morphs;
        for (int i = 0; i < 3; ++i) {
            ((BaseFormComponent*)p)->ClearDataComponent();
            p += 0x28;
        }
    }
    unsigned recordType = mod->GetCurrentSubRecordType();  // src: GUESS (high)
    if (!recordType)
        return 1;
    while (1) {
        switch (recordType) {
        case 0x4D414E52:  // RNAM
            *(unsigned long long*)&this->validRaces = ReadU32((char*)mod, 0);
            break;
        case 0x4C4C5546:  // FULL
            TESFullName_LoadFullNameChunk(this ? (char*)&static_cast<TESFullName&>(*this) : 0, (char*)mod);
            break;
        case 0x4D414E43:  // CNAM
            *(unsigned long long*)&this->color = ReadU32((char*)mod, 0);
            break;
        case 0x4D414E48: {  // HNAM: insert at the front of the BSTArray<u64> at (char*)&this->extraParts.data
            unsigned long long value = ReadU32((char*)mod, 0);  // src: GUESS (medium)
            AllocFunctor fn;
            fn.vtbl = vtbl_1417e16e8;
            fn.holder = &this->extraParts;
            char ok = BSTArrayBase_InsertUninitialized(&this->extraParts.size, (void**)&fn, (char*)this->extraParts.data, this->extraParts.capacity, 0, 8);
            fn.vtbl = vtbl_1417e1408;
            if (ok)
                *(unsigned long long*)this->extraParts.data = value;
            break;
        }
        case 0x4D414E50:  // PNAM
            this->type = ReadU32((char*)mod, 0);
            break;
        case 0x4D414E54:  // TNAM
            *(unsigned long long*)&this->textureSet = ReadU32((char*)mod, 0);
            break;
        case 0x53444F4D: {  // MODS
            unsigned chunkSize = mod->actualChunkSize;  // src: GUESS (medium)
            unsigned long long allocPtr;  // src: GUESS (low)
            MemoryManager_AutoScrapBuffer_ctor(&allocPtr, chunkSize, 8);
            unsigned* buf = (unsigned*)allocPtr;  // src: GUESS (medium)
            mod->ReadData(buf, chunkSize);
            TESModelTextureSwap_UnpackTextureSwapChunkData(this ? (char*)&static_cast<TESModelTextureSwap&>(*this) : 0, buf, chunkSize, mod->currentform.formVersion);
            MemoryManager_AutoScrapBuffer_dtor(&allocPtr);
            break;
        }
        case 0x4C444F4D:  // MODL
        case 0x44444F4D:  // MODD
        case 0x54444F4D:  // MODT
        case 0x44534F4D:  // MOSD
            TESModel_LoadModelChunk(this ? (char*)&static_cast<TESModelTextureSwap&>(*this) : 0, (char*)mod);
            break;
        case 0x44494445: {  // EDID
            unsigned savedTlsTag = core1_tlsAllocTag;  // src: GUESS (medium)
            core1_tlsAllocTag = 0x65;
            unsigned long long edidHolder;  // src: GUESS (low)
            MemoryManager_AutoScrapBuffer_ctor(&edidHolder, mod->actualChunkSize, 8);
            char* editorId = (char*)edidHolder;  // src: GUESS (medium)
            mod->ReadData(editorId, 0x200);
            this->SetFormEditorID(editorId);
            MemoryManager_AutoScrapBuffer_dtor(&edidHolder);
            core1_tlsAllocTag = savedTlsTag;
            break;
        }
        case 0x444E424F:  // OBND
            this->LoadObjectBound(mod);
            break;
        case 0x304D414E:  // NAM0
            morphIndex = ReadU32((char*)mod, morphIndex);
            break;
        case 0x314D414E: {  // NAM1
            unsigned n = mod->actualChunkSize;
            ScrapArray arr;
            arr.alloc = 0;
            arr.data = 0;
            arr.cap = 0;
            BSTArrayBase_ctor((char*)&arr.size);
            AllocFunctor fn;
            fn.vtbl = vtbl_1417efb40;
            fn.holder = &arr;
            BSTArrayBase_InitialReserve(&arr.size, &fn, n, 1);
            fn.vtbl = vtbl_1417e1408;
            TESFile_GetChunkData((char*)mod, arr.data);
            TESModel* obj = (TESModel*)&((Struct_140390280_morphs_el*)(&this->morphs))[morphIndex];
            obj->SetModel(arr.data);
            if (arr.data) {
                BSScrapArrayAllocator_Deallocate(&arr);
                arr.size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&arr.size);
            break;
        }
        case 0x41544144:  // DATA
            mod->ReadData(&this->flags, 1);
            break;
        case 0x44414D56:  // VMAD
            this->LoadVMData(mod);
            break;
        default:
            break;
        }
        if (!mod->NextChunk())
            return 1;
        recordType = mod->GetCurrentSubRecordType();
        if (!recordType)
            return 1;
    }
}

// sub_140390760  name: BGSHeadPart::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140390760: form-load fixup for a form with a head-part list (+0x70, count +0x80) and texture-set /
// color / list form-ID links at +0x88 / +0x108 / +0x110. Resolves each ID to a form pointer; head-part list
// entries that fail to resolve (or whose flags conflict with ours) are erased.
long long BGSHeadPart::InitItemImpl_140390760() {
    SKD_FN(140390760);
    unsigned formFlagBits = this->formFlags >> 3;  // src: GUESS (medium)
    if (this->formFlags & 8)
        return formFlagBits;  // src: GUESS (low)

    TESModelTextureSwap_InitItem((char*)&static_cast<TESModelTextureSwap&>(*this), this);
    unsigned extraCount = this->extraParts.size;  // src: GUESS (medium)
    unsigned formID = 0;  // src: GUESS (medium)
    unsigned* entry = nullptr;  // src: GUESS (medium)
    if (extraCount)
        entry = (unsigned*)this->extraParts.data;
    while (1) {
        char* end = extraCount ? ((char*)&((unsigned long long*)this->extraParts.data)[extraCount]) : nullptr;  // src: GUESS (medium)
        if ((char*)entry == end)
            break;
        formID = *entry;
        Struct_140390760_resolved* resolved = (Struct_140390760_resolved*)ResolveAs((char*)this, &formID, desc_1420e9480);  // src: GUESS (medium)
        bool keep = false;  // src: GUESS (medium)
        if (resolved) {
            char resolvedFlags = *((char*)resolved->flags);  // src: GUESS (medium)
            if (resolvedFlags & 8) {
                char selfFlags = this->flags;  // src: GUESS (medium)
                if (selfFlags & 4)
                    keep = !(resolvedFlags & 2);
                else if (!(selfFlags & 2))
                    keep = true;
                else
                    keep = !(resolvedFlags & 4);
            }
        }
        if (keep) {
            *(void**)entry = resolved;
            entry += 2;
            extraCount = this->extraParts.size;
        } else {
            char* base = (char*)this->extraParts.data;  // src: GUESS (medium)
            unsigned* cnt = &this->extraParts.size;  // src: GUESS (medium)
            extraCount = *cnt;
            long long index = ((char*)entry - base) >> 3;  // src: GUESS (medium)
            if (extraCount == 1) {
                if (base) {
                    *cnt = 0;
                    extraCount = 0;
                }
            } else {
                BSTArrayBase_MoveItems(cnt, base, index, (int)index + 1, extraCount - index - 1, 8);
                extraCount = --*cnt;
            }
            if (extraCount) {
                entry = (unsigned*)(&((unsigned long long*)this->extraParts.data)[(unsigned)index]);
            } else {
                extraCount = 0;
                entry = nullptr;
            }
        }
    }
    formID = *(unsigned*)&this->textureSet;
    if (formID)
        *(void**)&this->textureSet = ResolveAs((char*)this, &formID, desc_1420e04b8);
    formID = *(unsigned*)&this->color;
    if (formID)
        *(void**)&this->color = ResolveAs((char*)this, &formID, desc_1420e6a98);
    formID = *(unsigned*)&this->validRaces;
    if (formID)
        *(void**)&this->validRaces = ResolveAs((char*)this, &formID, desc_1420dc358);
    return TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_140391210  name: BGSHeadPart::SetFormEditorID  // src: COMMONLIB (vtable slot 0x33: bool SetFormEditorID(const char* a_str) override)
// sub_140391210: calls sub_140eb1120(this+0x118, str) and returns true.
bool BGSHeadPart::SetFormEditorID(const char* str) {
    SKD_FN(140391210);
    // formEditorID is passed by address to the BSFixedString setter
    BSFixedString_write((unsigned long long*)&this->formEditorID, str);
    return 1;
}

// sub_1403ca230  name: NiNode::BroadcastToChildren  // src: GUESS (confidence: low) (recursively walks a pointer array at +0x70/+0x80, registers context per child, recurses; folder TESN)
// sub_1403ca230 -- recursive broadcast: for every non-null entry of the pointer array at self+0x70
// (count at +0x80), register the context {param[0], param[1], param[2]} against the entry's
// +0x118 sub-object via sub_140fddac0/sub_1403cc770, then recurse into the entry with a copy.
void BGSHeadPart::BroadcastToChildren(Struct_1403ca230* ctx /* src: GUESS (medium) */) {
    SKD_FN(1403ca230);
    TESActorBase* const self_ = (TESActorBase*)this;  // src: GUESS (low)
    unsigned int count = self_->factions.size;  // src: GUESS (medium)
    if (count == 0) return;
    char** slot = (char**)self_->factions.data;  // src: GUESS (medium)
    char** slotEnd = slot + count;  // src: GUESS (high)
    for (; slot != slotEnd; ++slot) {
        BGSHeadPart* entry = (BGSHeadPart*)(*slot);  // src: GUESS (medium)
        if (!entry) continue;
        Struct_1403ca230* args = ctx;  // src: GUESS (medium)
        NiNode* registered = BSUtilities_GetObjectByName(args->unk00, &entry->formEditorID, true);  // src: GUESS (low)
        HideHeadPartGeometry_cc770(registered, args->unk08, ctx->unk10);
        Ev ev;  // src: GUESS (medium)
        ev.a = args->unk00;
        ev.b = args->unk08;
        ev.c = ctx->unk10;
        sub_1403ca230(entry, &ev);
    }
}

// sub_14096a860  name: RaceSexMenu::PrecacheHeadPartData  // src: LE_MAP (?PrecacheHeadPartData@RaceSexMenu@@SAXPAVBGSHeadPart@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 2.0 above the next one)
// sub_14096a860: null-checked. Requests the model file of the TESModel at +0x30 (vfunc +0x20 = GetModel) through
// sub_140fc8e80 and, on result 0 or 6, moves the handle onto the heap array DAT_1432584a0 (size DAT_1432584b0,
// cap DAT_1432584a8). Then the same for the three morph models at +0x90, +0xe0, +0xb8 through sub_140427d10
// ("meshes\\" loader) onto the array DAT_1432584d0 (size DAT_1432584e0, cap DAT_1432584d8). A morph handle left
// over at the end is released (BSResource entry refcount at +0xc, 0x30000001 -> 0x40000000 hands it to the
// entry DB at DAT_1431e1180+0x1f8), then the model handle is released with sub_14019adc0.
void BGSHeadPart::PrecacheHeadPartData() {
    SKD_FN(14096a860);
    if (!this)
        return;
    ModelHandle model;  // src: GUESS (medium)
    model.h = 0;
    ModelOpts mo;  // src: GUESS (low)
    mo.a = 0;
    mo.b = 3;
    mo.c = 0x01010100;
    int r = BSModelDB_Request(modelName((char*)&static_cast<TESModelTextureSwap&>(*this)), &model.h, &mo, 1);  // src: GUESS (low)
    if (r == 0 || r == 6) {
        Functor f;  // src: GUESS (low)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = &g_QueueSlotMeshesForPreload_BSTArrayHeapAllocator;
        unsigned idx = BSTArrayBase_AddUninitialized(&g_RaceSexMenu_ReleaseGlobalTables_BSTArrayBase, &f, g_QueueSlotMeshesForPreload_int, 8);  // src: GUESS (low)
        if (idx != 0xFFFFFFFFu) {
            g_QueueSlotMeshesForPreload_BSTArrayHeapAllocator[idx] = model.h;
            model.h = 0;
        }
    }

    MorphHandle morph;  // src: GUESS (medium)
    morph.h = 0;
    MorphOpts opts;  // src: GUESS (low)
    opts.a = 0;
    opts.b = 0x100;

    r = BSFaceGenDB_TRI_Request((char*)modelName((char*)&this->morphs), &morph.h, (long long)&opts, 1);
    if (r == 0 || r == 6)
        pushMorph(&morph.h);

    r = BSFaceGenDB_TRI_Request((char*)modelName((char*)((Struct_14096a860_this*)this)->unkE0), &morph.h, (long long)&opts, 1);
    if (r == 0 || r == 6)
        pushMorph(&morph.h);

    r = BSFaceGenDB_TRI_Request((char*)modelName((char*)((Struct_14096a860_this*)this)->unkB8), &morph.h, (long long)&opts, 1);
    if (r == 0 || r == 6)
        pushMorph(&morph.h);
    // morph released (if still held), then the model handle (destructors, reverse order)
}

// sub_140972500  name: QueueChildModelsAndMorphs  // src: GUESS (confidence: low) (recursive child-array walk; each child is queued via BGSHeadPart_QueueModelAndMorphs, then recursed)
// sub_140972500: recursive child walk (children array at +0x70, count at +0x80); each child gets
// sub_14096a860 then the walk recurses with a copy of *a2.
void BGSHeadPart::sub_140972500(long long* ctx /* src: GUESS (low) */) {
    SKD_FN(140972500);
    unsigned childCount = this->extraParts.size;  // src: GUESS (medium)
    if (childCount) {
        char** child = (char**)this->extraParts.data;  // src: GUESS (medium)
        char** childEnd = child + childCount;  // src: GUESS (medium)
        if (child != childEnd) {
            do {
                BGSHeadPart* childNode = (BGSHeadPart*)(*child);  // src: GUESS (medium)
                ::RaceSexMenu_PrecacheHeadPartData(childNode);
                // each child gets a fresh copy of the context value
                long long childCtx = *ctx;  // src: GUESS (low)
                ::sub_140972500(childNode, &childCtx);
                ++child;
            } while (child != childEnd);
        }
    }
}

// sub_140390a20  name: BGSHeadPart::GetIsValidForRace  // src: FO4_PDB (order: between 140390760 and 140390cc0; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 38, here 38)
// sub_140390a20: returns true if this->+0x110 is null, else (int)sub_140320140(ptr) >= 0.
bool BGSHeadPart::GetIsValidForRace(TESForm* arg /* src: GUESS (low) */) {
    SKD_FN(140390a20);
    BGSListForm* child = this->validRaces;  // src: GUESS (medium)
    return !child || (int)child->GetItemIndex(arg) >= 0;  // retail forwards rdx
}

// sub_1403909e0  name: BGSHeadPart::TestFlags  // src: GUESS (confidence: medium) (reads the field at that offset; nothing else happens)
bool BGSHeadPart::TestFlags() {
    SKD_FN(1403909e0);
    return (this->flags & 1) != 0;
}

// sub_140390a50  name: BGSHeadPart::GetMustHeadPartBeUnique  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSHeadPart::GetMustHeadPartBeUnique: true for the types 1 to 4 and 6 (face, eyes, hair, facial hair, eyebrows), of which a head has only one; the collection of head parts asks for it)
// Checks if the given enum/type value is between 1 and 4 (inclusive) or equal to 6.
// static
bool BGSHeadPart::GetMustHeadPartBeUnique(int value /* src: GUESS (low) */) {
    SKD_FN(140390a50);
    if ((unsigned int)(value - 1) <= 3 || value == 6)
        return true;
    return false;
}
