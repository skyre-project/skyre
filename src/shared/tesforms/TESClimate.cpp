// TESClimate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESClimate.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/TESTexture.h"
#include "types/TESForm.h"
#include "types/TESClimate.h"
#include "types/TESModel.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "types/TESWeather.h"
#include "global_names.h"  // global names

namespace {
// Struct_TESClimate_weatherList_item: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_TESClimate_weatherList_item {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_1402a5c30_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a5c30_vftable {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402a5c30_vftable) == 0x30, "Struct_1402a5c30_vftable layout");
}
// Opaque_1402a5f00_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a5f00_context;

// Opaque_1402a59f0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a59f0_p;

namespace {
// Struct_1402a5c30_alloc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402a5c30_alloc {
    unsigned long long weather;           // 00  src: GUESS (medium)
    unsigned int chance;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1402a5c30_alloc) == 0x18, "Struct_1402a5c30_alloc layout");
}
extern "C" TESModel* TESModel_ctor(void** self);  // 1401ea8e0
extern "C" void TESWeatherList_ctor(void* self);  // 14030a150
extern "C" TESTexture* TESTexture_ctor(char* self);  // 1401f2950
extern "C" void TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char DAT_14181f0c0[];
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" void TESModel_dtor_ea9e0(void** self);  // 1401ea9e0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void TESWeatherList_dtor(void* self);  // 14030a190
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" void TESTexture_LoadTextureChunk(void* self, TESFile* rec);  // 1401f3100
extern "C" void TESWeatherList_LoadWeatherListChunk(__int64* a1, TESFile* a2, TESClimate* a3);  // 14030a5d0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" volatile long DAT_14332dedc;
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
}
typedef unsigned long long u64;
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e4a30[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" u64* BSFixedString_write(u64* self, const char* str);  // 140eb1120
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void ForEachAndClearList(void* p, void*, Opaque_1402a5f00_context*);
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da

// sub_1402a5900  name: TESClimate::TESClimate  // src: EXE (RTTI TESClimate; constructor stores vtbl_14181f0c0)
// TESClimate::TESClimate() -- base init, vtable, member ctors, field defaults; returns this.
long long TESClimate::Construct() {
    SKD_FN(1402a5900);
    try {
        this->TESForm::Construct();
        *(void**)this = TESClimate_vftable;
        TESModel_ctor((void**)&this->nightSky.__vftable);
        TESWeatherList_ctor((void*)&this->weatherList.item);
        EHVectorConstructorIterator((void*)&this->skyObjects[0].__vftable, 0x10, 2,
                                    (void(__cdecl*)(void*))TESTexture_ctor,
                                    (void(__cdecl*)(void*))TESTexture_dtor_f2a20);
        this->formType = 0x37;
        *(unsigned int*)&this->timing.sunrise.begin = 0;
        *(unsigned short*)&this->timing.volatility = 0;
        this->timing.moonPhaseLength = 3;
    } catch (...) {
        throw;
    }
    return ((long long)this);
}

// sub_1402a5980  name: TESClimate::~TESClimate  // src: LE_MAP (??1TESClimate@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TESClimate ctor: set vptr, base ctor, array ctor at +0x58, member teardown at +0x48/+0x20, tail-call sub_1401e3350.
void TESClimate::Destruct() {
    SKD_FN(1402a5980);
    *((void**)this) = TESClimate_vftable;
    TESForm_ClearData();
    CRT_EHVectorDestructorIterator((char*)this + 0x58, 0x10, 2, (void (*)(void*))TESTexture_dtor_f2a20);
    TESWeatherList_dtor((char*)this + 0x48);
    TESModel_dtor_ea9e0((void**)((char*)this + 0x20));
    this->TESForm::Destruct();
}

// sub_1402a59f0  name: TESClimate::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1402a59f0: record subrecord loop for form type 0x37
bool TESClimate::Load(TESFile* mod) {
    SKD_FN(1402a59f0);
    if ((unsigned char)mod->GetTESForm() != 0x37)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    unsigned sig = mod->GetCurrentSubRecordType();  // src: GUESS (medium) (subrecord signature code)
    if (sig) {
        do {
            if ((int)sig > 0x4C444F4D) {
                if ((int)sig >= 0x4D414E46) {
                    if ((int)sig <= 0x4D414E50) {
                        int idx = sig - 0x4D414E46;  // src: GUESS (medium) (skyObjects slot index)
                        if (idx < 2) {
                            TESTexture_LoadTextureChunk((char*)&((TESTexture*)this->skyObjects)[(long long)idx], mod);
                        }
                    } else if (sig == 0x4D414E54) {
                        mod->ReadData(&this->timing, 6u);
                    } else if (sig == 0x54534C57) {
                        _InterlockedIncrement(&g_TESDataHandler_CompileFiles_int);
                        long v = g_TESDataHandler_CompileFiles_int;  // src: GUESS (low) (clamped refcount copy)
                        if (v < 0)
                            v = 0;
                        g_TESDataHandler_CompileFiles_int = v;
                        TESWeatherList_LoadWeatherListChunk((__int64*)&this->weatherList, mod, this);
                        if (_InterlockedDecrement(&g_TESDataHandler_CompileFiles_int) < 0)
                            g_TESDataHandler_CompileFiles_int = 0;
                    }
                }
            } else if (sig == 0x4C444F4D) {
                TESModel_LoadModelChunk((long long*)&this->nightSky, mod);
            } else if (sig == 0x44414D56) {
                this->LoadVMData(mod);
            } else if (sig == 0x44494445) {
                TagScope tag(0x65);  // src: GUESS (low) (scoped TLS alloc tag for editor ID)
                ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (low) (scratch buffer for editor ID)
                Opaque_1402a59f0_p* p = (Opaque_1402a59f0_p*)buf.ptr;  // src: GUESS (medium) (editor ID string buffer)
                mod->ReadData(p, 0x200u);
                this->SetFormEditorID((const char*)p);
            } else if (sig == 0x444E424F) {
                this->LoadObjectBound(mod);
            }

            if (!mod->NextChunk())
                break;
            sig = mod->GetCurrentSubRecordType();
        } while (sig);
    }

    TESForm_SetInitialized((char*)this, (char*)1);
    return true;
}

// sub_1402a5c10  name: TESClimate::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_1402a5c10: initializes fields at +0x78..+0x7D and returns 0
void TESClimate::InitializeData() {
    SKD_FN(1402a5c10);
    *(uint32_t*)&this->timing.sunrise.begin = 0;
    *(uint16_t*)&this->timing.volatility = 0;
    this->timing.moonPhaseLength = 3;
    return;
}

// sub_1402a5c30  name: TESClimate::MakeDefault  // src: LE_MAP (?MakeDefault@TESClimate@@QAEXXZ, matched by unique string "Sky?SunGlare.dds"; was: SkyTextureRefreshMethods::Sky_ReloadAllTextures (src: FNV_DECOMP))
// sub_1402a5c30: initialise Sky sun/stars/weather state block at a1 (TLS-guarded loads, list free, TESWeather cast).
TESWeather* TESClimate::MakeDefault() {
    SKD_FN(1402a5c30);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    volatile int* tlsGuard = (volatile int*)&tlsBase->memContext;  // src: GUESS (low)
    int savedGuard = *tlsGuard;  // src: GUESS (low)
    *tlsGuard = 0x65;
    BSFixedString_write((u64*)(&this->skyObjects[0].textureName.data), "Sky\\Sun.dds");
    *tlsGuard = 0x65;
    BSFixedString_write((u64*)(&this->skyObjects[1].textureName.data), "Sky\\SunGlare.dds");
    *tlsGuard = savedGuard;
    ((TESModel*)&this->nightSky)->SetModel("Sky\\Stars.nif");
    *(unsigned int*)&this->timing.sunrise.begin = 0x726c2a24;
    this->timing.volatility = 0;
    unsigned char flags = this->timing.moonPhaseLength;  // src: GUESS (low)
    flags = flags | 0xC0;
    flags = flags & 0xC3;
    flags = flags | 0x3;
    this->timing.moonPhaseLength = flags;
    u64 node = (u64)this->weatherList.next;  // src: GUESS (low)
    while (node) {
        u64* nextLink = (u64*)(node + 8);  // src: GUESS (low)
        node = *nextLink;
        *nextLink = 0;
        u64 head = (u64)this->weatherList.next;  // src: GUESS (low)
        if (head) {
            ForEachAndClearList((void*)head, 0, 0);
            operator_delete_sized((void*)head, 0x10);
        }
        *(u64*)&this->weatherList.next = node;
    }
    this->weatherList.item = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1402a5c30_alloc* alloc = (Struct_1402a5c30_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    Struct_1402a5c30_alloc* block = alloc;  // src: GUESS (medium)
    if (alloc) {
        alloc->weather = 0;
        alloc->chance = 0;
        alloc->unk10 = 0;
    } else {
        block = 0;
    }
    TESForm* obj = TESForm_GetFormByNumericID(0x15E);  // src: GUESS (low)
    long long result = (long long)RTDynamicCast_a97da(obj, 0, desc_1420db9f8, desc_1420e4a30, 0);
    block->weather = result;
    block->chance = 0x64;
    if (!result)
        return (TESWeather*)(((long long (*)(void*, unsigned))operator_delete_sized)(block, 0x18));
    if (this->weatherList.item) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        u64* newNode = (u64*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (low)
        u64* newNodeOut = newNode;  // src: GUESS (low)
        if (newNode) {
            *newNode = (u64)this->weatherList.item;
            ((Struct_TESClimate_weatherList_item*)newNode)->unk08 = 0;
        } else {
            newNodeOut = 0;
        }
        result = (long long)this->weatherList.next;
        ((Struct_TESClimate_weatherList_item*)newNodeOut)->unk08 = result;
        *(u64**)&this->weatherList.next = newNodeOut;
    }
    *(char**)&this->weatherList.item = (char*)block;
    return (TESWeather*)(result);
}

// sub_1402a5e70  name: TESClimate::~TESClimate  // src: COMMONLIB (vtable slot 0x0: ~TESClimate() override)
// sub_1402a5e70: TESClimate scalar deleting dtor (vptr store, member teardown, optional free of 0x80 bytes)
TESClimate* TESClimate::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402a5e70);
    // store vptr first; member teardown below runs against the TESClimate layout
    *(void**)this = TESClimate_vftable;
    TESForm_ClearData();
    CRT_EHVectorDestructorIterator(this->skyObjects, 0x10, 2, reinterpret_cast<void (*)(void*)>(TESTexture_dtor_f2a20));
    TESWeatherList_dtor(&this->weatherList);
    TESModel_dtor_ea9e0((void**)&this->nightSky);
    this->TESForm::Destruct();
    // bit 0 of flags requests freeing the 0x80-byte object storage
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x80);
    return this;
}
