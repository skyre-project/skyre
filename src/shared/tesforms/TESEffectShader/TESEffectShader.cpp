#include <cmath>
#include <cstdlib>
// TESEffectShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESEffectShader.h
#include "array_element.h"
#include "types/NiAVObject.h"
#include "ref_release.h"
#include "types/Struct_14026c830.h"
#include "types/Struct_14026c600.h"
#include "types/Struct_14026bb70.h"
#include "types/NiObject.h"
#include "types/NiNode.h"
#include "types/BSParticleShaderProperty.h"
#include "types/BSParticleShaderGeometry.h"
#include "types/NiRefObject.h"
#include "types/TESTexture.h"
#include "types/TESForm.h"
#include "types/TESEffectShader.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESFile.h"
#include <stdint.h>
#include "types/NiSourceTexture.h"
#include <stddef.h>
#include "types/NiAlphaProperty.h"
#include "types/BSShaderProperty.h"
#include <math.h>
#include "global_names.h"  // global names
#include "types/BSParticleShaderCollisionEmitter.h"
#include "types/Struct_141533780.h"

namespace {
// Struct_14026b820_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026b820_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14026b820_vftable) == 0x10, "Struct_14026b820_vftable layout");
}

namespace {
// Struct_14026b820_vftable_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026b820_vftable_2 {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x8];  // 138  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14026b820_vftable_2) == 0x140, "Struct_14026b820_vftable_2 layout");
}

namespace {
// Struct_14026c600_root: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026c600_root {
    unsigned char _pad_0[0x128];
    char* shaderProperty;  // 128  src: GUESS (low) (field of BSGeometry)
};
static_assert(sizeof(Struct_14026c600_root) == 0x130, "Struct_14026c600_root layout");
}

namespace {
// Struct_14026c830_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026c830_dst {
    unsigned char _pad_0[0x2C];
    unsigned char fillColor[0x4];  // 2C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14026c830_dst) == 0x30, "Struct_14026c830_dst layout");
}

// Opaque_14026b3f0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14026b3f0_p;

namespace {
// Struct_14026c600_childNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14026c600_childNode {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x108];         // 10
    void* unk118;                       // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14026c600_childNode) == 0x128, "Struct_14026c600_childNode layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" TESTexture* TESTexture_ctor(char* self);  // 1401f2950
extern "C" void EffectShaderData_SetDefaults(char* self);  // 14026ab40
extern "C" char DAT_141810b78[];
extern "C" void TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void TESForm_dtor_e3350(TESForm* self);  // 1401e3350
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void TESForm_LoadData(char* form, TESFile* rec, char* dst, unsigned short dstMax);  // 1401e37d0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESTexture_LoadTextureChunk(void* self, TESFile* rec);  // 1401f3100
extern "C" void TESEffectShader_SwapEndian(char* p);  // 14026ad90
extern "C" unsigned int OldEffectShaderFlags_MapShaderFlag(unsigned int mask);  // 14026d190
extern "C" unsigned int OldEffectShaderFlags_MapParticleFlag(unsigned int mask);  // 14026d2a0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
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
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" void* BGSAudio_GetSoundDescriptor_59a10(unsigned key);  // 140559a10
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dfbc8[];
namespace {
struct RefObj {
    void** vftable;
    volatile long refCount;
};

struct Node;
}
namespace {
struct Node_14026b820;
}
extern "C" Node_14026b820* NiNode_Ctor(Node_14026b820* self, unsigned short n);  // 140ee1940
namespace {
struct Node_14026b820 : RefObj {
    char pad[0x128 - sizeof(RefObj)];
    __forceinline Node_14026b820() {
        NiNode_Ctor(this, 0);
    }
    static void* operator new(size_t sz);
    static void operator delete(void* p);
};
}
// namespace
extern "C" {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern char DAT_14369a810[];
extern int DAT_14369ac98;
extern Node_14026b820* DAT_1431a5468;
extern void* DAT_1420d68b0;
extern void* vtbl_141810d58[];
extern void* vtbl_1417ff478[];

struct MemoryManager;
long long BSGeometry_AttachProperty(char* self, RefObj* p);
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void MemoryManager_OneTimeInit(char* mm, volatile int* once);
Node_14026b820* NiNode_Ctor(Node_14026b820* self, unsigned short n);
void** NiObjectNET_ctor(void** self);
void* BSDynamicTriShape_ctor_fd5f0(void* a1);
RefObj* BSParticleShaderProperty_ctor(void* a1);
void sub_14026bb70(char* self, RefObj* a2, RefObj* a3, void* a4, void* a5);
}
namespace {
__forceinline void* mm_alloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, sz, 0, false);
}

void* Node_14026b820::operator new(size_t sz) { return mm_alloc(sz); }
void Node_14026b820::operator delete(void* p) { BSGeometry_AttachProperty(MemoryManager_Instance_cbuffer, (RefObj*)p); }

struct Obj198 : RefObj {
    char pad[0x198 - sizeof(RefObj)];
    __forceinline Obj198() { BSParticleShaderProperty_ctor(this); }
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, size); }
};

struct ParticleGeom : RefObj {
    char pad1[0x128 - sizeof(RefObj)];
    RefObj* shaderObj;
    char pad2[0x150 - 0x130];
    unsigned char byte150;
    char pad3[0x180 - 0x151];
    __forceinline ParticleGeom() {
        BSDynamicTriShape_ctor_fd5f0(this);
        this->vftable = vtbl_141810d58;
        this->byte150 = 0xB;
    }
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, size); }
};

struct AlphaProp : RefObj {
    char pad1[0x30 - sizeof(RefObj)];
    unsigned short flags;
    unsigned char threshold;
    char pad2[0x38 - 0x33];
    __forceinline AlphaProp() {
        NiObjectNET_ctor((void**)this);
        this->vftable = vtbl_1417ff478;
        this->flags = 0xEC;
        this->threshold = 0;
    }
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, size); }
};

struct TagScope_14026b820 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_14026b820(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_14026b820() {
        *slot = old;
    }
};
}
extern "C" NiSourceTexture* DAT_143336448;
extern "C" float DAT_141b5bdc8;
extern "C" uint32_t DAT_14207ac08[];  // blend mode of the form -> blend factor of NiAlphaProperty
extern "C" uint32_t DAT_14207ac38[];  // depth test function of the form -> of the renderer (0: no test)
extern "C" void sub_141532f60(void* self, bool enable);

namespace {
__forceinline clib::NiColorA ToFloatColor(clib::Color color, float alpha) {
    const float kByteToFloat = 1.0f / 255.0f;
    return {color.red * kByteToFloat, color.green * kByteToFloat, color.blue * kByteToFloat, alpha};
}
}
extern "C" void BSShaderProperty_SetFlags(BSShaderProperty* property, unsigned char bit, bool on);  // 1414e7ef0
namespace {
struct RefObj_14026bb70 {
    Struct_14026b820_vftable* vtbl;
    volatile long refCount;
};
}
extern "C" unsigned int TESEffectShader_StartEffectShader(TESEffectShader*, void* root /* src: GUESS (medium) */, void* filterObj /* src: GUESS (medium) */, unsigned char onlyFlagged /* src: GUESS (medium) */);  // 14026c600
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_14207abe8;
extern "C" float TESEffectShader_AnimateValue(
    void* a1,
    float a2,
    float a3,
    float a4,
    bool a5,
    float a6,
    float a7,
    float a8,
    float a9,
    float a10,
    float a11);
namespace {
struct Color4 {
    float r, g, b, a;
};
}
extern "C" float DAT_14207abd0;
extern "C" char vtbl_141810b78[];
struct BSParticleShaderObjectEmitter;
struct BSParticleShaderProperty;
namespace {
// Struct_14026c030_cachedA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026c030_cachedA {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14026c030_cachedA) == 0x10, "Struct_14026c030_cachedA layout");
}
namespace {
// Struct_14026c030_cachedB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026c030_cachedB {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14026c030_cachedB) == 0x10, "Struct_14026c030_cachedB layout");
}
extern "C" void sub_1415335a0(BSParticleShaderProperty* p, BSParticleShaderObjectEmitter*);
struct NiSourceTexture;
namespace {
// Struct_14026c270_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14026c270_state {
    unsigned char _pad_0[0x10];
    unsigned char primaryTexture[0x8];           // 10  src: GUESS (medium)
    unsigned char fallbackTexture[0x8];           // 18  src: GUESS (medium)
    unsigned char auxTexture[0xC];           // 20  src: GUESS (medium)
    float fillColor;                        // 2C  src: GUESS (medium)
    unsigned char _pad_30[0xC];
    float edgeColor;  // 3C  src: GUESS (medium)
    unsigned char _pad_40[0x10];
    float fillAlpha;                        // 50  src: GUESS (medium)
    float secondaryFloat;                        // 54  src: GUESS (low)
    unsigned long long unk58;           // 58
    unsigned int fillTextureScaleU;                 // 60  src: GUESS (medium)
    unsigned int fillTextureScaleV;                 // 64  src: GUESS (medium)
    unsigned int edgeFalloff;                 // 68  src: GUESS (medium)
    float boundDiameter;                        // 6C  src: GUESS (medium)
    int srcBlendMode;                          // 70  src: GUESS (medium)
    int destBlendMode;                          // 74  src: GUESS (medium)
    int zTestFunction;                          // 78  src: GUESS (medium)
    unsigned char holesStartValue;                // 7C  src: GUESS (medium)
    unsigned char unk7D;                // 7D
    unsigned char unk7E;                // 7E
    unsigned char unk7F;                // 7F
    unsigned char unk80;                // 80
    unsigned char unk81;                // 81
    unsigned char unk82;                // 82
    unsigned char _pad_83[0x5];
};
static_assert(sizeof(Struct_14026c270_state) == 0x88, "Struct_14026c270_state layout");
}
extern "C" void* DAT_143336440;
namespace {

struct RefObj_14026c270 {
    void** vtbl;
    volatile long refCount;
};

__forceinline void SetRef(RefObj_14026c270** slot, RefObj_14026c270* val) {
    RefObj_14026c270* old = *slot;
    if (old != val) {
        if (val) {
            _InterlockedIncrement(&val->refCount);
        }
        *slot = val;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}

__forceinline void SetRefNonNull(RefObj_14026c270** slot, RefObj_14026c270* val) {
    RefObj_14026c270* old = *slot;
    if (old != val) {
        _InterlockedIncrement(&val->refCount);
        *slot = val;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}

__forceinline __m128 PackVec4(__m128 base, float x, float y, float z) {
    __m128 v = _mm_move_ss(base, _mm_set_ss(x));
    v = _mm_shuffle_ps(v, v, 0xE1);
    v = _mm_move_ss(v, _mm_set_ss(y));
    v = _mm_shuffle_ps(v, v, 0xC6);
    v = _mm_move_ss(v, _mm_set_ss(z));
    return _mm_shuffle_ps(v, v, 0xC9);
}

}
namespace {
// Struct_14026c750_filter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026c750_filter {
    unsigned char _pad_0[0x8];
    void* filterCallback;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14026c750_filter) == 0x10, "Struct_14026c750_filter layout");
}
namespace {
// Struct_14026c750_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14026c750_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x120];
    long long attached;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_14026c750_node) == 0x130, "Struct_14026c750_node layout");
}
namespace {
// Struct_14026c750_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14026c750_container {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x108];         // 10
    long long unk118;                   // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14026c750_container) == 0x128, "Struct_14026c750_container layout");
}
extern "C" void TESEffectShader_StopEffectShader(TESEffectShader* self, Struct_14026c750_node* node, Struct_14026c750_filter* filter);
struct NiAVObject;
struct NiUpdateData;
namespace {
// Struct_14026d020_manager: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14026d020_manager {
    void* unk00;  // 00
    unsigned char _pad_8[0x110];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14026d020_manager) == 0x128, "Struct_14026d020_manager layout");
}
struct RefObj_14026d020 {
    void** vptr;
    volatile long refCount;
    char pad0C[0x11C];
    void* subObj;
};
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(void* guardRef /* src: GUESS (low) */);  // 140eec430
extern "C" void BSParticleShaderProperty_UpdateGeometryBounds(Struct_141533780* obj /* src: GUESS (low) */);
namespace {

struct TagScope_14026d020 {
    unsigned old;
    __forceinline TagScope_14026d020(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14026d020() {
        core1_tlsAllocTag = old;
    }
};

struct RefGuard {
    RefObj_14026d020* p;
    __forceinline RefGuard(RefObj_14026d020* obj) : p(obj) {
        if (obj)
            _InterlockedIncrement(&obj->refCount);
    }
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct EndArg {
    float a;
    int b;
};

}

// sub_14026b240  name: TESEffectShader::TESEffectShader  // src: LE_MAP (??0TESEffectShader@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TESEffectShader ctor: base init, vtable store, sub-object inits at +0x20/+0x1C0..+0x200, field zeroing.
TESEffectShader* TESEffectShader::Construct() {
    SKD_FN(14026b240);
    // base TESForm init first
    this->TESForm::Construct();
    // vtable store, then clear the bytes after the data block (offsets 0xB4..0xC4 have no header members)
    *(char**)this = TESEffectShader_vftable;
    *(long long*)&this->data.particleShaderInitialVelocity1 = 0;
    *(long long*)&this->data.particleShaderInitialVelocity3 = 0;
    *(long long*)&this->data.particleShaderAcceleration2 = 0;
    EffectShaderData_SetDefaults((char*)&this->data);
    TESTexture_ctor((char*)&this->fillTexture);
    TESTexture_ctor((char*)&this->particleShaderTexture);
    TESTexture_ctor((char*)&this->holesTexture);
    TESTexture_ctor((char*)&this->membranePaletteTexture);
    TESTexture_ctor((char*)&this->particlePaletteTexture);
    this->cachedParticleShaderProperty = nullptr;
    this->cachedParticleShaderGeometry = nullptr;
    this->formType = 0x55;
    EffectShaderData_SetDefaults((char*)&this->data);
    return this;
}

// sub_14026b310  name: TESEffectShader::~TESEffectShader  // src: LE_MAP (??1TESEffectShader@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TESEffectShader-like destructor: reset vptr, release two refcounted members, destroy five sub-objects, tail-call base dtor.
void TESEffectShader::Destruct() {
    SKD_FN(14026b310);
    (*(void**)this) = TESEffectShader_vftable;

    // Release refcounted member at slot 0x43 (cachedParticleShaderGeometry); free via vtable slot 1 when count drops to zero.
    BSParticleShaderGeometry* refCountedA = this->cachedParticleShaderGeometry;  // src: GUESS (medium)
    if (refCountedA && _InterlockedExchangeAdd((volatile long*)&refCountedA->_refCount, -1) == 1)
        ((NiRefObject*)refCountedA)->DeleteThis();

    // Same release pattern for the member at slot 0x42 (cachedParticleShaderProperty).
    BSParticleShaderProperty* refCountedB = this->cachedParticleShaderProperty;  // src: GUESS (medium)
    if (refCountedB && _InterlockedExchangeAdd((volatile long*)&refCountedB->_refCount, -1) == 1)
        ((NiRefObject*)refCountedB)->DeleteThis();

    // Destroy the embedded texture sub-objects in reverse slot order.
    TESTexture_dtor_f2a20((void**)&this->particlePaletteTexture);
    TESTexture_dtor_f2a20((void**)&this->membranePaletteTexture);
    TESTexture_dtor_f2a20((void**)&this->holesTexture);
    TESTexture_dtor_f2a20((void**)&this->particleShaderTexture);
    TESTexture_dtor_f2a20((void**)&this->fillTexture);
    return TESForm_dtor_e3350(this);
}

// sub_14026b3f0  name: TESEffectShader::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14026b3f0: loads form record (type 0x55) chunks (EDID, OBND, ICON, ICO2, NAM7-9, DATA, VMAD)
bool TESEffectShader::Load(TESFile* mod /* src: GUESS (medium) */) {
    SKD_FN(14026b3f0);
    if ((unsigned char)mod->GetTESForm() != 0x55)
        return false;

    this->ClearData();
    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    for (unsigned tag = mod->GetCurrentSubRecordType(); tag != 0; tag = mod->GetCurrentSubRecordType()) {
        switch (tag) {
        case 0x394D414E:
            TESTexture_LoadTextureChunk(&this->particlePaletteTexture, mod);
            break;
        case 0x384D414E:
            TESTexture_LoadTextureChunk(&this->membranePaletteTexture, mod);
            break;
        case 0x374D414E:
            TESTexture_LoadTextureChunk(&this->holesTexture, mod);
            break;
        case 0x324F4349:
            TESTexture_LoadTextureChunk(&this->particleShaderTexture, mod);
            break;
        case 0x41544144: {
            char* data = (char*)&this->data;  // src: GUESS (medium)
            if (*(unsigned char*)&mod->isBigEndian)
                TESEffectShader_SwapEndian(data);
            TESForm_LoadData((char*)this, mod, data, 0x1A0);
            if (*(unsigned char*)&mod->isBigEndian)
                TESEffectShader_SwapEndian(data);
            if (mod->currentform.formVersion < 0x1Au) {
                unsigned int oldFlags = this->data.flags;  // src: GUESS (medium)
                unsigned int m = OldEffectShaderFlags_MapShaderFlag(1);
                signed char b = *data;
                unsigned int flags = (b & 1) ? (oldFlags | m) : (oldFlags & ~m);  // src: GUESS (medium)
                m = OldEffectShaderFlags_MapShaderFlag(2);
                flags = (b & 2) ? (flags | m) : (flags & ~m);
                m = OldEffectShaderFlags_MapShaderFlag(4);
                flags = (b & 4) ? (flags | m) : (flags & ~m);
                m = OldEffectShaderFlags_MapShaderFlag(8);
                flags = (b & 8) ? (flags | m) : (flags & ~m);
                m = OldEffectShaderFlags_MapShaderFlag(0x10);
                flags = (b & 0x10) ? (flags | m) : (flags & ~m);
                m = OldEffectShaderFlags_MapShaderFlag(0x20);
                flags = (b & 0x20) ? (flags | m) : (flags & ~m);
                m = OldEffectShaderFlags_MapShaderFlag(0x40);
                flags = (b & 0x40) ? (flags | m) : (flags & ~m);
                m = OldEffectShaderFlags_MapShaderFlag(0x80);
                flags = (b < 0) ? (flags | m) : (flags & ~m);

                m = OldEffectShaderFlags_MapParticleFlag(1);
                flags = (oldFlags & 1) ? (flags | m) : (flags & ~m);
                m = OldEffectShaderFlags_MapParticleFlag(2);
                flags = ((oldFlags >> 1) & 1) ? (flags | m) : (flags & ~m);
                m = OldEffectShaderFlags_MapParticleFlag(4);
                flags = ((oldFlags >> 2) & 1) ? (flags | m) : (flags & ~m);
                this->data.flags = flags;
            }
            break;
        }
        case 0x4E4F4349:
            TESTexture_LoadTextureChunk(&this->fillTexture, mod);
            break;
        case 0x444E424F:
            this->LoadObjectBound(mod);
            break;
        case 0x44494445: {
            TagScope scope(0x65);
            ScrapBuf buf(mod->actualChunkSize, 8);
            Opaque_14026b3f0_p* p = (Opaque_14026b3f0_p*)buf.ptr;  // src: GUESS (low)
            mod->ReadData(p, 0x200);
            this->SetFormEditorID((const char*)p);  // EDID string into the editor ID slot
            break;
        }
        case 0x44414D56:
            this->LoadVMData(mod);
            break;
        }

        if (!mod->NextChunk())
            break;
    }

    return true;
}

// sub_14026b760  name: TESEffectShader::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14026b760: refresh two cached form pointers (+0x118, +0x160) when flag bit 3 is clear, then call sub_1401e60b0(self,1).
unsigned int TESEffectShader::InitItemImpl_14026b760() {
    SKD_FN(14026b760);
    unsigned int formFlags = this->formFlags;
    unsigned int shiftedFlags = formFlags >> 3;  // src: GUESS (low)
    if (!(formFlags & 8)) {
        // cached form ID at +0x118; refresh its resolved pointer
        unsigned int uitempInt /* name src: FO4_PDB */ = *(unsigned int*)&this->data.addonModels;  // name was: cachedId (GUESS medium)
        if (uitempInt) {
            TESFile* ctxFile = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&uitempInt, ctxFile);
            TESForm* form = TESForm_GetFormByNumericID(uitempInt);  // src: GUESS (medium)
            this->data.addonModels = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSDebris_TypeDescriptor, 0);
        }
        // second cached ID at +0x160; refresh its pointer the same way
        uitempInt = *(unsigned int*)&this->data.ambientSound;
        if (uitempInt) {
            TESFile* ctxFile2 = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&uitempInt, ctxFile2);
            *(void**)&this->data.ambientSound = BGSAudio_GetSoundDescriptor_59a10(uitempInt);
        }
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return shiftedFlags;  // src: GUESS (low)
}

// sub_14026b820  name: TESEffectShader::PrepareParticleShader  // src: LE_MAP (?PrepareParticleShader@TESEffectShader@@QAEPAVBSParticleShaderProperty@@PAVNiTexture@@0_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 7.2)
// sub_14026b820: creates and attaches BSParticleShaderGeometry, NiAlphaProperty, and particle shader node
void* TESEffectShader::PrepareParticleShader(NiSourceTexture* texture /* src: GUESS (low) */, NiSourceTexture* otherTexture /* src: GUESS (low) */, bool reuseCached /* src: GUESS (medium) */) {
    SKD_FN(14026b820);
    TagScope_14026b820 tag(0x5F);  // src: GUESS (low)

    RefObj* outObj;  // src: GUESS (medium)
    if (!reuseCached || (outObj = (RefObj*)this->cachedParticleShaderProperty, this->cachedParticleShaderGeometry == nullptr)) {
        outObj = new Obj198();
        ParticleGeom* geom = new ParticleGeom();  // src: GUESS (medium)

        Node_14026b820* node = g_pNiNode;  // src: GUESS (medium)
        if (!node) {
            Node_14026b820* newNode = new Node_14026b820();  // src: GUESS (medium)
            Node_14026b820* oldNode = g_pNiNode;  // src: GUESS (medium)
            if (oldNode != newNode) {
                if (newNode)
                    _InterlockedIncrement(&newNode->refCount);
                g_pNiNode = newNode;
                if (oldNode && _InterlockedExchangeAdd(&oldNode->refCount, -1) == 1)
                    ((NiRefObject*)oldNode)->DeleteThis();
            }
            void* mgr = g_pMainShadowSceneNode;  // src: GUESS (low)
            ((NiNode*)mgr)->SetAt2((void*)7, (NiAVObject*)g_pNiNode);
            node = g_pNiNode;
        }

        ((NiNode*)node)->AttachChild((NiAVObject*)geom, true);

        AlphaProp* alphaProp = new AlphaProp();  // src: GUESS (medium)

        if (outObj)
            ((NiAVObject*)outObj)->AttachProperty((NiAlphaProperty*)geom);

        RefObj* prevShader = geom->shaderObj;  // src: GUESS (medium)
        if (prevShader != outObj) {
            if (outObj)
                _InterlockedIncrement(&outObj->refCount);
            geom->shaderObj = outObj;
            if (prevShader && _InterlockedExchangeAdd(&prevShader->refCount, -1) == 1)
                ((NiRefObject*)prevShader)->DeleteThis();
        }

        ((NiAVObject*)geom)->AttachProperty((NiAlphaProperty*)alphaProp);

        sub_14026bb70((char*)this, outObj, alphaProp, texture, otherTexture);  // src: GUESS (low)

        if (reuseCached) {
            BSParticleShaderProperty* prevUnk210 = this->cachedParticleShaderProperty;  // src: GUESS (low)
            if ((RefObj*)prevUnk210 != outObj) {
                if (outObj)
                    _InterlockedIncrement(&outObj->refCount);
                *(RefObj**)&this->cachedParticleShaderProperty = outObj;
                if (prevUnk210 && _InterlockedExchangeAdd(&*(volatile long*)&prevUnk210->_refCount, -1) == 1)
                    prevUnk210->DeleteThis();
            }
            BSParticleShaderGeometry* prevUnk218 = this->cachedParticleShaderGeometry;  // src: GUESS (low)
            if ((RefObj*)prevUnk218 != geom) {
                _InterlockedIncrement(&geom->refCount);
                *(RefObj**)&this->cachedParticleShaderGeometry = geom;
                if (prevUnk218 && _InterlockedExchangeAdd(&*(volatile long*)&prevUnk218->_refCount, -1) == 1)
                    prevUnk218->DeleteThis();
            }
        }
    }
    return outObj;  // src: GUESS (low)
}

// sub_14026bb70  name: TESEffectShader::SetupParticleShader  // src: LE_MAP (?SetupParticleShader@TESEffectShader@@QAEXPAVBSParticleShaderProperty@@PAVNiAlphaProperty@@PAVNiTexture@@2@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.8, 6.8 above the next one)
// Gives a particle shader the settings of this effect shader form: textures, motion, colours over a particle's life, and how the
// particles blend with what is behind them.
// locals: src: GUESS (confidence: high) (named from their use)
void TESEffectShader::SetupParticleShader(BSParticleShaderProperty* shader /* src: GUESS (high) */, NiAlphaProperty* alphaProperty /* src: GUESS (high) */,
                                          NiSourceTexture* particleTexture /* src: GUESS (high) */, NiSourceTexture* paletteTexture /* src: GUESS (high) */) {
    SKD_FN(14026bb70);
    const clib::EffectShaderData& form = this->data;
    const bool colorFromPalette = (form.flags >> 16) & 1;
    const bool alphaFromPalette = (form.flags >> 17) & 1;

    refs::Assign(shader->particleShaderTexture, particleTexture ? particleTexture : g_pNiSourceTexture_12);
    if (!paletteTexture && (colorFromPalette || alphaFromPalette)) paletteTexture = g_pNiSourceTexture_12;
    refs::Assign(shader->particlePaletteTexture, paletteTexture);

    shader->particleLifetime = form.particleShaderParticleLifetime;
    shader->particleLifetimeVariance = form.particleShaderParticleLifetimeVariance;
    shader->birthPositionOffset = form.birthPositionOffset;
    shader->birthPositionVarianceOffset = form.birthPositionOffsetVariance;
    shader->initialSpeedAlongNormal = form.particleShaderInitialSpeedAlongNormal;
    shader->accelerationAlongNormal = form.particleShaderAccelerationAlongNormal;
    shader->initialSpeedAlongNormalVariance = form.particleShaderInitialSpeedAlongNormalVariance;
    shader->initialVelocity1 = form.particleShaderInitialVelocity1;
    shader->initialVelocity2 = form.particleShaderInitialVelocity2;
    shader->intialVelocity3 = form.particleShaderInitialVelocity3;
    shader->acceleration1 = form.particleShaderAcceleration1;
    shader->acceleration2 = form.particleShaderAcceleration2;
    shader->acceleration3 = form.particleShaderAcceleration3;
    shader->particleShaderInitialRotation = form.particleShaderInitialRotation;
    shader->intialRotationVariance = form.particleShaderInitialRotationVariance;
    shader->rotationSpeed = form.particleShaderRotationSpeed;
    shader->rotationSpeedVariance = form.particleShaderRotationSpeedVariance;
    shader->textureCountU = form.textureCountU;
    shader->textureCountV = form.textureCountV;
    shader->explosionWindSpeed = form.explosionWindSpeed;

    const bool animated = (form.flags >> 15) & 1;
    if (animated) {
        sub_141532f60(shader, true);
        shader->animatedStartFrame = form.particleShaderAnimatedStartFrame;
        shader->animatedStartFrameVariance = form.particleShaderAnimatedStartFrameVariance;
        shader->animatedEndFrame = form.particleShaderAnimatedEndFrame;
        shader->animatedLoopStartFrame = form.particleShaderAnimatedLoopStartFrame;
        shader->animatedLoopStartVariance = form.particleShaderAnimatedLoopStartVariance;
        shader->animatedFrameCount = form.particleShaderAnimatedFrameCount;
        shader->animatedFrameCountVariance = form.particleShaderAnimatedFrameCountVariance;
    }
    shader->grayscaleToColor = colorFromPalette;
    shader->particleGreyscaleAlpha = alphaFromPalette;

    shader->colorScale = form.colorScale;
    shader->colorKey1 = ToFloatColor(form.colorKey1, form.colorKey1ColorAlpha);
    shader->colorKey2 = ToFloatColor(form.colorKey2, form.colorKey2ColorAlpha);
    shader->colorKey3 = ToFloatColor(form.colorKey3, form.colorKey3ColorAlpha);
    shader->colorKey1Time = form.colorKey1ColorKeyTime;
    shader->colorKey2Time = form.colorKey2ColorKeyTime;
    shader->colorKey3Time = form.colorKey3ColorKeyTime;
    shader->scaleKey1 = form.particleShaderScaleKey1;
    shader->scaleKey2 = form.particleShaderScaleKey2;
    shader->scaleKey1Time = form.particleShaderScaleKey1Time;
    shader->scaleKey2Time = form.particleShaderScaleKey2Time;

    // NiAlphaProperty: bit 0 turns blending on, bits 1-4 hold the source factor and bits 5-8 the destination factor.
    const unsigned sourceBlend = g_TESEffectShader_SetupParticleShader_data[form.particleShaderSourceBlendMode];
    const unsigned destBlend = g_TESEffectShader_SetupParticleShader_data[form.particleShaderDestBlendMode];
    alphaProperty->alphaFlags = (unsigned short)((alphaProperty->alphaFlags & 0xFE00) | 1 | sourceBlend << 1 | destBlend << 5);

    const bool depthTest = g_TESEffectShader_SetupParticleShader_data_2[form.particleShaderZTestOperation] != 0;  // src: GUESS (medium)
    BSShaderProperty_SetFlags(shader, 0x1F, depthTest);
}

// sub_14026c600  name: TESEffectShader::StartEffectShader  // src: LE_MAP (?StartEffectShader@TESEffectShader@@QAEIPAVNiAVObject@@PAVBSEffectShaderData@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Recursive node visitor: applies sub_14026d4e0 to flag-matching nodes or recurses over children; returns count.
unsigned int TESEffectShader::StartEffectShader(void* root /* src: GUESS (medium) */, Struct_14026c600* filterObj /* src: GUESS (medium) */, unsigned char onlyFlagged /* src: GUESS (medium) */) {
    SKD_FN(14026c600);
    unsigned int count = 0;  // src: GUESS (medium)
    if (root) {
        if (((NiObject*)root)->AsGeometry()) {
            BSShaderProperty* shaderProp = (BSShaderProperty*)((Struct_14026c600_root*)root)->shaderProperty;  // src: GUESS (medium)
            if (shaderProp) {
                if (shaderProp->AcceptsEffectData()) {
                    unsigned long long flagBits;  // src: GUESS (low)
                    if ((this->data.flags & 0x20) == 0 || ((flagBits = shaderProp->flags) & 0x400) != 0 || (flagBits & 0x200000) != 0) {
                        if ((!onlyFlagged || (shaderProp->flags & 0x2000000000000ULL) != 0) && (*(unsigned int*)&shaderProp->flags & 0x4000000) == 0) {
                            count = 1;
                            shaderProp->SetEffectShaderData((volatile long*)filterObj);
                        }
                    }
                }
            }
        } else {
            // Not a leaf: descend into the child array unless the filter rejects this node.
            NiNode* childNode = ((NiObject*)root)->AsNode();  // src: GUESS (medium)
            if (childNode) {
                unsigned char (*filterFn)(void*) = 0;  // src: GUESS (medium)
                if (!filterObj || (filterFn = (unsigned char (*)(void*))filterObj->unk08) == 0 || !filterFn(&(*(unsigned char(*)[264])(&childNode->name.data)))) {
                    unsigned int childIndex = 0;  // src: GUESS (medium)
                    while (childIndex < childNode->children.freeIdx) {
                        count += TESEffectShader_StartEffectShader(this, *ARRAY_ELEMENT(void*, childNode->children.data, childIndex), filterObj, onlyFlagged);  // src: GUESS (low)
                        childIndex++;
                    }
                }
            }
        }
    }
    return count;  // src: GUESS (low)
}

// sub_14026c830  name: TESEffectShader::AnimateEffectShader  // src: LE_MAP (?AnimateEffectShader@TESEffectShader@@QAEXPAVBSEffectShaderData@@MMM_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14026c830: interpolates color/alpha keyframes and updates sine-modulated effect parameters
void TESEffectShader::AnimateEffectShader(Struct_14026c830* dst /* src: GUESS (medium) */, float timeStep /* src: GUESS (low) */, float elapsed /* src: GUESS (low) */, float time /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(14026c830);
    if (!dst)
        return;

    float colorScale = kFloat_0p003921569;  // src: GUESS (medium)
    uint32_t color0Packed = *(uint32_t*)&this->data.fillTextureEffectColorKey1.red;  // src: GUESS (medium)
    uint32_t color1Packed = *(uint32_t*)&this->data.fillTextureEffectColorKey2.red;  // src: GUESS (medium)
    float* keyTimes = &this->data.fillTextureEffectColorKeyScaleTimeColorKey1Time;  // src: GUESS (medium)

    Color4 keyColors[3];  // src: GUESS (medium)
    keyColors[0].r = (float)(uint8_t)(color0Packed)*colorScale;
    keyColors[0].g = (float)(uint8_t)(color0Packed >> 8) * colorScale;
    keyColors[0].b = (float)(uint8_t)(color0Packed >> 16) * colorScale;
    keyColors[0].a = 0.0f;

    keyColors[1].r = (float)(uint8_t)(color1Packed)*colorScale;
    keyColors[1].g = (float)(uint8_t)(color1Packed >> 8) * colorScale;
    keyColors[1].b = (float)(uint8_t)(color1Packed >> 16) * colorScale;
    keyColors[1].a = 0.0f;

    uint32_t color2Packed = *(uint32_t*)&this->data.fillTextureEffectColorKey3.red;  // src: GUESS (medium)
    keyColors[2].r = (float)(uint8_t)(color2Packed)*colorScale;
    keyColors[2].g = (float)(uint8_t)(color2Packed >> 8) * colorScale;
    keyColors[2].b = (float)(uint8_t)(color2Packed >> 16) * colorScale;
    keyColors[2].a = 0.0f;

    float clampedTime = keyTimes[2];  // src: GUESS (medium)
    if (time <= clampedTime) {
        float firstKeyTime = keyTimes[0];  // src: GUESS (low)
        clampedTime = (firstKeyTime > time) ? firstKeyTime : time;
    }

    uint32_t idx = 0;  // src: GUESS (medium)
    for (; idx < 3; ++idx) {
        if (clampedTime <= keyTimes[idx])
            break;
    }

    uint32_t prevIdx = (idx == 0) ? 0 : (idx - 1);  // src: GUESS (medium)
    float tCur = keyTimes[idx];  // src: GUESS (medium)
    float tPrev = keyTimes[prevIdx];  // src: GUESS (medium)
    Color4 outColor = keyColors[prevIdx];  // src: GUESS (medium)
    if (tPrev != tCur) {
        float frac = (clampedTime - tPrev) / (tCur - tPrev);  // src: GUESS (medium)
        Color4 curColor = keyColors[idx];  // src: GUESS (medium)
        outColor.r += (curColor.r - keyColors[prevIdx].r) * frac;
        outColor.g += (curColor.g - keyColors[prevIdx].g) * frac;
        outColor.b += (curColor.b - keyColors[prevIdx].b) * frac;
        outColor.a += (curColor.a - keyColors[prevIdx].a) * frac;
    }
    *(Color4*)((Struct_14026c830_dst*)dst)->fillColor = outColor;

    float clampedTime2 = keyTimes[2];  // src: GUESS (medium)
    if (time <= clampedTime2) {
        float firstKeyTime = keyTimes[0];  // src: GUESS (low)
        clampedTime2 = (firstKeyTime > time) ? firstKeyTime : time;
    }

    uint32_t idx2 = 0;  // src: GUESS (medium)
    for (; idx2 < 3; ++idx2) {
        if (clampedTime2 <= keyTimes[idx2])
            break;
    }

    uint32_t prevIdx2 = (idx2 == 0) ? 0 : (idx2 - 1);  // src: GUESS (medium)
    float tCur2 = keyTimes[idx2];  // src: GUESS (medium)
    float tPrev2 = keyTimes[prevIdx2];  // src: GUESS (medium)
    float* keyVals = &this->data.fillTextureEffectColorKeyScaleTimeColorKey1Scale;  // src: GUESS (medium)
    float prevVal = keyVals[prevIdx2];  // src: GUESS (medium)
    float outVal;  // src: GUESS (medium)
    if (tPrev2 == tCur2) {
        outVal = prevVal;
    } else {
        float frac2 = (clampedTime2 - tPrev2) / (tCur2 - tPrev2);  // src: GUESS (medium)
        outVal = (keyVals[idx2] - prevVal) * frac2 + prevVal;
    }
    dst->unk4C = outVal;

    float val1 = TESEffectShader_AnimateValue(  // src: GUESS (medium)
        this,
        dst->unk50,
        timeStep,
        elapsed,
        flag,
        this->data.fillTextureEffectAlphaFadeInTime,
        this->data.fillTextureEffectAlphaFadeOutTime,
        this->data.fillTextureEffectFullAlphaTime,
        this->data.fillTextureEffectFullAlphaRatio,
        this->data.fillTextureEffectPersistentAlphaRatio,
        fEffectShaderFillEdgeMinFadeRate);
    dst->unk50 = val1;

    float phase = time * kFloat_6p283185;  // src: GUESS (medium)
    float sin1 = sinf(phase * this->data.fillTextureEffectAlphaPulseFrequency);  // src: GUESS (medium)
    float one = kFloat_1_copy10;  // src: GUESS (medium)
    float mod1 = (sin1 * this->data.fillTextureEffectAlphaPulseAmplitude + one) * val1;  // src: GUESS (medium)
    if (mod1 < 0.0f)
        mod1 = 0.0f;
    if (mod1 > one)
        mod1 = one;
    dst->unk38 = mod1;

    float val2 = TESEffectShader_AnimateValue(  // src: GUESS (medium)
        this,
        dst->unk54,
        timeStep,
        elapsed,
        flag,
        this->data.edgeEffectAlphaFadeInTime,
        this->data.edgeEffectAlphaFadeOutTime,
        this->data.edgeEffectFullAlphaTime,
        this->data.edgeEffectFullAlphaRatio,
        this->data.edgeEffectPersistentAlphaRatio,
        fEffectShaderFillEdgeMinFadeRate);
    dst->unk54 = val2;

    float sin2 = sinf(phase * this->data.edgeEffectAlphaPulseFrequency);  // src: GUESS (medium)
    float mod2 = (sin2 * this->data.edgeEffectAlphaPulseAmplitude + one) * val2;  // src: GUESS (medium)
    if (mod2 < 0.0f)
        mod2 = 0.0f;
    if (mod2 > one)
        mod2 = one;
    dst->unk48 = mod2;

    dst->unk58 += timeStep * this->data.fillTextureEffectTextureAnimationSpeedU;
    dst->unk5C += timeStep * this->data.fillTextureEffectTextureAnimationSpeedV;

    float rangeStart = this->data.holesStartTime;  // src: GUESS (medium)
    float rangeEnd = this->data.holesEndTime;  // src: GUESS (medium)
    int64_t alphaByte;  // src: GUESS (medium)
    if (rangeStart == rangeEnd) {
        alphaByte = this->data.holesStartVal;
    } else {
        float rangeT;  // src: GUESS (low)
        if (time > rangeEnd) {
            rangeT = rangeEnd;
        } else {
            rangeT = (rangeStart > time) ? rangeStart : time;
        }
        float rangeV0 = this->data.holesStartVal;  // src: GUESS (low)
        float rangeV1 = this->data.holesEndVal;  // src: GUESS (low)
        float interp = ((rangeT - rangeStart) / (rangeEnd - rangeStart)) * (rangeV1 - rangeV0) + rangeV0;  // src: GUESS (low)
        alphaByte = interp;
    }
    dst->unk7C = alphaByte;
}

// sub_14026cef0  name: TESEffectShader::AnimateEdgeEffectAlpha  // src: FO4_PDB (order: between 14026b760 and 14026d190; same size, bytes alike, no other candidate close; FO4 size 116, here 116)
// sub_14026cef0: forwards this-object floats (a1[0x24..0x28]) and a flag to sub_14026ce10.
float TESEffectShader::AnimateEdgeEffectAlpha(float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, float z /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(14026cef0);
    TESEffectShader* self /* src: GUESS (medium) */ = this;
    // Argument order is fixed by the callee's signature; offsets 0x26 and 0x25 are intentionally swapped.
    return ((float (*)(void* self, float a2, float a3, float a4, char a5, float f6, float f7, float f8, float f9, float f10, float f11))TESEffectShader_AnimateValue)(self, x, y, z, flag,
                                                                                                                                                                      self->data.particleShaderParticleBirthRampUpTime, self->data.particleShaderParticleBirthRampDownTime, self->data.particleShaderFullParticleBirthTime, self->data.particleShaderFullParticleBirthRatio, self->data.particleShaderPersistantParticleCount,
                                                                                                                                                                      fEffectShaderParticleMinFadeRate);
}

// sub_14026d350  name: TESEffectShader::~TESEffectShader  // src: COMMONLIB (vtable slot 0x0: ~TESEffectShader() override)
// sub_14026d350: TESEffectShader-style scalar dtor (vptr, 2 refcount releases, 5 member dtors, base dtor, optional free of 0x220 bytes).
TESEffectShader* TESEffectShader::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14026d350);
    *((void**)this) = vtbl_141810b78;
    // Drop the refcounted handle at +0x218; free it when the last reference goes.
    BSParticleShaderGeometry* handle218 = this->cachedParticleShaderGeometry;  // src: GUESS (medium)
    if (handle218 && _InterlockedExchangeAdd((volatile long*)&handle218->_refCount, -1) == 1)
        ((NiRefObject*)handle218)->DeleteThis();
    // Same release for the handle at +0x210.
    BSParticleShaderProperty* handle210 = this->cachedParticleShaderProperty;  // src: GUESS (medium)
    if (handle210 && _InterlockedExchangeAdd((volatile long*)&handle210->_refCount, -1) == 1)
        ((NiRefObject*)handle210)->DeleteThis();
    TESTexture_dtor_f2a20((void**)&this->particlePaletteTexture);
    TESTexture_dtor_f2a20((void**)&this->membranePaletteTexture);
    TESTexture_dtor_f2a20((void**)&this->holesTexture);
    TESTexture_dtor_f2a20((void**)&this->particleShaderTexture);
    TESTexture_dtor_f2a20((void**)&this->fillTexture);
    this->TESForm::Destruct();
    // Bit 0 of flags requests freeing the 0x220-byte object.
    if (flags & 1)
        operator_delete_sized(this, 0x220);
    return this;
}

// sub_14026c030  name: TESEffectShader::StopParticleEmitter  // src: LE_MAP (?StopParticleEmitter@TESEffectShader@@QAEXPAVBSParticleShaderEmitter@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 9.1)
// sub_14026c030 -- when emitter's child object (+0x10) passes sub_1415335a0 and its flag word (+0x160) is zero, release
// the two cached refcounted handles at self+0x210 / self+0x218 whose identity matches the object's +0x160 / +0x168 links.
void TESEffectShader::StopParticleEmitter(BSParticleShaderCollisionEmitter* emitter /* src: GUESS (medium) */) {
    SKD_FN(14026c030);
    if (emitter == nullptr) {
        return;
    }
    BSParticleShaderProperty* propObj = emitter->property;  // src: GUESS (medium)
    if (propObj == nullptr) {
        return;
    }
    sub_1415335a0(propObj, emitter);
    if ((int)propObj->particleEmitters.size != 0) {
        return;
    }
    BSParticleShaderProperty* cachedA = this->cachedParticleShaderProperty;  // src: GUESS (low)
    void** linkB = (void**)propObj->particleShaderGeometry;  // src: GUESS (low)
    if ((void**)cachedA == (void**)propObj && cachedA != nullptr) {
        this->cachedParticleShaderProperty = nullptr;
        long prevRefs = _InterlockedExchangeAdd((volatile long*)&*(int*)&cachedA->_refCount, -1);  // src: GUESS (high)
        if ((int)prevRefs == 1) {
            ((NiRefObject*)cachedA)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
        }
    }
    BSParticleShaderGeometry* cachedB = this->cachedParticleShaderGeometry;  // src: GUESS (low)
    if ((void**)cachedB == linkB && cachedB != nullptr) {
        this->cachedParticleShaderGeometry = nullptr;
        long prevRefs = _InterlockedExchangeAdd((volatile long*)&*(int*)&cachedB->_refCount, -1);  // src: GUESS (high)
        if ((int)prevRefs == 1) {
            ((NiRefObject*)cachedB)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
        }
    }
}

// sub_14026c270  name: TESEffectShader::ResetEffectShaderData  // src: LE_MAP (?ResetEffectShaderData@TESEffectShader@@QAEXAAVBSEffectShaderData@@PAVNiAVObject@@PAVNiTexture@@22@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14026c270: initializes effect shader material/property state from descriptor
void TESEffectShader::ResetEffectShaderData(void* state__p, NiAVObject* root /* src: GUESS (medium) */, void* primaryTex__p, void* auxTex__p, void* fallbackTex__p) {
    SKD_FN(14026c270);
    Struct_14026c270_state* state /* src: GUESS (medium) */ = (Struct_14026c270_state*)state__p;
    RefObj_14026c270* primaryTex /* src: GUESS (low) */ = (RefObj_14026c270*)primaryTex__p;
    RefObj_14026c270* auxTex /* src: GUESS (low) */ = (RefObj_14026c270*)auxTex__p;
    RefObj_14026c270* fallbackTex /* src: GUESS (low) */ = (RefObj_14026c270*)fallbackTex__p;
    // packed RGB colour words taken from the descriptor
    uint32_t colorPacked1 = *(uint32_t*)&this->data.fillTextureEffectColorKey1.red;  // src: GUESS (medium)
    uint32_t colorPacked2 = *(uint32_t*)&this->data.edgeEffectColor.red;  // src: GUESS (medium)

    if (primaryTex) {
        SetRefNonNull((RefObj_14026c270**)(&state->primaryTexture), primaryTex);
    } else {
        SetRef((RefObj_14026c270**)(&state->primaryTexture), (RefObj_14026c270*)g_pNiSourceTexture_11);
    }

    // fall back to the default texture when flag bits 1-2 are set and none was supplied
    RefObj_14026c270* resolvedTex = fallbackTex;  // src: GUESS (medium)
    if ((*(uint8_t*)&this->data.flags & 6) != 0) {
        if (!resolvedTex) {
            resolvedTex = (RefObj_14026c270*)g_pNiSourceTexture_12;
        }
    }
    if (resolvedTex) {
        SetRefNonNull((RefObj_14026c270**)(&state->fallbackTexture), resolvedTex);
    }

    if (auxTex) {
        SetRefNonNull((RefObj_14026c270**)(&state->auxTexture), auxTex);
    }

    const float colorScale = 0.0039215689f;  // src: GUESS (high) byte-to-float factor 1/255
    __m128 packedVec;  // src: GUESS (medium)

    packedVec.m128_i32[3] = 0;
    float colorR1 = (float)(uint8_t)(colorPacked1)*colorScale;  // src: GUESS (medium)
    float colorG1 = (float)(uint8_t)(colorPacked1 >> 8) * colorScale;  // src: GUESS (medium)
    float colorB1 = (float)(uint8_t)(colorPacked1 >> 16) * colorScale;  // src: GUESS (medium)
    packedVec = PackVec4(packedVec, colorR1, colorG1, colorB1);
    _mm_storeu_ps(&state->fillColor, packedVec);

    packedVec.m128_i32[3] = 0;
    float rawR2 = (float)(uint8_t)(colorPacked2);  // src: GUESS (medium)
    float rawG2 = (float)(uint8_t)(colorPacked2 >> 8);  // src: GUESS (medium)
    float rawB2 = (float)(uint8_t)(colorPacked2 >> 16);  // src: GUESS (medium)
    float colorR2 = rawR2 * colorScale;  // src: GUESS (medium)
    float colorG2 = rawG2 * colorScale;  // src: GUESS (medium)
    float colorB2 = rawB2 * colorScale;  // src: GUESS (medium)
    packedVec = PackVec4(packedVec, colorR2, colorG2, colorB2);
    _mm_storeu_ps(&state->edgeColor, packedVec);

    // float at 0x50 comes from descriptor 0x74 only when the 0x34/0x38 pair is zero
    if (this->data.fillTextureEffectAlphaFadeInTime == 0.0f && this->data.fillTextureEffectFullAlphaTime == 0.0f) {
        state->fillAlpha = this->data.fillTextureEffectFullAlphaRatio;
    } else {
        state->fillAlpha = 0.0f;
    }

    float secondaryFloat = 0.0f;  // src: GUESS (low)
    if (this->data.edgeEffectAlphaFadeInTime == 0.0f && this->data.edgeEffectFullAlphaTime == 0.0f) {
        secondaryFloat = this->data.edgeEffectFullAlphaRatio;
    }
    state->secondaryFloat = secondaryFloat;

    state->unk58 = 0;
    state->fillTextureScaleU = *(uint32_t*)&this->data.fillTextureEffectTextureScaleU;
    state->fillTextureScaleV = *(uint32_t*)&this->data.fillTextureEffectTextureScaleV;
    state->edgeFalloff = *(uint32_t*)&this->data.edgeEffectFallOff;

    if (root) {
        // doubled bound radius of the root object
        float doubledRadius = root->worldBound.radius;  // src: GUESS (medium)
        state->boundDiameter = doubledRadius + doubledRadius;
    }

    packedVec.m128_i32[3] = 0;
    state->srcBlendMode = ((int*)g_TESEffectShader_SetupParticleShader_data)[*(int*)&this->data.membraneShaderSourceBlendMode];
    state->destBlendMode = ((int*)g_TESEffectShader_SetupParticleShader_data)[*(int*)&this->data.membraneShaderDestBlendMode];
    state->zTestFunction = ((int*)g_TESEffectShader_SetupParticleShader_data_2)[*(int*)&this->data.membraneShaderZTestFunction];
    state->holesStartValue = (uint8_t)(int64_t)this->data.holesStartVal;
    // individual flag bits of the descriptor word at 0x1B0
    state->unk7D = (this->data.flags >> 1) & 1;
    state->unk7E = (this->data.flags >> 2) & 1;
    state->unk7F = (this->data.flags >> 6) & 1;
    state->unk80 = (this->data.flags >> 7) & 1;
    state->unk81 = (this->data.flags >> 8) & 1;
    state->unk82 = (this->data.flags >> 9) & 1;

    // bit 4 selects an inverted-offset variant of the second colour
    if (((this->data.flags >> 4) & 1) != 0) {
        float invR = (rawR2 - 255.0f) * colorScale;  // src: GUESS (medium)
        float invG = (rawG2 - 255.0f) * colorScale;  // src: GUESS (medium)
        float invB = (rawB2 - 255.0f) * colorScale;  // src: GUESS (medium)
        packedVec = PackVec4(packedVec, invR, invG, invB);
    } else {
        packedVec = PackVec4(packedVec, colorR2, colorG2, colorB2);
    }
    _mm_storeu_ps(&state->edgeColor, packedVec);
}

// sub_14026c750  name: TESEffectShader::StopEffectShader  // src: LE_MAP (?StopEffectShader@TESEffectShader@@QAEXPAVNiAVObject@@PAVBSEffectShaderData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14026c750 -- recursive scene-graph walk: for a node that is a leaf geometry (vslot 7
// non-null) with an attached object (+0x128) whose owner (+0x68) equals `filter`, tail-call
// sub_14026d4e0(attached, 0); for a node container (vslot 3 result) recurse into every child
// (count: 16-bit at +0x122, array at +0x118) unless `filter`'s callback (at +8) says to skip it.
void TESEffectShader::StopEffectShader(void* node__p, void* filter__p) {
    SKD_FN(14026c750);
    Struct_14026c750_node* node /* src: GUESS (medium) */ = (Struct_14026c750_node*)node__p;
    Struct_14026c750_filter* filter /* src: GUESS (medium) */ = (Struct_14026c750_filter*)filter__p;
    if (node == 0) return;
    if (((NiObject*)node)->AsGeometry() == nullptr) {
        NiNode* container = ((NiObject*)node)->AsNode();  // src: GUESS (medium)
        if (container != 0) {
            // filter callback at +8 decides whether this subtree is skipped
            if (filter != 0 && filter->filterCallback != nullptr &&
                (((char (*)(void*))filter->filterCallback))(&(*(unsigned char(*)[264])(&container->name.data))))
                return;
            unsigned index = 0;  // src: GUESS (medium)
            if (container->children.freeIdx != 0) {
                do {
                    TESEffectShader_StopEffectShader(this, (Struct_14026c750_node*)(((long long**)container->children.data)[(unsigned long long)index]), filter);
                    index++;
                } while (index < container->children.freeIdx);
            }
        }
    } else {
        BSShaderProperty* attached = (BSShaderProperty*)node->attached;  // src: GUESS (medium)
        if (attached != 0 && (long long)attached->effectData == (long long)filter) attached->SetEffectShaderData(0);
    }
}

// sub_14026ce10  name: TESEffectShader::AnimateValue  // src: FO4_PDB (?AnimateValue@TESEffectShader@@QEAAMMMM_NMMMMMM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 8.5 above the next one)
// Envelope value step function (attack/hold/decay/sustain/release curve evaluation)
// body: MUDCRAB (unmapped/support/TESEffectShader_26ce10.cpp)
float TESEffectShader::AnimateValue(float curVal, float dt, float elapsed, bool releaseFlag, float attackTime, float decayTime, float holdTime, float peakLevel, float sustainLevel, float minRate) {
    SKD_FN(14026ce10);
    float value;
    if (releaseFlag && elapsed > attackTime + holdTime) {
        value = 0.0f;
        if (decayTime > value) {
            float rate = sustainLevel;
            if (sustainLevel == value)
                rate = peakLevel;
            rate /= decayTime;
            rate = rate > minRate ? rate : minRate;
            const float res = curVal - rate * dt;
            value = res > value ? res : value;
        }
    } else if (!(elapsed >= attackTime)) {
        value = peakLevel;
        const float res = (dt / attackTime) * value + curVal;
        value = res < value ? res : value;
    } else {
        elapsed -= attackTime;
        if (!(elapsed >= holdTime)) {
            value = peakLevel;
        } else {
            elapsed -= holdTime;
            if (!(elapsed >= decayTime)) {
                const float res = curVal - std::abs(peakLevel - sustainLevel) * (dt / decayTime);
                value = res > sustainLevel ? res : sustainLevel;
            } else {
                value = sustainLevel;
            }
        }
    }
    return value;
}

// sub_14026d020  name: TESEffectShader::UpdateSharedParticleSystems  // src: LE_MAP (?UpdateSharedParticleSystems@TESEffectShader@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 9.5)
// sub_14026d020: purge/release entries in singleton DAT_1431a5468 under TLS tag 0x5F
// static
void TESEffectShader::UpdateSharedParticleSystems() {
    SKD_FN(14026d020);
    TagScope_14026d020 tagScope(0x5F);  // src: GUESS (medium) TLS tag held for the whole purge
    Struct_14026d020_manager* manager = (Struct_14026d020_manager*)(*(void**)&g_pNiNode);  // src: GUESS (medium) singleton manager
    if (manager) {
        uint32_t entryIndex = 0;  // src: GUESS (medium) entry index
        if (manager->childCount != 0) {
            do {
                RefObj_14026d020** arr = (RefObj_14026d020**)manager->children;  // src: GUESS (medium) entry table
                RefObj_14026d020* item = arr[entryIndex];  // src: GUESS (medium) current entry
                if (item) {
                    Struct_141533780* subRec = (Struct_141533780*)item->subObj;  // src: GUESS (medium) entry sub-object
                    if (subRec && (subRec->unk160 != 0 || subRec->unk08 != 1)) {
                        BSParticleShaderProperty_UpdateGeometryBounds(subRec);
                    } else {
                        RefGuard guard(item);  // src: GUESS (medium) keeps entry alive during call
                        void* mgrRef = (*(void**)&g_pNiNode);  // src: GUESS (low) manager reloaded for virtual call
                        ((void (*)(void*, unsigned int))(*(const NiNode_vtbl**)mgrRef)->DetachChildAt2)(mgrRef, entryIndex);
                        QueueNiRefObjectForDeferredRelease(&guard.p);
                    }
                    manager = (Struct_14026d020_manager*)(*(void**)&g_pNiNode);
                }
                ++entryIndex;
            } while (entryIndex < manager->childCount);
        }
        EndArg endArg;  // src: GUESS (medium) end-of-purge argument
        endArg.a = 0.0f;
        endArg.b = 0;
        NiAVObject_Update((NiAVObject*)manager, (NiUpdateData*)&endArg);  // NiAVObject::Update
    }
}

// sub_14026cd30  name: TESEffectShader::ComputeEnvelopeStep  // src: GUESS (confidence: low) (thin wrapper; loads six float fields from self and forwards to EnvelopeStep)
// sub_14026cd30: forwards 11-arg call to sub_14026ce10, loading float fields/global from *self  (a2/a3 are floats: retail forwards xmm1/xmm2 untouched)
double TESEffectShader::ComputeEnvelopeStep(float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */, float value2 /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(14026cd30);
    return ((double (*)(TESEffectShader* self /* src: GUESS (medium) */, float a2, float a3, float a4, char flag /* src: GUESS (low) */, float f6, float f7, float f8, float f9, float f10, float f11))TESEffectShader_AnimateValue)(this, value0, value1, value2, flag, this->data.fillTextureEffectAlphaFadeInTime, this->data.fillTextureEffectAlphaFadeOutTime, this->data.fillTextureEffectFullAlphaTime, this->data.fillTextureEffectFullAlphaRatio, this->data.fillTextureEffectPersistentAlphaRatio, fEffectShaderFillEdgeMinFadeRate);
}

// sub_14026cda0  name: TESEffectShader::EnvelopeStepWrapper  // src: GUESS (confidence: low) (thin wrapper packing self's float fields and a global into sub_14026ce10 EnvelopeStep)
// sub_14026cda0: forwards self's float fields and flags to sub_14026ce10 (11 args, 7 on stack).  (x/y/z are floats: retail forwards xmm1/xmm2 untouched)
float TESEffectShader::EnvelopeStepWrapper(float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, float z /* src: GUESS (low) */, char flags /* src: GUESS (low) */) {
    SKD_FN(14026cda0);
    return ((float (*)(TESEffectShader* a1, float a2, float a3, float a4, char a5, float f6, float f7, float f8, float f9, float f10, float f11))TESEffectShader_AnimateValue)(this, x, y, z, flags, this->data.edgeEffectAlphaFadeInTime, this->data.edgeEffectAlphaFadeOutTime, this->data.edgeEffectFullAlphaTime, this->data.edgeEffectFullAlphaRatio, this->data.edgeEffectPersistentAlphaRatio, fEffectShaderFillEdgeMinFadeRate);
}

// sub_14026cfd0  name: TESEffectShader::GetMaxAxisExtentSum  // src: GUESS (confidence: low) (sums two triples of float fields indices 0x0D-0x0F, 0x17-0x19 and returns their max)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14026cfd0: returns the max of two 3-component float sums on the object.
float TESEffectShader::GetMaxAxisExtentSum() {
    SKD_FN(14026cfd0);
    float edgeExtentSum = (this->data.edgeEffectFullAlphaTime + this->data.edgeEffectAlphaFadeInTime) + this->data.edgeEffectAlphaFadeOutTime;  // src: GUESS (low)
    float fillExtentSum = (this->data.fillTextureEffectFullAlphaTime + this->data.fillTextureEffectAlphaFadeInTime) + this->data.fillTextureEffectAlphaFadeOutTime;  // src: GUESS (low)
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(edgeExtentSum), _mm_set_ss(fillExtentSum)));
}

// sub_14026d000  name: TESEffectShader::ShaderReferenceEffect_GetMaxExtent  // src: GUESS (confidence: low) (returns max of two float pair sums; sole named caller is ShaderReferenceEffect::Update)
// sub_14026d000: returns max(p[0x18] + p[0x17], p[0xE] + p[0xD])
float TESEffectShader::ShaderReferenceEffect_GetMaxExtent() {
    SKD_FN(14026d000);
    float sumHigh = this->data.edgeEffectFullAlphaTime + this->data.edgeEffectAlphaFadeInTime;  // src: GUESS (medium) pair sum at 0x17/0x18
    float sumLow = this->data.fillTextureEffectFullAlphaTime + this->data.fillTextureEffectAlphaFadeInTime;  // src: GUESS (medium) pair sum at 0x0D/0x0E
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(sumHigh), _mm_set_ss(sumLow)));
}
