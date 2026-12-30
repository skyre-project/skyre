// TESWaterNormals: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWaterNormals.h
#include "types/NiSourceTexture.h"
#include "types/TESWaterNormals.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/TESWaterForm.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "types/BSWaterShaderMaterial.h"

namespace {
// Struct_140528c30_SlotData_slot: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140528c30_SlotData_slot {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x18];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140528c30_SlotData_slot) == 0x30, "Struct_140528c30_SlotData_slot layout");
}

namespace {
// Struct_140528cd0_prop: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140528cd0_prop {
    unsigned char _pad_0[0x100];
    float scrollOffsets;  // 100  src: GUESS (medium)
    unsigned char _pad_104[0xC];
    float extraScrollOffsets;  // 110  src: GUESS (low)
    unsigned char _pad_114[0x4];
    float uvLast;                       // 118  src: GUESS (low)
    float uvFourth;                       // 11C  src: GUESS (low)
};
static_assert(sizeof(Struct_140528cd0_prop) == 0x120, "Struct_140528cd0_prop layout");
}
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" char DAT_1418e5e88[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" unsigned int TESWaterForm_GetNoiseTextureNameLength(TESWaterForm* self, int idx);  // 1403070b0
extern "C" int BSTextureDB_Request(const char* name, long long* out, bool p3, char p4, unsigned p5, unsigned p6, unsigned char p7);  // 140fd3840
extern "C" bool TESWaterForm_TestFlags_07010(char* a);  // 140307010
extern "C" bool TESWaterForm_TestFlags_07060(char* a);  // 140307060
extern "C" long long* NiPointer_NiSourceTexture_assign(long long** dst, long long* nv);  // 140434810
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float crt_fmodf(float x, float y);  // 1415a988e
extern "C" char* DAT_143336448;
extern "C" float DAT_1418121c8;
extern "C" double DAT_143204040;
namespace {

// texture slot object valid for transfer: kind field (flags & 0x70000000) == 0x30000000 and has data at +0x28
__forceinline long long* SlotData(Struct_140528c30_SlotData_slot* slot) {
    if (slot && ((((slot->unk0C & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) == 0)) {
        return (long long*)slot->unk28;
    }
    return 0;
}

// ref-counted pointer assignment of the shared default into *(owner + off)
__forceinline void AssignDefault(char* owner, int off) {
    char* g = g_pNiSourceTexture_12;
    char* old = *(char**)(owner + off);
    if (old != g) {
        if (g)
            _InterlockedIncrement((volatile long*)&((NiRefObject*)g)->_refCount);
        *(char**)(owner + off) = g;
        if (old && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}

__forceinline float Wrap01(float v) {
    if (v > 1.0f)
        return crt_fmodf(v, 1.0f);
    if (v >= 0.0f)
        return v;
    return crt_fmodf(v, 1.0f) + 1.0f;
}

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140528c30  name: TESWaterNormals::~TESWaterNormals  // src: GUESS (confidence: high) (sets vtbl to TESWaterNormals then resets to NiRefObject vtbl, releases ref slots, decrements global )
void* TESWaterNormals::Destruct() {
    SKD_FN(140528c30);
    *(char**)this = TESWaterNormals_vftable;
    // Slots +0x30..+0x40 are cleared before release when non-null; +0x48 and the rest are released unconditionally.
    NiSourceTexture* ref30 = this->noiseLayer0;  // src: GUESS (low) (ref slot at +0x30)
    if (ref30) {
        this->noiseLayer0 = nullptr;
        ReleasePooledNodeRef(ref30);
    }
    NiSourceTexture* ref38 = this->noiseLayer1;  // src: GUESS (low) (ref slot at +0x38)
    if (ref38) {
        this->noiseLayer1 = nullptr;
        ReleasePooledNodeRef(ref38);
    }
    NiSourceTexture* ref40 = this->noiseLayer2;  // src: GUESS (low) (ref slot at +0x40)
    if (ref40) {
        this->noiseLayer2 = nullptr;
        ReleasePooledNodeRef(ref40);
    }
    ReleasePooledNodeRef(this->noiseLayer3);
    ReleasePooledNodeRef(this->noiseLayer2);
    ReleasePooledNodeRef(this->noiseLayer1);
    ReleasePooledNodeRef(this->noiseLayer0);
    *(char**)this = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return NiRefObject_vftable;
}

// sub_140528cd0  name: TESWaterNormals::Update  // src: LE_MAP (?Update@TESWaterNormals@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 6.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// TESWater per-frame refresh of the water shader parameters (a1 = water render object; a1[3] = the TESWaterForm).
// When the form's "dirty" byte (+0x23C) is set: load the form's texture names (slots 0..3) into a1[6..9], copy each
// loaded texture's data pointer (+0x28) into the shader property's slots at +0x40/+0x48/+0x50/+0x58 (falling back to
// the shared default DAT_143336448, which marks the form dirty again), then clear/re-set the dirty byte.
// Always: compute the six scrolling UV offsets (sin/cos-like pair from sub_1415a8050 of angle * deg2rad, scaled by the
// form's speeds and a double constant), wrap each into [0,1] with fmodf and write them (as two float4s) to the property.
void TESWaterNormals::Update() {
    SKD_FN(140528cd0);
    TESWaterForm* form = (TESWaterForm*)((long long)this->waterType);  // src: GUESS (high) (water[3] is the TESWaterForm per comment)
    if (!form)
        return;

    if (*(unsigned char*)&form->pad23C) {
        if (TESWaterForm_GetNoiseTextureNameLength(form, 0)) {
            const char* texName0 = (const char*)form->GetNoiseTexture(0);  // src: GUESS (medium)
            BSTextureDB_Request(texName0, (long long*)this + 6, 0, 0, 3, 0, 0);
        }
        if (!TESWaterForm_TestFlags_07010((char*)form) || TESWaterForm_TestFlags_07060((char*)form)) {
            if (TESWaterForm_GetNoiseTextureNameLength(form, 1)) {
                const char* texName1 = (const char*)form->GetNoiseTexture(1);  // src: GUESS (medium)
                BSTextureDB_Request(texName1, (long long*)this + 7, 0, 0, 3, 0, 0);
            }
            if (TESWaterForm_GetNoiseTextureNameLength(form, 2)) {
                const char* texName2 = (const char*)form->GetNoiseTexture(2);  // src: GUESS (medium)
                BSTextureDB_Request(texName2, (long long*)this + 8, 0, 0, 3, 0, 0);
            }
        }
        char dirtyFlag = 0;  // src: GUESS (medium) (set when the default texture was used)
        if (TESWaterForm_TestFlags_07010((char*)form) && TESWaterForm_GetNoiseTextureNameLength(form, 3)) {
            const char* texName3 = (const char*)form->GetNoiseTexture(3);  // src: GUESS (medium)
            BSTextureDB_Request(texName3, (long long*)this + 9, 0, 0, 3, 0, 0);
        }
        {
            long long* texData = SlotData((Struct_140528c30_SlotData_slot*)(long long*)(long long)this->noiseLayer0);  // src: GUESS (medium)
            if (texData) {
                NiPointer_NiSourceTexture_assign((long long**)&this->waterMaterial->normalTexture1, texData);
            } else {
                AssignDefault((char*)(long long)this->waterMaterial, offsetof(BSWaterShaderMaterial, normalTexture1));
                dirtyFlag = 1;
            }
        }
        if (!TESWaterForm_TestFlags_07010((char*)form) || TESWaterForm_TestFlags_07060((char*)form)) {
            long long* texData = SlotData((Struct_140528c30_SlotData_slot*)(long long*)(long long)this->noiseLayer0);  // src: GUESS (medium)
            if (texData) {
                NiPointer_NiSourceTexture_assign((long long**)&this->waterMaterial->normalTexture1, texData);
            } else {
                AssignDefault((char*)(long long)this->waterMaterial, offsetof(BSWaterShaderMaterial, normalTexture1));
                dirtyFlag = 1;
            }
            texData = SlotData((Struct_140528c30_SlotData_slot*)(long long*)(long long)this->noiseLayer1);
            if (texData) {
                NiPointer_NiSourceTexture_assign((long long**)&this->waterMaterial->normalTexture2, texData);
            } else {
                AssignDefault((char*)(long long)this->waterMaterial, offsetof(BSWaterShaderMaterial, normalTexture2));
                dirtyFlag = 1;
            }
            texData = SlotData((Struct_140528c30_SlotData_slot*)(long long*)(long long)this->noiseLayer2);
            if (texData) {
                NiPointer_NiSourceTexture_assign((long long**)&this->waterMaterial->normalTexture3, texData);
            } else {
                AssignDefault((char*)(long long)this->waterMaterial, offsetof(BSWaterShaderMaterial, normalTexture3));
                dirtyFlag = 1;
            }
        }
        if (TESWaterForm_TestFlags_07010((char*)form)) {
            long long* texData = SlotData((Struct_140528c30_SlotData_slot*)(long long*)(long long)this->noiseLayer3);  // src: GUESS (medium)
            if (texData) {
                NiPointer_NiSourceTexture_assign((long long**)&this->waterMaterial->normalTexture4, texData);
            } else {
                NiPointer_NiSourceTexture_assign((long long**)&this->waterMaterial->normalTexture4, (long long*)g_pNiSourceTexture_12);
                dirtyFlag = 1;
            }
        }
        *(char*)&form->pad23C = dirtyFlag;
    }

    float speedU = (form->data).noiseWindSpeedA[0];  // src: GUESS (medium)
    float speedV = (form->data).noiseWindSpeedA[1];  // src: GUESS (medium)
    {
        __m128 rot = sincosf_a8050((form->data).noiseWindDirectionA[0] * kFloat_0p01745329);  // src: GUESS (medium)
        float cosPart = _mm_cvtss_f32(rot);
        float sinPart = _mm_cvtss_f32(_mm_shuffle_ps(rot, rot, 1));
        form->texScroll[0].red = (double)(cosPart * speedU) * g_TESWaterSystem_UpdateWaterSystem_double;
        form->texScroll[0].green = (double)(sinPart * speedU) * g_TESWaterSystem_UpdateWaterSystem_double;
    }
    {
        __m128 rot = sincosf_a8050((form->data).noiseWindDirectionA[1] * kFloat_0p01745329);  // src: GUESS (medium)
        float cosPart = _mm_cvtss_f32(rot);
        float sinPart = _mm_cvtss_f32(_mm_shuffle_ps(rot, rot, 1));
        form->texScroll[1].red = (double)(cosPart * speedV) * g_TESWaterSystem_UpdateWaterSystem_double;
        form->texScroll[1].green = (double)(sinPart * speedV) * g_TESWaterSystem_UpdateWaterSystem_double;
    }
    {
        __m128 rot = sincosf_a8050((form->data).noiseWindDirectionA[2] * kFloat_0p01745329);  // src: GUESS (medium)
        float cosPart = _mm_cvtss_f32(rot);
        float sinPart = _mm_cvtss_f32(_mm_shuffle_ps(rot, rot, 1));
        float speedW = (form->data).noiseWindSpeedA[2];  // src: GUESS (low)
        form->texScroll[2].red = (double)(cosPart * speedW) * g_TESWaterSystem_UpdateWaterSystem_double;
        form->texScroll[2].green = (double)(sinPart * speedW) * g_TESWaterSystem_UpdateWaterSystem_double;
    }

    form->texScroll[0].red = Wrap01(form->texScroll[0].red);
    form->texScroll[0].green = Wrap01(form->texScroll[0].green);
    form->texScroll[1].red = Wrap01(form->texScroll[1].red);
    form->texScroll[1].green = Wrap01(form->texScroll[1].green);
    form->texScroll[2].red = Wrap01(form->texScroll[2].red);
    form->texScroll[2].green = Wrap01(form->texScroll[2].green);

    // pack (0x44, 0x48, 0x54, 0x58) -> prop+0x100 and (0x64, 0x68, prop+0x118, prop+0x11c) -> prop+0x110
    Struct_140528cd0_prop* prop = (Struct_140528cd0_prop*)(long long)this->waterMaterial;  // src: GUESS (medium)
    _mm_storeu_ps(&prop->scrollOffsets,
                  _mm_set_ps(form->texScroll[1].green, form->texScroll[1].red, form->texScroll[0].green, form->texScroll[0].red));
    prop = (Struct_140528cd0_prop*)(long long)this->waterMaterial;
    float uvC = form->texScroll[2].red;  // src: GUESS (low)
    float uvD = form->texScroll[2].green;  // src: GUESS (low)
    float uvLast = prop->uvLast;
    float uvFourth = prop->uvFourth;
    _mm_storeu_ps(&prop->extraScrollOffsets, _mm_set_ps(uvFourth, uvLast, uvD, uvC));
}

// sub_14052eff0  name: TESWaterNormals::~TESWaterNormals  // src: COMMONLIB (vtable slot 0x0: virtual ~TESWaterNormals())
TESWaterNormals* TESWaterNormals::DeletingDtor(unsigned int flags /* src: GUESS (high) (vector deleting-dtor flag bit 0 frees memory) */) {
    SKD_FN(14052eff0);
    // Reset vtable to the base form before releasing owned pointers.
    (*(void**)(this)) = TESWaterNormals_vftable;
    NiSourceTexture* layer0 = this->noiseLayer0;  // src: GUESS (high) (field at 0x30)
    if (layer0) {
        this->noiseLayer0 = nullptr;
        ReleasePooledNodeRef(layer0);
    }
    NiSourceTexture* layer1 = this->noiseLayer1;  // src: GUESS (high) (field at 0x38)
    if (layer1) {
        this->noiseLayer1 = nullptr;
        ReleasePooledNodeRef(layer1);
    }
    NiSourceTexture* layer2 = this->noiseLayer2;  // src: GUESS (high) (field at 0x40)
    if (layer2) {
        this->noiseLayer2 = nullptr;
        ReleasePooledNodeRef(layer2);
    }
    // Release calls below are issued unconditionally, in reverse order, as in the original.
    ReleasePooledNodeRef(this->noiseLayer3);
    ReleasePooledNodeRef(this->noiseLayer2);
    ReleasePooledNodeRef(this->noiseLayer1);
    ReleasePooledNodeRef(this->noiseLayer0);
    (*(void**)(this)) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (flags & 1)
        operator_delete_sized(this, 0x50);
    return this;
}
