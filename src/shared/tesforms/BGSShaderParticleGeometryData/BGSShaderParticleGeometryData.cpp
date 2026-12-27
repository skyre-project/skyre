// BGSShaderParticleGeometryData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSShaderParticleGeometryData.h
#include "types/NiRefObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiShadeProperty.h"
#include "types/BSParticleShaderSnowEmitter.h"
#include "types/BSTriShape.h"
#include "types/MemoryManager.h"
#include "types/BSParticleShaderProperty.h"
#include "types/TESTexture.h"
#include "types/BGSShaderParticleGeometryData.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/NiSourceTexture.h"
#include "types/ScrapHeap.h"
#include <xmmintrin.h>
#include "types/BSShaderProperty.h"
#include "skd_ints.h"
#include "types/BSGeometry.h"
#include <string.h>
#include "types/NiCamera.h"
#include <math.h>

namespace {
// Struct_1402a0440_emitterState: the fields this code uses; src: SHAPE (29 accesses, class not known)
struct Struct_1402a0440_emitterState {
    unsigned char _pad_0[0xF10];
    float unkF10;                       // F10
    float unkF14;                       // F14
    float unkF18;                       // F18
    float unkF1C;                       // F1C
    float unkF20;                       // F20
    float unkF24;                       // F24
    float unkF28;                       // F28
    float unkF2C;                       // F2C
    float unkF30;                       // F30
    float unkF34;                       // F34
    float unkF38;                       // F38
    float unkF3C;                       // F3C
    float unkF40;                       // F40
    float unkF44;                       // F44
    float unkF48;                       // F48
    float unkF4C;                       // F4C
    float unkF50;                       // F50
    float unkF54;                       // F54
    float unkF58;                       // F58
    float unkF5C;                       // F5C
    unsigned char _pad_F60[0x4];
    float unkF64;  // F64
};
static_assert(sizeof(Struct_1402a0440_emitterState) == 0xF68, "Struct_1402a0440_emitterState layout");
}

namespace {
// Struct_14029f130_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029f130_threadBlock {
    unsigned char _pad_0[0x768];
    unsigned int unk768;  // 768
};
static_assert(sizeof(Struct_14029f130_threadBlock) == 0x76C, "Struct_14029f130_threadBlock layout");
}

namespace {
// Struct_14029f4e0_tex: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029f4e0_tex {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14029f4e0_tex) == 0xC, "Struct_14029f4e0_tex layout");
}

namespace {
// Struct_14029f4e0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029f4e0_data {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
    unsigned char _pad_8[0x10];
    float unk18;                        // 18
    unsigned int unk1C;                 // 1C
    unsigned char _pad_20[0x4];
    unsigned int unk24;  // 24
};
static_assert(sizeof(Struct_14029f4e0_data) == 0x28, "Struct_14029f4e0_data layout");
}

namespace {
// Struct_14029f4e0_DAT_1420cee1e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029f4e0_DAT_1420cee1e {
    unsigned char _pad_0[0x2];
    unsigned char unk02[0x4];           // 02  src: SHAPE (embedded object: address only)
    unsigned char unk06[0x2];           // 06  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14029f4e0_DAT_1420cee1e) == 0x8, "Struct_14029f4e0_DAT_1420cee1e layout");
}

namespace {
// Struct_14029f370_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029f370_arr {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_14029f370_arr) == 0x14, "Struct_14029f370_arr layout");
}

// Opaque_14029f4e0_posBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14029f4e0_posBuf;

// Opaque_14029f4e0_uvBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14029f4e0_uvBuf;

// Opaque_14029f4e0_vecBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14029f4e0_vecBuf;

namespace {
// Struct_14029f130_dataBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029f130_dataBuf {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;                 // 28
    float unk2C;                        // 2C
};
static_assert(sizeof(Struct_14029f130_dataBuf) == 0x30, "Struct_14029f130_dataBuf layout");
}

namespace {
// Struct_14029f4e0_dataBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029f4e0_dataBase {
    unsigned char _pad_0[0x8];
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    unsigned char _pad_18[0x4];
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14029f4e0_dataBase) == 0x30, "Struct_14029f4e0_dataBase layout");
}

struct Tmp29ef40 {
    long long a;
    int b;
};
extern "C" TESTexture* TESTexture_ctor(char* self);  // 1401f2950
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" char DAT_14181dcf0[];
extern "C" char DAT_14181df70[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
struct Holder {
    unsigned long long base;
    unsigned* cur;
    unsigned long long len;
    char owns;
    char swap;
};
extern "C" unsigned DAT_14369a278;
extern "C" Holder* TESFileChunkBuffer_ctor(Holder* self, TESFile* rec);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void** p) noexcept;  // 1401cec10
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESTexture_LoadTextureChunk(char* a, TESFile* b);  // 1401f3100
extern "C" void BSTArray_SETTING_VALUE_BSTArrayHeapAllocator_SetSize(char* a, unsigned n);  // 1402a0c70
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
namespace {
struct Str {  // BSString: {char* data; u16 len; u16 cap}
    char* data;
    unsigned lenCap;
    __forceinline Str() : data(0), lenCap(0) {}
    __forceinline ~Str() {
        char* p = data;
        if (p) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
            data = 0;
        }
    }
};
}
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" char DAT_1420cee1e[];
extern "C" float DAT_14331c460;
extern "C" NiSourceTexture* DAT_143336448;
extern "C" char vtbl_14181def8[];
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" int crt_atexit(void (*fn)(void));  // 1415a7930
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);  // 140ce44e0
extern "C" __m128 sincosf_a8050(float x, float u1, float u2);  // 1415a8050
extern "C" float crt_fmodf(float x, float y);  // 1415a988e
extern "C" void* BSTriShape_Create(int a1, const void* a2, unsigned a3, long long a4, long long a5, long long a6,
                                   long long a7, long long a8, long long a9, long long a10, long long a11,
                                   long long a12, long long a13, long long a14, long long a15);
extern "C" void sub_141533280(void* shape, void* emitter);
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" unsigned long long BSShaderManager_GetTexture(const char* Source, char a2, void** a3, char a4);  // 1414ec0a0
extern "C" void* BSParticleShaderCubeEmitter_ctor(void* a1, unsigned short a2);  // 1402a0830
namespace {
inline float F(unsigned bits) {
    union {
        unsigned u;
        float f;
    } c;
    c.u = bits;
    return c.f;
}
inline float U2F(unsigned v) { return (float)(long long)v; }

inline unsigned Rand(unsigned n) {
    if (ImageSpaceEffectTemporalAA_Render_guard > boot_tls2a08) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor(g_MersenneTwister);
            crt_atexit(AtExit_SharedRandomGenerator);
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }
    return BSRandom_UnsignedInt(g_MersenneTwister, n);
}
inline void EnsureMM() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
}
inline void Release(char* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_1402a07b0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a07b0_out;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;

// sub_14029ef40  name: BGSShaderParticleGeometryData::BGSShaderParticleGeometryData  // src: GUESS (confidence: high) (sets __vftable, runs base init, constructs embedded TESTexture at +0x38, fills 12-slot table)
// BGSShaderParticleGeometryData ctor: base init, vtable, member inits, 12-slot type table fill.
long long BGSShaderParticleGeometryData::Construct() {
    SKD_FN(14029ef40);
    BGSShaderParticleGeometryData* bytes = this;  // raw base for fixed-offset accesses (src: GUESS (low))
    bytes->TESForm::Construct();  // src: GUESS (low)
    (*(void**)this) = BGSShaderParticleGeometryData_vftable;
    void** dataArr = (void**)&bytes->data;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor((char*)&bytes->data);  // src: GUESS (low)
    BSTArrayBase_ctor((char*)&bytes->data.size);  // src: GUESS (low)
    TESTexture_ctor((char*)&bytes->particleTexture);  // src: GUESS (low)
    this->formType = 0x38;
    unsigned capacity = bytes->data.size;  // src: GUESS (low)
    bool needReserve = false;  // src: GUESS (low)
    if (capacity == 0xC) {
        needReserve = true;
    } else {
        unsigned count = bytes->data.capacity;  // src: GUESS (low)
        if (count >= 0xC) {
            needReserve = true;
        } else {
            bool grew;  // src: GUESS (medium)
            if (count)
                grew = BSTArrayHeapAllocator_Reallocate((void**)&bytes->data, 0xC, capacity, 0, 0, 4);  // src: GUESS (low)
            else
                grew = BSTArrayHeapAllocator_Allocate((void**)&bytes->data, 0xC, 4);  // src: GUESS (low)
            if (grew) needReserve = true;
        }
    }
    if (needReserve) bytes->data.size = 0xC;

    unsigned typeIndex = 0;  // src: GUESS (medium)
    s64 byteOffset = 0;  // src: GUESS (medium)
    do {
        if (typeIndex == 0xA) {
            *(unsigned*)((char*)*dataArr + byteOffset) = 0x1000;
        } else if (typeIndex <= 6 || typeIndex == 0xB || (unsigned)(typeIndex - 7) <= 3) {
            *(unsigned*)((char*)*dataArr + byteOffset) = 0;
        } else {
            Tmp29ef40 fmtResult = {0, 0};  // src: GUESS (low)
            FormatString_27190(&fmtResult, str_BGSShaderParticleGeometryDataUndefinedData, (void*)(unsigned long long)typeIndex, 0);
            long long ptrResult = fmtResult.a;  // src: GUESS (low)
            if (ptrResult) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate((void*)ptrResult, false);
                fmtResult.a = 0;
            }
        }
        ++typeIndex;
        byteOffset += 4;
    } while (typeIndex < 0xC);
    return ((long long)this);
}

// sub_14029f0b0  name: BGSShaderParticleGeometryData::~BGSShaderParticleGeometryData  // src: LE_MAP (??1BGSShaderParticleGeometryData@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14029f0b0: BGSShaderParticleGeometryData-style dtor body (vtbl store, member teardown, tail-free).
void** BGSShaderParticleGeometryData::Destruct_14029f0b0() {
    SKD_FN(14029f0b0);
    try {
        // Reset the vtable pointer to the base class vtable before tearing members down.
        (*(const BGSShaderParticleGeometryData_vtbl**)this) = (const BGSShaderParticleGeometryData_vtbl*)BGSShaderParticleGeometryData_vftable;
        TESTexture_dtor_f2a20((void**)&this->particleTexture);
        if (*(void**)&this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->data.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->data.size);
        BSTArrayHeapAllocator_dtor(&this->data);
        return ((void**)this->Destruct());
    } catch (...) {
        throw;
    }
}

// sub_14029f130  name: BGSShaderParticleGeometryData::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14029f130: tag-dispatch record reader; clamps buffer fields at a1+0x20 and returns true.
unsigned int BGSShaderParticleGeometryData::Load_14029f130(TESFile* mod) {
    SKD_FN(14029f130);
    TESForm_LoadForm((char*)this, (char*)mod);
    unsigned subRecordType = mod->GetCurrentSubRecordType();  // src: GUESS (high) (GetCurrentSubRecordType)
    if (subRecordType) {
        unsigned long long tlsIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index for the per-thread block)
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
        do {
            switch (subRecordType) {
            case 0x41544144: {
                unsigned dataCount = mod->actualChunkSize >> 2;  // src: GUESS (medium) (chunk size in 32-bit words)
                if (this->data.size < dataCount)
                    BSTArray_SETTING_VALUE_BSTArrayHeapAllocator_SetSize((char*)&this->data, dataCount);
                Holder h;
                TESFileChunkBuffer_ctor(&h, mod);
                if (dataCount) {
                    u64 off = 0;
                    u64 n = dataCount;
                    do {
                        char* dst = (char*)this->data.data;
                        unsigned* cur = h.cur;
                        if ((unsigned long long)cur + 4 <= h.base + h.len) {
                            *(unsigned*)(dst + off) = *cur;
                            if (h.swap)
                                *(unsigned*)(dst + off) = _byteswap_ulong(*(unsigned*)(dst + off));
                            ++h.cur;
                        }
                        off += 4;
                        --n;
                    } while (n);
                }
                TESFileChunkBuffer_dtor((void**)&h);
                break;
            }
            case 0x44414D56:
                this->LoadVMData(mod);
                break;
            case 0x44494445: {
                Struct_14029f130_threadBlock* threadBlock = (Struct_14029f130_threadBlock*)tls[tlsIndex];  // src: GUESS (medium) (per-thread block from TLS)
                unsigned* tlsSlot = &threadBlock->unk768;  // src: GUESS (low) (flag slot saved and restored around the read)
                unsigned oldValue = *tlsSlot;  // src: GUESS (medium) (value to restore after the read)
                *tlsSlot = 0x65;
                char* editorIdBuf;  // src: GUESS (medium) (heap buffer for the editor ID string)
                MemoryManager_AutoScrapBuffer_ctor((unsigned long long*)&editorIdBuf, mod->actualChunkSize, 8);
                char* editorIdStr = editorIdBuf;  // src: GUESS (medium) (same buffer, used as the string argument)
                mod->ReadData(editorIdStr, 0x200);
                this->SetFormEditorID(editorIdStr);
                MemoryManager_AutoScrapBuffer_dtor((unsigned long long*)&editorIdBuf);
                *tlsSlot = oldValue;
                break;
            }
            case 0x444E424F:
                this->LoadObjectBound(mod);
                break;
            case 0x4E4F4349:
                TESTexture_LoadTextureChunk((char*)&this->particleTexture, mod);
                break;
            }
            if (!mod->NextChunk())
                break;
            subRecordType = mod->GetCurrentSubRecordType();
        } while (subRecordType);
    }
    Struct_14029f130_dataBuf* dataBuf = (Struct_14029f130_dataBuf*)this->data.data;  // src: GUESS (medium) (shared data block the defaults are written into)
    if (!dataBuf->unk1C) {
        dataBuf->unk1C = 1;
        dataBuf = (Struct_14029f130_dataBuf*)this->data.data;
    }
    if (!dataBuf->unk20) {
        dataBuf->unk20 = 1;
        dataBuf = (Struct_14029f130_dataBuf*)this->data.data;
    }
    if (!dataBuf->unk28) {
        dataBuf->unk28 = 0x1000;
        dataBuf = (Struct_14029f130_dataBuf*)this->data.data;
    }
    if (dataBuf->unk2C <= 1.0f)
        dataBuf->unk2C = 1.0f;
    return (unsigned int)(bool)(true);
}

// sub_14029f370  name: BGSShaderParticleGeometryData::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// Resizes the 4-byte-element BSTArray at +0x20 to 12 entries and writes the defaults: entry 10 = 0x1000, the
// others 0 (the "Undefined data type" BSString branch is kept as retail has it; no id in 0..11 reaches it).
void BGSShaderParticleGeometryData::InitializeData() {
    SKD_FN(14029f370);
    Struct_14029f370_arr* arr = (Struct_14029f370_arr*)&this->data;  // src: GUESS (medium) {data +0, capacity +8, size +0x10}
    unsigned size = arr->unk10;  // src: GUESS (medium) current element count
    bool ok = true;  // src: GUESS (medium) grow succeeded
    if (size != 0xc) {
        unsigned cap = arr->unk08;  // src: GUESS (medium) capacity
        if (cap < 0xc) {
            if (cap == 0)
                ok = BSTArrayHeapAllocator_Allocate((void**)arr, 0xc, 4);
            else
                ok = BSTArrayHeapAllocator_Reallocate((void**)arr, 0xc, size, 0, 0, 4);
        }
    }
    if (ok)
        arr->unk10 = 0xc;

    int i = 0;  // src: GUESS (high) element index 0..11
    s64 off = 0;  // src: GUESS (medium) byte offset of element i
    do {
        if (i == 0xa) {
            *(unsigned*)(*(char**)arr + off) = 0x1000;
        } else if ((unsigned)i <= 6 || i == 0xb || (unsigned)(i - 7) <= 3) {
            *(unsigned*)(*(char**)arr + off) = 0;
        } else {
            Str msg;  // src: GUESS (medium) BSString for the warning text
            FormatString_27190(&msg, "BGSShaderParticleGeometryData - Undefined data type found (id=%d)", i);
        }
        ++i;
        off += 4;
    } while (i < 0xc);
}

// sub_14029f4b0  name: BGSShaderParticleGeometryData::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_14029f4b0 -- if (p->+0x20) { sub_140ce0ed0(&p->+0x20); p->+0x30 = 0; }
void BGSShaderParticleGeometryData::ClearData() {
    SKD_FN(14029f4b0);
    if (this->data.data) {
        BSTArrayHeapAllocator_Deallocate(&this->data);
        this->data.size = 0;
    }
}

// sub_14029f4e0  name: BGSShaderParticleGeometryData::CreateShaderGeometry  // src: LE_MAP (?CreateShaderGeometry@BGSShaderParticleGeometryData@@QBEXMMAAV?$NiPointer@VNiGeometry@@@@@Z, matched by unique string "textures?effects?FXSmokeSoftSub.dds")
// sub_14029f4e0: builds the precipitation (rain/snow) particle shader geometry for BGSShaderParticleGeometryData geomData:
// a 10x10x10 grid of randomly jittered, randomly rotated quads (4 verts each, written into scrap-heap vertex/uv/
// vec4 buffers and a 16-bit index buffer), the triangle-shape object made from them, the emitter object
// (Rain type != 1, Snow type 1) with its random seed table, and publishes the shape through outShape.
void BGSShaderParticleGeometryData::CreateShaderGeometry(float scale /* src: GUESS (low) */, float rotAngle /* src: GUESS (low) */, void** outShape /* src: GUESS (medium) */) {
    SKD_FN(14029f4e0);
    EnsureMM();
    Opaque_14029f4e0_posBuf* posBuf = (Opaque_14029f4e0_posBuf*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Allocate(0xBB80, 8);  // src: GUESS (medium)
    EnsureMM();
    Opaque_14029f4e0_uvBuf* uvBuf = (Opaque_14029f4e0_uvBuf*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Allocate(0x7D00, 8);  // src: GUESS (medium)
    EnsureMM();
    Opaque_14029f4e0_vecBuf* vecBuf = (Opaque_14029f4e0_vecBuf*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Allocate(0xFA00, 8);  // src: GUESS (medium)
    EnsureMM();
    unsigned short* indexBuf = (unsigned short*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x2EE0, 0, false);  // src: GUESS (medium)

    Struct_14029f4e0_dataBase* dataBase = (Struct_14029f4e0_dataBase*)this->data.data;  // src: GUESS (medium)
    float cellSize = U2F(dataBase->unk28);  // src: GUESS (low)
    float step = cellSize * F(0x3DE38E39);  // 1/9  src: GUESS (low)
    float h = dataBase->unk0C;  // src: GUESS (low)
    float w = dataBase->unk08;  // src: GUESS (low)
    float nh = -h;  // src: GUESS (low)
    float nw = -w;  // src: GUESS (low)
    unsigned cnt1 = dataBase->unk1C;  // src: GUESS (low)
    unsigned cnt2 = dataBase->unk20;  // src: GUESS (low)
    unsigned totalCells = cnt2 * cnt1;  // src: GUESS (low)
    float invCnt2 = F(0x3F800000) / U2F(cnt2);  // src: GUESS (low)
    float invCnt1 = F(0x3F800000) / U2F(cnt1);  // src: GUESS (low)
    float rangeT = dataBase->unk14 - dataBase->unk10;  // src: GUESS (low)
    float halfJitter = step * F(0x3F000000);  // 0.5  src: GUESS (low)

    for (unsigned i = 0; i < 10; ++i) {
        unsigned short rowBase16 = 10 * i;  // src: GUESS (low)
        float coordX = U2F(i) * step + cellSize;  // src: GUESS (low)
        unsigned rowBase = 10 * i;  // src: GUESS (low)
        for (unsigned j = 0; j < 10; ++j) {
            unsigned short colBase16 = 10 * (j + rowBase16);  // src: GUESS (low)
            float coordY = U2F(j) * step + cellSize;  // src: GUESS (low)
            unsigned colBase = 10 * (rowBase + j);  // src: GUESS (low)
            for (unsigned kz = 0; kz < 10; ++kz) {
                unsigned short vtxBase = 4 * (kz + colBase16);  // src: GUESS (low)
                unsigned idxBase = 6 * (kz + colBase);  // src: GUESS (low)
                float coordZ = U2F(kz) * step + cellSize;  // src: GUESS (low)
                float px = (U2F(Rand(0xFFFFFFFFu)) * F(0x30000000) - F(0x3F800000)) * halfJitter + coordX;  // src: GUESS (low)
                float py = (U2F(Rand(0xFFFFFFFFu)) * F(0x30000000) - F(0x3F800000)) * halfJitter + coordY;  // src: GUESS (low)
                coordZ += (U2F(Rand(0xFFFFFFFFu)) * F(0x30000000) - F(0x3F800000)) * halfJitter;
                if (i == 0 || i == 9 || j == 0 || j == 9 || kz == 0 || kz == 9) {
                    px = crt_fmodf(px, cellSize) + cellSize;
                    py = crt_fmodf(py, cellSize) + cellSize;
                    coordZ = crt_fmodf(coordZ, cellSize) + cellSize;
                }
                float ang = (U2F(Rand(0xFFFFFFFFu)) * F(0x2C8EFA35) - F(0x3C0EFA35)) * ((Struct_14029f4e0_data*)this->data.data)->unk18;  // src: GUESS (low)
                __m128 rot = sincosf_a8050(ang, 0.0f, 0.0f);  // src: GUESS (low)
                float cosA = _mm_cvtss_f32(rot);  // src: GUESS (low)
                float sinA = _mm_cvtss_f32(_mm_shuffle_ps(rot, rot, 1));  // src: GUESS (low)
                float negCos = -cosA;  // src: GUESS (low)
                float offT = U2F(Rand(0xFFFFFFFFu)) * F(0x2F800000) * rangeT;  // src: GUESS (low)
                float e0 = *(float*)((Struct_14029f4e0_DAT_1420cee1e*)g_RefHandleTable_BindSlotRef_short_2)->unk02;  // src: GUESS (low)
                float e1 = *(float*)((Struct_14029f4e0_DAT_1420cee1e*)g_RefHandleTable_BindSlotRef_short_2)->unk06;  // src: GUESS (low)
                float s3 = e0 * offT;  // src: GUESS (low)
                float s2 = e1 * offT;  // src: GUESS (low)
                float lane2 = s2 * cosA + s3 * sinA;  // src: GUESS (low)
                float lane3 = s3 * negCos + s2 * sinA;  // src: GUESS (low)
                unsigned rnd = Rand(totalCells);  // src: GUESS (low)
                unsigned divisor = ((Struct_14029f4e0_data*)this->data.data)->unk1C;  // src: GUESS (low)
                unsigned quot = rnd / divisor;  // src: GUESS (low)
                unsigned rem = rnd % divisor;  // src: GUESS (low)
                float uRow = U2F(quot) * invCnt2;  // src: GUESS (low)
                float uCol = U2F(rem) * invCnt1;  // src: GUESS (low)

                float* pos = (float*)posBuf;  // src: GUESS (medium)
                float* vec = (float*)vecBuf;  // src: GUESS (medium)
                float* uv = (float*)uvBuf;  // src: GUESS (medium)

                // vertex 0
                unsigned k = vtxBase;
                pos[3 * k + 0] = px;
                pos[3 * k + 1] = py;
                pos[3 * k + 2] = coordZ;
                vec[4 * k + 0] = h * cosA + w * sinA;
                vec[4 * k + 1] = h * sinA + negCos * w;
                vec[4 * k + 2] = lane2;
                vec[4 * k + 3] = lane3;
                uv[2 * k + 0] = uCol + invCnt1;
                uv[2 * k + 1] = uRow + invCnt2;
                // vertex 1
                k = (unsigned)vtxBase + 1;
                pos[3 * k + 0] = px;
                pos[3 * k + 1] = py;
                pos[3 * k + 2] = coordZ;
                vec[4 * k + 0] = nh * cosA + w * sinA;
                vec[4 * k + 1] = nh * sinA + negCos * w;
                vec[4 * k + 2] = lane2;
                vec[4 * k + 3] = lane3;
                uv[2 * k + 0] = uCol + invCnt1;
                uv[2 * k + 1] = uRow;
                // vertex 2
                k = (unsigned)vtxBase + 2;
                pos[3 * k + 0] = px;
                pos[3 * k + 1] = py;
                pos[3 * k + 2] = coordZ;
                vec[4 * k + 0] = nh * cosA + nw * sinA;
                vec[4 * k + 1] = nh * sinA + negCos * nw;
                vec[4 * k + 2] = lane2;
                vec[4 * k + 3] = lane3;
                uv[2 * k + 0] = uCol;
                uv[2 * k + 1] = uRow;
                // vertex 3
                k = (unsigned)vtxBase + 3;
                pos[3 * k + 0] = px;
                pos[3 * k + 1] = py;
                pos[3 * k + 2] = coordZ;
                vec[4 * k + 0] = nw * sinA + h * cosA;
                vec[4 * k + 1] = h * sinA + negCos * nw;
                vec[4 * k + 2] = lane2;
                vec[4 * k + 3] = lane3;
                uv[2 * k + 0] = uCol;
                uv[2 * k + 1] = uRow + invCnt2;

                indexBuf[idxBase + 0] = vtxBase + 1;
                indexBuf[idxBase + 1] = vtxBase;
                indexBuf[idxBase + 2] = vtxBase + 2;
                indexBuf[idxBase + 3] = vtxBase + 2;
                indexBuf[idxBase + 4] = vtxBase;
                indexBuf[idxBase + 5] = vtxBase + 3;
            }
        }
    }

    BSTriShape* shape = (BSTriShape*)BSTriShape_Create(0x7D0, indexBuf, 0xFA0, (long long)posBuf, (long long)uvBuf, (long long)vecBuf,
                                                       0, 0, 0, 0, 0, 0, 0, 0, 0);  // src: GUESS (medium)
    shape->flags |= 0x800;
    shape->worldBound.radius = 1.0f;
    EnsureMM();
    MemoryManager_Instance_cbuffer.Deallocate(indexBuf, false);
    EnsureMM();
    MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate((unsigned long long)posBuf);
    EnsureMM();
    MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate((unsigned long long)uvBuf);
    EnsureMM();
    MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate((unsigned long long)vecBuf);
    EnsureMM();
    BSParticleShaderProperty* emitterMem = (BSParticleShaderProperty*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x198, 0, false);  // src: GUESS (medium)
    BSParticleShaderProperty* emitter = 0;  // src: GUESS (medium)
    if (emitterMem)
        emitter = (BSParticleShaderProperty*)emitterMem->Construct();
    if (emitter)
        ((NiShadeProperty*)emitter)->SetupGeometry(shape);
    BSShaderProperty* prevEmitter = shape->shaderProperty;  // src: GUESS (medium)
    if ((char*)prevEmitter != (char*)emitter) {
        if (emitter)
            _InterlockedIncrement((volatile long*)&emitter->_refCount);
        shape->shaderProperty = emitter;
        Release((char*)prevEmitter);
    }
    emitter->SetFlags(0x1F, 1);
    emitter->SetFlags(0x20, 0);
    char* texHolder = 0;  // src: GUESS (medium)
    const char* src;
    if ((unsigned)BSFixedString_length((char* const*)(&this->particleTexture.textureName)))
        src = this->particleTexture.textureName.data;
    else
        src = "textures\\effects\\FXSmokeSoftSub.dds";
    BSShaderManager_GetTexture(src, 1, (void**)&texHolder, 0);
    Struct_14029f4e0_tex* tex = (Struct_14029f4e0_tex*)texHolder;  // src: GUESS (medium)
    if (!tex) {
        NiSourceTexture* g = g_pNiSourceTexture_12;  // src: GUESS (medium)
        if (g) {
            _InterlockedIncrement((volatile long*)&g->_refCount);
            tex = (Struct_14029f4e0_tex*)g;
            texHolder = (char*)g;
        }
    }
    NiSourceTexture* prevTex = emitter->particleShaderTexture;  // src: GUESS (medium)
    if ((char*)prevTex != (char*)tex) {
        if (tex)
            _InterlockedIncrement((volatile long*)&tex->unk08);
        *(char**)&emitter->particleShaderTexture = (char*)tex;
        Release((char*)prevTex);
    }
    BSParticleShaderSnowEmitter* emitterObj;  // src: GUESS (medium)
    unsigned type = ((Struct_14029f4e0_data*)this->data.data)->unk24;  // src: GUESS (medium)
    if (type == 1) {
        EnsureMM();
        emitterObj = (BSParticleShaderSnowEmitter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xFE0, 0, false);
        if (emitterObj) {
            BSParticleShaderCubeEmitter_ctor(emitterObj, 3);
            (*(void**)emitterObj) = vtbl_14181def8 + 0x50;
        }
    } else {
        EnsureMM();
        emitterObj = (BSParticleShaderSnowEmitter*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xFE0, 0, false);
        if (emitterObj) {
            BSParticleShaderCubeEmitter_ctor(emitterObj, 4);
            (*(void**)emitterObj) = vtbl_14181def8 + 0x28;
        }
    }
    sub_141533280(emitter, emitterObj);
    float dflt = g_HighProcessData_ctor_float_2;  // src: GUESS (low)
    __m128 rot2 = sincosf_a8050(rotAngle, 0.0f, 0.0f);  // src: GUESS (low)
    float s0 = _mm_cvtss_f32(rot2);  // src: GUESS (low)
    float s1 = _mm_cvtss_f32(_mm_shuffle_ps(rot2, rot2, 1));  // src: GUESS (low)
    emitterObj->windVelocity.x = s1 * scale;
    emitterObj->windVelocity.y = s0 * scale;
    emitterObj->windVelocity.z = dflt * scale;
    float ng = -*(float*)this->data.data;  // src: GUESS (low)
    *(unsigned long long*)&emitterObj->gravityVelocity.x = 0;
    emitterObj->gravityVelocity.z = ng;
    emitterObj->rotationVelocity = ((Struct_14029f4e0_data*)this->data.data)->unk04 * F(0x3C8EFA35);
    emitterObj->cubeSize = cellSize;
    float* ptr = &emitterObj->instanceOffsets[0].z;  // src: GUESS (low)
    for (int n = 10; n; --n) {
        unsigned r1 = Rand(0xFFFFFFFFu);
        unsigned r2 = Rand(0xFFFFFFFFu);
        unsigned r3 = Rand(0xFFFFFFFFu);
        float f3 = U2F(r3) * F(0x2F800000) * cellSize;
        float f2 = U2F(r2) * F(0x2F800000) * cellSize;
        float f1 = U2F(r1) * F(0x2F800000) * cellSize;
        ptr[-2] = f3;
        ptr[-1] = f2;
        ptr[0] = f1;
        ptr += 3;
    }
    *(unsigned int*)&emitterObj->density = 0;
    char* old = (char*)*outShape;  // src: GUESS (medium)
    if (old != (char*)shape) {
        _InterlockedIncrement((volatile long*)&shape->_refCount);
        *outShape = shape;
        Release(old);
    }
    if (texHolder)
        Release(texHolder);
}

// sub_1402a0ac0  name: BGSShaderParticleGeometryData::~BGSShaderParticleGeometryData  // src: COMMONLIB (vtable slot 0x0: ~BGSShaderParticleGeometryData() override)
// sub_1402a0ac0: ctor-style teardown: set vptr, release members at +0x38/+0x20/+0x30, optional free (size 0x48)
BGSShaderParticleGeometryData* BGSShaderParticleGeometryData::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1402a0ac0);
    BGSShaderParticleGeometryData* base = this;  // raw base, members touched by offset below (src: GUESS (low))
    (*(void**)this) = BGSShaderParticleGeometryData_vftable;  // reset vptr to this class's vtable
    TESTexture_dtor_f2a20((void**)&this->particleTexture);  // TESTexture::~TESTexture (src: GUESS (low))
    if (base->data.data) {  // data array has a buffer, release it first
        BSTArrayHeapAllocator_Deallocate(&base->data);  // BSTArrayBase::FreeBuffer (src: GUESS (low))
        base->data.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&base->data.size);
    BSTArrayHeapAllocator_dtor(&base->data);
    base->Destruct();  // TESForm::~TESForm (src: GUESS (low))
    if ((freeSelf & 1) != 0)  // deleting destructor path: free the 0x48-byte object
        operator_delete_sized(base, 0x48);
    return this;
}

// sub_1402a0440  name: BGSShaderParticleGeometryData::UpdateShaderGeometry  // src: LE_MAP (?UpdateShaderGeometry@BGSShaderParticleGeometryData@@SAXPAVNiGeometry@@PAVNiCamera@@MMMMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void BGSShaderParticleGeometryData::UpdateShaderGeometry(BSGeometry* self, NiCamera* sourceData /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */, float period /* src: GUESS (low) */, float frameTime /* src: GUESS (low) */, float strength /* src: GUESS (low) */, float angle /* src: GUESS (low) */) {
    SKD_FN(1402a0440);
    if (!self || !sourceData) return;
    BSShaderProperty* obj = self->shaderProperty;
    Struct_1402a0440_emitterState* emitterState = (Struct_1402a0440_emitterState*)((BSParticleShaderProperty*)obj)->particleEmitter;  // emitter state block, offsets below are into it (src: GUESS (low))
    float* emitterFloats = (float*)emitterState;  // src: GUESS (low)
    const float* srcFloats = (const float*)sourceData;  // src: GUESS (low)
    float velX = emitterState->unkF4C + emitterState->unkF40;  // src: GUESS (low)
    float velY = emitterState->unkF44 + emitterState->unkF50;  // src: GUESS (low)
    float velZ = emitterState->unkF48 + emitterState->unkF54;  // src: GUESS (low)
    float rotRate = emitterState->unkF5C;  // src: GUESS (low)
    emitterState->unkF3C = velZ * 0.06666670f;
    emitterState->unkF34 = velX * 0.06666670f;
    emitterState->unkF38 = velY * 0.06666670f;
    float posX = fmodf(((velX * dt) + emitterState->unkF1C) + period, period);  // src: GUESS (low)
    float posY = fmodf(((velY * dt) + emitterState->unkF20) + period, period);  // src: GUESS (low)
    float posZ = fmodf(((velZ * dt) + emitterState->unkF24) + period, period);  // src: GUESS (low)
    emitterState->unkF1C = posX;
    emitterState->unkF20 = posY;
    emitterState->unkF24 = posZ;
    emitterState->unkF58 = fmodf((rotRate * dt) + emitterState->unkF58, 6.2831855f);
    if (angle != -1.0f && strength != -1.0f) {
        float fixedValue = g_HighProcessData_ctor_float_2;  // src: GUESS (low)
        __m128 sinCos = ((__m128(*)(float x))sincosf_a8050)(angle);  // src: GUESS (low)
        emitterState->unkF40 = _mm_shuffle_ps(sinCos, sinCos, 1).m128_f32[0] * strength;
        emitterState->unkF48 = fixedValue * strength;
        emitterState->unkF44 = sinCos.m128_f32[0] * strength;
    }
    float offX = fmodf(posX - srcFloats[0x28], period);  // src: GUESS (low)
    float offY = fmodf(posY - srcFloats[0x29], period);  // src: GUESS (low)
    float offZ = fmodf(posZ - srcFloats[0x2a], period);  // src: GUESS (low)
    emitterState->unkF28 = offX;
    emitterState->unkF2C = offY;
    emitterState->unkF30 = offZ;
    float halfSpan0 = period * srcFloats[0x1f];  // src: GUESS (low)
    float halfSpan1 = period * srcFloats[0x22];  // src: GUESS (low)
    float halfSpan2 = period * srcFloats[0x25];  // src: GUESS (low)
    emitterState->unkF10 = halfSpan0 * 0.5f;
    emitterState->unkF14 = halfSpan1 * 0.5f;
    emitterState->unkF18 = halfSpan2 * 0.5f;
    float frameCeilNew = ceilf(frameTime);  // src: GUESS (low)
    float frameCeilOld = ceilf(emitterState->unkF64);  // src: GUESS (low)
    // a change in whole-frame count invalidates the render passes
    if (frameCeilNew != frameCeilOld) obj->DoClearRenderPasses();
    emitterState->unkF64 = frameTime;
    (void)emitterFloats;
}

// sub_1402a07b0  name: BGSShaderParticleGeometryData::GetWindVector  // src: FO4_PDB (?GetWindVector@BGSShaderParticleGeometryData@@SAXMMAEAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 10.7)
// static
void BGSShaderParticleGeometryData::GetWindVector(float s /* src: GUESS (medium) */, float x /* src: GUESS (medium) */, float* o /* src: GUESS (medium) */) {
    SKD_FN(1402a07b0);
    o[0] = NiPoint3_ZERO;
    o[1] = g_HighProcessData_ctor_float;
    float c = g_HighProcessData_ctor_float_2;  // src: GUESS (low)
    __m128 r = ((__m128(*)(float x))sincosf_a8050)(x);  // src: GUESS (medium)
    float r0 = _mm_cvtss_f32(r);  // src: GUESS (low)
    float r1 = _mm_cvtss_f32(_mm_shuffle_ps(r, r, 1));  // src: GUESS (low)
    o[0] = r1 * s;
    o[2] = s * c;
    o[1] = r0 * s;
}
