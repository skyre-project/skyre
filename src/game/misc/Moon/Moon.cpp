// Moon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Moon.h
#include "types/Stars.h"
#include "types/NiObject.h"
#include "ref_release.h"
#include "types/BSShaderProperty.h"
#include "types/BSSkyShaderProperty.h"
#include "types/NiRefObject.h"
#include "types/NiAlphaProperty.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/Moon.h"
#include <windows.h>
#include "types/NiObjectNET.h"
#include "types/Sky.h"
#include "types/NiNode.h"
#include "types/BSTriShape.h"
#include <xmmintrin.h>
#include <float.h>
#include "types/TESClimate.h"
#include "global_names.h"  // global names
#include "types/BSEffectShaderProperty.h"
#include "types/Struct_14040e8b0.h"
#include "types/Struct_14040d030.h"

namespace {
// Struct_pickSource_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_pickSource_a1_el {
    char* unk00;                        // 00
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_setFade_xoff: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_setFade_xoff {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
};
}

namespace {
// Struct_14040e0f0_newTexture: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040e0f0_newTexture {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040e0f0_newTexture) == 0xC, "Struct_14040e0f0_newTexture layout");
}

namespace {
// Struct_14040d930_prop: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040d930_prop {
    unsigned char _pad_0[0x98];
    char* texture;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040d930_prop) == 0xA0, "Struct_14040d930_prop layout");
}

// Opaque_14040e0f0_ownedRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14040e0f0_ownedRef;
extern "C" char* sub_14010cce0(char* a);
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" void* SkyObject_ctor(void* self);  // 14041a150
extern "C" void* SkyObject_dtor_1a180(void* self);  // 14041a180
extern "C" void QueuedHelmet_DoOnCollectionFinished(void* pp);  // 140192b90
extern "C" void* vtbl_1418687e0[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct Base {
    void* vtbl;
    RefObj* root;
    __forceinline Base() { SkyObject_ctor(this); }
    __forceinline ~Base() { SkyObject_dtor_1a180(this); }
};

struct Mid : Base {
    __forceinline Mid() { vtbl = vtbl_1418687e0; }
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() { QueuedHelmet_DoOnCollectionFinished(this); }
    __forceinline void Clear() {
        RefObj* old = p;
        if (old) {
            p = nullptr;
            refs::Release((NiRefObject*)old);
        }
    }
};

struct BSString {
    char* data;
    uint32_t len;
    uint32_t cap;
    BSString() { sub_14010cce0((char*)this); }
    ~BSString() { FreeBlockAndNull((void**)this); }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Moon_14040d500 : Mid {
    SmartPtr p10;  // moonNode (NiPointer<NiNode>) at 0x10 // src: GUESS (medium)
    SmartPtr p18;  // shadowNode at 0x18 // src: GUESS (medium)
    SmartPtr p20;  // moonMesh at 0x20 // src: GUESS (medium)
    SmartPtr p28;  // shadowMesh at 0x28 // src: GUESS (medium)
    BSString strs[8];  // stateTextures, indexed by phase // src: GUESS (medium)
    float angleFadeStart;               // B0 // src: GUESS (medium)
    float angleFadeEnd;                 // B4 // src: GUESS (medium)
    float angleShadowEarlyFade;         // B8 // src: GUESS (medium)
    float speed;                        // BC // src: GUESS (medium)
    float zOffset;                      // C0 // src: GUESS (medium)
    int size;                           // C4 // src: GUESS (medium)
    int updateMoonTexture;              // C8 // src: GUESS (low)
    int unkCC;                          // CC // src: GUESS (low)
    uint32_t lastPosUpdate;             // D0, initialised to 0x7F7FFFFF sentinel // src: GUESS (low)

    __forceinline Moon_14040d500(const char* name, float angleFadeStart /* src: GUESS (medium) */, float angleFadeEnd /* src: GUESS (medium) */, float angleShadowEarlyFade /* src: GUESS (medium) */, float speed /* src: GUESS (medium) */, float zOffset /* src: GUESS (medium) */, int size /* src: GUESS (medium) */) {
        TagScope scope(0x5D);
        const char* fmt = "Data/Textures/Sky/%s_%s.dds";
        FormatString_27190(&strs[4], fmt, name, "new");
        FormatString_27190(&strs[3], fmt, name, "one_wan");
        FormatString_27190(&strs[5], fmt, name, "one_wax");
        FormatString_27190(&strs[2], fmt, name, "half_wan");
        FormatString_27190(&strs[6], fmt, name, "half_wax");
        FormatString_27190(&strs[1], fmt, name, "three_wan");
        FormatString_27190(&strs[7], fmt, name, "three_wax");
        FormatString_27190(&strs[0], fmt, name, "full");
        this->angleFadeStart = angleFadeStart;
        this->angleFadeEnd = angleFadeEnd;
        this->angleShadowEarlyFade = angleShadowEarlyFade;
        this->speed = speed;
        this->zOffset = zOffset;
        this->size = size;
        unkCC = 0;
        lastPosUpdate = 0x7F7FFFFF;
        p10.Clear();
        p18.Clear();
        p20.Clear();
        p28.Clear();
        updateMoonTexture = 0;
    }
};

}
extern "C" char DAT_1418687e0[];
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
namespace {
__forceinline void DropRefStore(void** slot /* src: GUESS (high) */) {
    volatile signed __int32* v = (volatile signed __int32*)*slot;  // src: GUESS (medium)
    if (v) {
        *slot = 0;
        if (_InterlockedExchangeAdd((volatile long*)((char*)v + 8), -1) == 1) {
            void** vt = *(void***)v;  // src: GUESS (low)
            ((void (*)(void*))(*(const NiRefObject_vtbl**)((void*)v))->DeleteThis)((void*)v);  // class: GUESS (confidence: high) (read, not recorded)
        }
    }
}
__forceinline void DropRef(void** slot /* src: GUESS (high) */) {
    volatile signed __int32* v = (volatile signed __int32*)*slot;  // src: GUESS (medium)
    if (v) {
        if (_InterlockedExchangeAdd((volatile long*)((char*)v + 8), -1) == 1) {
            void** vt = *(void***)v;  // src: GUESS (low)
            ((void (*)(void*))(*(const NiRefObject_vtbl**)((void*)v))->DeleteThis)((void*)v);  // class: GUESS (confidence: high) (read, not recorded)
        }
    }
}
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1417ff478[];
extern "C" void* NiGeometryData_AllocateVertices(void** self, unsigned n, int align);  // 140efb480
extern "C" void* NiGeometryData_AllocateColors(void** self, unsigned n, int a3);  // 140efb560
extern "C" void* NiGeometryData_AllocateTextures(void** self, unsigned n, int alignment);  // 140efb5f0
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void* BSTriShape_Create(int a1, const void* a2, unsigned a3, long long a4, long long a5, long long a6,
                                   long long a7, long long a8, long long a9, long long a10, long long a11, int* a12,
                                   long long a13, long long a14, long long a15);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* BSSkyShaderProperty_ctor(char* self);  // 141553390
extern "C" NiObjectNET* NiObjectNET_ctor(void** self);  // 140eeb940
extern "C" unsigned long long BSShaderManager_GetTexture(char* Source, char a2, void** a3, char a4);  // 1414ec0a0
extern "C" int DAT_1431e0b88;
extern "C" char DAT_141b58020[];
extern "C" char DAT_143436648[];
extern "C" float DAT_14331d6f0[3];
extern "C" void SkyObject_Update(char* a1, char* a2);  // 14041a2f0
extern "C" unsigned int BSTextureDB_Demand(char* Source, volatile long** a2, bool a3, char a4, int a5, unsigned char a6, char a7);  // 140fd39a0
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
namespace {
// refcount at +8, destroyed through vtable slot 1 (this only)
__forceinline void relObj_14040e0f0(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}

__forceinline char* pickSource(char* a1) {
    char* s = ((Struct_pickSource_a1_el*)a1)[((long long)Moon_eCurrentPhase + 3)].unk00;
    return s ? s : str_Empty_19;
}

// moon colour record: {x, y, z, w} written at obj+0x88 when the object's vcall +0x10 matches
__forceinline void setFade(char* holder, char* xoff, float w) {
    char* h = (char*)((BSTriShape*)holder)->shaderProperty;
    if (!h)
        return;
    if (((char* (*)(char*))(*(const NiObject_vtbl**)h)->GetRTTI)(h) != BSSkyShaderProperty_ms_RTTI)  // class: GUESS (confidence: medium) (read, not recorded)
        return;
    h = (char*)((BSTriShape*)holder)->shaderProperty;
    if (!h)
        return;
    float* q = (float*)&((BSEffectShaderProperty*)h)->externalEmitColor;
    q[0] = *(float*)(xoff);
    q[1] = ((Struct_setFade_xoff*)xoff)->unk04;
    q[2] = ((Struct_setFade_xoff*)xoff)->unk08;
    q[3] = w;
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" long long Calendar_GetDaysPassed(void*);  // 140646000
extern "C" void* DAT_1421a05d0;
namespace {
// Struct_14040e8b0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040e8b0_v9 {
    unsigned char _pad_0[0x8];
    unsigned char slots[0xF8];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* nextBlock;                       // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040e8b0_v9) == 0x108, "Struct_14040e8b0_v9 layout");
}
extern "C" void AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90

// sub_14040d500  name: Moon::Moon  // src: LE_MAP (??0Moon@@QAE@PBDMMMMMI@Z, matched by unique string "Data/Textures/Sky/%s_%s.dds")
// sub_14040d500: Moon::Moon constructor
void* Moon::Construct_14040d500(const char* name /* src: GUESS (high) */, float a3, float a4, float a5, float a6, float a7, int a8) {
    SKD_FN(14040d500);
    __assume(this != nullptr);
    return new ((void*)this) Moon_14040d500(name, a3, a4, a5, a6, a7, a8);
}

// sub_14040d7a0  name: Moon::~Moon  // src: GUESS (confidence: high) (vtable reset, releases members, tail-calls base dtor)
void Moon::Destruct_14040d7a0() {
    SKD_FN(14040d7a0);
    *((void**)this) = Moon_vftable;
    DropRefStore((void**)this + 5);
    DropRefStore((void**)this + 4);
    DropRefStore((void**)this + 3);
    DropRefStore((void**)this + 2);
    NiNode* child = (NiNode*)*(void**)((char*)((void**)this)[1] + 0x30);  // src: GUESS (medium) (parent+0x30 child node)
    if (child) {
        void** vt = *(void***)child;  // src: GUESS (low)
        child->DetachChild2((NiAVObject*)((void**)this)[1]);  // retail rdx = the child (DetachChild)
    }
    DropRefStore((void**)this + 1);
    CRT_EHVectorDestructorIterator((void**)this + 6, 0x10, 8, (void (*)(void*))FreeBlockAndNull);  // CRT_EHVectorDestructorIterator: destroys the array at +0x30
    DropRef((void**)this + 5);
    DropRef((void**)this + 4);
    DropRef((void**)this + 3);
    DropRef((void**)this + 2);
    this->Destruct();  // SkyObject::~SkyObject (tail call)
}

namespace moon_model {

enum : unsigned int { kSelectiveUpdate = 1 << 1,
                      kDisplayObject = 1 << 5 };  // NiAVObject::flags; src: COMMONLIB

struct Point {
    float x, y, z;
};
struct Color {
    float r, g, b, a;
};
struct TexturePlace {
    float u, v;
};

struct Square {
    enum { kNumVertices = 4 };
    Point* places;
    Color* colors;
    TexturePlace* textures;

    __forceinline Square() {
        const int kAlignment = 4;
        NiGeometryData_AllocateVertices((void**)&places, kNumVertices, kAlignment);
        NiGeometryData_AllocateColors((void**)&colors, kNumVertices, kAlignment);
        NiGeometryData_AllocateTextures((void**)&textures, kNumVertices, kAlignment);
    }
    __forceinline void Fill(float halfSize) {
        for (int i = 0; i < kNumVertices; ++i) {  // left top, left bottom, right top, right bottom
            const bool isRight = i >= 2, isBottom = i % 2 == 1;
            places[i].x = isRight ? halfSize : -halfSize;
            places[i].y = isBottom ? -halfSize : halfSize;
            places[i].z = 0.0f;
            textures[i].u = isRight ? 1.0f : 0.0f;
            textures[i].v = isBottom ? 1.0f : 0.0f;
            colors[i].r = 1.0f;
            colors[i].g = 0.0f;
            colors[i].b = 0.0f;
            colors[i].a = 1.0f;
        }
    }
};

struct Indices {
    unsigned short data[6];
};
__forceinline Indices* NewIndices() { return (Indices*)crt_NiMalloc(sizeof(Indices)); }
__forceinline void FillWithTwoTriangles(Indices* indices) { *indices = {{0, 1, 2, 2, 1, 3}}; }

__forceinline void* Allocate(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

template <class T>
__forceinline void SetPointer(T*& pointer, void* object) { refs::Assign((NiRefObject*&)pointer, (NiRefObject*)object); }

__forceinline void SetMesh(BSTriShape*& mesh, const Square& square, const Indices* indices, unsigned int technique) {
    SetPointer(mesh, BSTriShape_Create(2, indices, Square::kNumVertices, (long long)square.places, (long long)square.textures, 0, 0, 0, 0,
                                       (long long)square.colors, 0, 0, 0, 0, 0));
    mesh->flags |= kSelectiveUpdate;
    void* const memory = Allocate(sizeof(BSSkyShaderProperty));
    BSSkyShaderProperty* const shader = memory ? (BSSkyShaderProperty*)BSSkyShaderProperty_ctor((char*)memory) : nullptr;
    ((BSSkyShaderProperty*)shader)->uiSkyObjectType = technique;
    BSTriShape* const shape = mesh;
    ((BSShaderProperty*)shader)->SetupGeometry((BSGeometry*)shape);
    SetPointer(shape->shaderProperty, shader);
}

__forceinline void BlendWithSky(BSTriShape* mesh) {
    // NiAlphaProperty::alphaFlags: adds the picture, as much as its alpha says, to what is there.
    enum : unsigned int { kBlend = 1,
                          kFunctionsMask = 0xFF << 1,
                          kSourceAlpha = 6 << 1,
                          kOne = 0 << 5,
                          kNotSorted = 1 << 13 };
    NiAlphaProperty* const alpha = (NiAlphaProperty*)Allocate(sizeof(NiAlphaProperty));
    if (alpha) {
        NiObjectNET_ctor((void**)alpha);
        *(void**)alpha = vtbl_1417ff478;
        alpha->alphaFlags = 0xEC;
        alpha->alphaThreshold = 0;
        _InterlockedIncrement((volatile long*)&alpha->_refCount);
    }
    alpha->alphaFlags = (alpha->alphaFlags & ~kFunctionsMask) | kBlend | kSourceAlpha | kOne | kNotSorted;
    mesh->AttachProperty(alpha);
    refs::Release((NiRefObject*)alpha);
}

__forceinline void LoadShadow(Moon* moon) {
    const int kUpdateAlways = 2;  // Moon::UpdateStatus; src: GUESS (low)
    BSSkyShaderProperty* const shader = (BSSkyShaderProperty*)moon->shadowMesh->shaderProperty;
    NiRefObject* texture = nullptr;
    BSShaderManager_GetTexture((char*)"Textures\\Sky\\MoonShadow.dds", 1, (void**)&texture, 0);
    if (texture)
        SetPointer(shader->pBaseTexture, texture);
    if (texture)
        moon->shadowMesh->flags |= kDisplayObject;
    else
        moon->shadowMesh->flags &= ~kDisplayObject;
    moon->updateMoonTexture = kUpdateAlways;
    if (texture)
        refs::Release(texture);
}

__forceinline NiNode* NewNode() {
    NiNode* const memory = (NiNode*)Allocate(sizeof(NiNode));
    return memory ? memory->Ctor(0) : nullptr;
}

// Upright, some way ahead; Moon::Update turns the node it hangs on.
__forceinline void PlaceInTheNorth(NiAVObject* mesh) {
    const float kAlmostZero = -4.371139e-08f;  // cosine of 90 degrees
    const float kDistance = 512.0f;
    const clib::NiMatrix3 upright = {{{1.0f, 0.0f, 0.0f}, {0.0f, kAlmostZero, -1.0f}, {0.0f, 1.0f, kAlmostZero}}};
    mesh->local.translate.x = 0.0f;
    mesh->local.translate.y = kDistance;
    mesh->local.translate.z = 0.0f;
    *(clib::NiMatrix3*)&mesh->local.rotate = upright;
}

}  // namespace moon_model

// sub_14040d930  name: Moon::Init  // src: COMMONLIB (vtable slot 0x2: void Init(NiNode* a_root) override)
// A moon is a square with its picture, and in front of it another one that hides the stars behind its dark part. Each hangs on a node of its own.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned int Moon::Init_14040d930(NiNode* root) {
    SKD_FN(14040d930);
    using namespace moon_model;
    const TagScope tag(0x5D);
    Square moon, shadow;
    this->SkyObject::Init(root);
    const float halfSize = (float)(int)this->size;
    moon.Fill(halfSize);
    shadow.Fill(halfSize);
    enum { kMoonTechnique = 6,
           kShadowTechnique = 7 };  // of the sky's shader
    Indices* const moonIndices = NewIndices();
    Indices* const shadowIndices = NewIndices();
    FillWithTwoTriangles(moonIndices);
    FillWithTwoTriangles(shadowIndices);
    SetMesh(this->moonMesh, moon, moonIndices, kMoonTechnique);
    SetMesh(this->shadowMesh, shadow, shadowIndices, kShadowTechnique);
    BlendWithSky(this->moonMesh);
    enum { kSkyDomeOnly = 2,
           kFull = 3 };  // src: COMMONLIB (Sky::Mode)
    if (((Sky*)Sky::GetInstance())->mode == kFull || ((Sky*)Sky::GetInstance())->mode == kSkyDomeOnly) LoadShadow(this);

    SetPointer(this->moonNode, NewNode());
    SetPointer(this->shadowNode, NewNode());
    this->moonNode->flags |= kSelectiveUpdate;
    this->shadowNode->flags |= kSelectiveUpdate;
    this->moonNode->AttachChild(this->moonMesh, true);
    this->shadowNode->AttachChild(this->shadowMesh, true);
    this->root->AttachChild(this->shadowNode, true);
    this->root->AttachChild(this->moonNode, true);
    PlaceInTheNorth(this->moonMesh);
    PlaceInTheNorth(this->shadowMesh);
    return 0;  // not used
}

// sub_14040e0f0  name: Moon::Update  // src: COMMONLIB (vtable slot 0x3: void Update(Sky* a_sky, float a_arg2) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14040e0f0: Moon update (self = Moon, sky = Sky).  Under alloc tag 0x5d: advances the moon phase angle
// (+0xcc) from the sky time of day (sky+0x1b0), derives two fade weights moonFade / shadowFade from the angle
// (self+0xb0/+0xb4/+0xb8 thresholds), switches the moon texture state (self+0xc8) and, for sky mode 2/3,
// rebuilds the two moon-shadow rotation rows (obj self[1] +0x48/+0x58) and the per-light fade colours.
unsigned int Moon::Update_14040e0f0(Sky* sky /* src: GUESS (high) */) {
    SKD_FN(14040e0f0);
    unsigned int savedTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x5d;
    SkyObject_Update((char*)this, (char*)sky);

    float last = this->lastPosUpdate;
    float base;
    if (last == FLT_MAX) {
        *(uint64_t*)&this->pos = 0x42b40000ull;
        last = 0.0f;
        base = 90.0f;
    } else {
        base = this->pos;
    }
    float elapsedHours = sky->currentGameHour - last;  // src: GUESS (medium)
    if (elapsedHours < 0.0f)
        elapsedHours += 24.0f;
    float angle = ((this->speed * 60.0f) * elapsedHours) + base;  // src: GUESS (medium)
    this->pos = angle;
    if (angle < 0.0f) {
        do {
            angle += 360.0f;
        } while (angle < 0.0f);
        this->pos = angle;
    }
    if (angle >= 360.0f) {
        do {
            angle += -360.0f;
        } while (angle >= 360.0f);
        this->pos = angle;
    }
    this->lastPosUpdate = sky->currentGameHour;

    float fadeStart = this->angleFadeStart;  // src: GUESS (medium)
    float fadeEnd = this->angleFadeEnd;  // src: GUESS (medium)
    float mirrorStart = 180.0f - fadeStart;  // src: GUESS (medium)
    float mirrorEnd = 180.0f - fadeEnd;  // src: GUESS (medium)
    float moonFade;  // src: GUESS (medium)
    if (angle > 180.0f) {
        moonFade = 0.0f;
    } else if (!(angle > fadeStart) && !(angle < fadeEnd)) {
        moonFade = (angle - fadeEnd) / (fadeStart - fadeEnd);
    } else if (!(angle < mirrorStart) && !(angle > mirrorEnd)) {
        moonFade = (mirrorEnd - angle) / (mirrorEnd - mirrorStart);
    } else if (angle > fadeStart && angle < mirrorStart) {
        moonFade = 1.0f;
    } else {
        moonFade = 0.0f;
    }
    float earlyStart = fadeEnd - this->angleShadowEarlyFade;  // src: GUESS (medium)
    float mirrorEarly = 180.0f - earlyStart;  // src: GUESS (medium)
    float shadowWeight;  // src: GUESS (medium)
    if (angle > 180.0f) {
        shadowWeight = 0.0f;
    } else if (!(angle > fadeEnd) && !(angle < earlyStart)) {
        shadowWeight = (angle - earlyStart) / (fadeEnd - earlyStart);
    } else if (!(angle < mirrorEnd) && !(angle > mirrorEarly)) {
        shadowWeight = (mirrorEarly - angle) / (mirrorEarly - mirrorEnd);
    } else if (angle > fadeEnd && angle < mirrorEnd) {
        shadowWeight = 1.0f;
    } else {
        shadowWeight = 0.0f;
    }
    float cap = ((Stars*)sky->stars)->alpha;  // src: GUESS (low)
    float shadowFade = (cap < shadowWeight) ? cap : shadowWeight;  // MINSS (src: GUESS (low))

    int textureState = this->updateMoonTexture;  // src: GUESS (medium)
    if (textureState == 2 || (textureState == 1 && !(moonFade > 0.0f) && !(shadowFade > 0.0f))) {
        Struct_14040d930_prop* shaderProp = (Struct_14040d930_prop*)this->moonMesh->shaderProperty;  // src: GUESS (medium)
        Opaque_14040e0f0_ownedRef* ownedRef = 0;  // src: GUESS (low)
        char* texture = 0;  // src: GUESS (medium)
        BSTextureDB_Demand(pickSource((char*)this), (volatile long**)&ownedRef, true, 0, 3, 0, 1);
        BSShaderManager_GetTexture(pickSource((char*)this), 1, (void**)&texture, 0);
        Struct_14040e0f0_newTexture* newTexture = (Struct_14040e0f0_newTexture*)texture;  // src: GUESS (medium)
        if (newTexture) {
            char* oldTexture = shaderProp->texture;  // src: GUESS (medium)
            if (oldTexture != (char*)newTexture) {
                _InterlockedIncrement((volatile long*)&newTexture->refCount);
                shaderProp->texture = (char*)newTexture;
                if (oldTexture)
                    relObj_14040e0f0(oldTexture);
            }
        }
        BSTriShape* holder = this->moonMesh;
        if (newTexture)
            holder->flags |= 0x20;
        else
            holder->flags &= 0xffffffdfu;
        this->updateMoonTexture = 0;
        if (ownedRef)
            relObj_14040e0f0((char*)ownedRef);
        if (texture)
            relObj_14040e0f0(texture);
    }

    if ((unsigned)(sky->mode - 2) > 1)
        goto done;
    {
        NiNode* obj = this->root;  // src: GUESS (medium)
        uint32_t objFlags = obj->flags;  // src: GUESS (medium)
        if (!((objFlags >> 5) & 1)) {
            obj->flags = objFlags | 1;
            goto done;
        }
        __m128 rotS = sincosf_a8050(this->pos * -0.017453292f);  // src: GUESS (medium)
        float sinAngle = rotS.m128_f32[0];
        float cosAngle = rotS.m128_f32[1];
        __m128 rotT = sincosf_a8050(this->zOffset * 0.017453292f);  // src: GUESS (medium)
        float sinTilt = rotT.m128_f32[0];
        float cosTilt = rotT.m128_f32[1];
        float negSinAngle = -sinAngle;
        float negSinTilt = -sinTilt;
        float rotPartA = cosAngle * negSinTilt;
        float w = negSinTilt * negSinAngle;
        float rotPartB = cosTilt * cosAngle;
        float rotPartC = cosTilt * negSinAngle;
        float* firstRow = (float*)&obj->local;
        firstRow[0] = cosTilt;
        firstRow[1] = sinTilt;
        firstRow[2] = 0.0f;
        firstRow[3] = rotPartA;
        float* secondRow = &obj->local.rotate.entry[1][1];
        secondRow[0] = rotPartB;
        secondRow[1] = sinAngle;
        secondRow[2] = w;
        secondRow[3] = rotPartC;
        obj->local.rotate.entry[2][2] = cosAngle;

        bool eq = NiColor_BLACK[0] == sky->skyColor[16].red && NiColor_BLACK[1] == sky->skyColor[16].green &&
                  NiColor_BLACK[2] == sky->skyColor[16].blue;
        if ((!(moonFade > 0.0f) && !(shadowFade > 0.0f)) || eq) {
            this->root->flags |= 1;
            goto done;
        }
        this->root->flags &= 0xfffffffeu;
        if (moonFade > 0.0f && ((this->moonMesh->flags >> 5) & 1)) {
            this->moonNode->flags &= 0xfffffffeu;
            setFade((char*)this->moonMesh, (char*)&sky->skyColor[16].red, moonFade);
        } else {
            this->moonNode->flags |= 1;
        }
        if (!(shadowFade > 0.0f) || !((this->shadowMesh->flags >> 5) & 1)) {
            this->shadowNode->flags |= 1;
            goto done;
        }
        this->shadowNode->flags &= 0xfffffffeu;
        setFade((char*)this->shadowMesh, (char*)&sky->skyColor[0].red, shadowFade);
    }
done:
    core1_tlsAllocTag = savedTag;
    return savedTag;
}

// sub_14040e9f0  name: Moon::~Moon  // src: COMMONLIB (vtable slot 0x0: ~Moon() override)
// Scalar deleting destructor: runs base dtor, frees object (size 0xd8) when flag bit 0 set, returns this.
Moon* Moon::DeletingDtor_14040e9f0(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14040e9f0);
    this->Destruct_14040d7a0();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0xd8);
    return this;
}

// sub_14040d370  name: Moon::UpdatePhase  // src: FO4_PDB (Moon::UpdatePhase, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.861), agrees with candidate rank 1)
// sub_14040d370: reads a divisor byte via this->+0x40->+0x7d, computes (u32)sub_140646000(g) % (8*d) / d, stores into DAT_1431e0b88 if changed.
// static
char Moon::UpdatePhase(Sky* apSky /* name src: FO4_PDB */) {
    SKD_FN(14040d370);
    TESClimate* climate = apSky->currentClimate;  // src: GUESS (low)
    if (!climate)
        return 0;
    // byte at climate+0x7d; low 6 bits hold the divisor
    unsigned char climateByte = climate->timing.moonPhaseLength;  // src: GUESS (medium)
    if ((climateByte & 0x3f) == 0)
        return 0;
    unsigned int divisor = climateByte & 0x3f;  // src: GUESS (high)
    unsigned int value = (unsigned int)Calendar_GetDaysPassed(Calendar_pInstance) % (8 * divisor) / divisor;  // src: GUESS (medium)
    if (value == (*(unsigned int*)&Moon_eCurrentPhase))
        return 0;
    (*(unsigned int*)&Moon_eCurrentPhase) = value;
    return 1;
}

// sub_14040e8b0  name: Moon::AddRandomTexturePath  // src: GUESS (confidence: low) (picks a random table entry via RNG, appends a node to list a3, fills it with a BSFixedString; caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// Picks a hashed name from a table, then appends a node to list a3 and fills it with the name.
void Moon::AddRandomTexturePath(Sky* sky, Struct_14040d030* object /* src: GUESS (low) */) {
    SKD_FN(14040e8b0);
    char* owner = (char*)this;
    if (sky) {
        TESClimate* currentClimate = sky->currentClimate;
        if (currentClimate) {
            unsigned char moonPhaseLength = currentClimate->timing.moonPhaseLength;
            if (moonPhaseLength & 0x3f) {
                unsigned int r = Calendar_GetDaysPassed(Calendar_pInstance);
                int idx = r % (8u * (moonPhaseLength & 0x3fu)) / (moonPhaseLength & 0x3fu);
                char* string = *(char**)(owner + 0x10 * (idx + 3));
                const char* texturePath = string ? string : str_Empty_19;
                Struct_14040e8b0* lastBlock = (Struct_14040e8b0*)*(char**)&object->lastBlock;
                Struct_14040e8b0_v9* newNode;
                if (!lastBlock || (newNode = (Struct_14040e8b0_v9*)*(char**)&object->nextSlot, (char*)newNode == (char*)&lastBlock->nodesEnd)) {
                    newNode = (Struct_14040e8b0_v9*)*(char**)&object->freeBlocks;
                    if (newNode)
                        object->freeBlocks = newNode->nextBlock;
                    else
                        newNode = (Struct_14040e8b0_v9*)((char* (*)(char*, char*))AllocateFromScrapHeap)((char*)object, (char*)0x108);
                    newNode->nextBlock = 0;
                    *(char**)object->tailLink = (char*)newNode;
                    object->tailLink = &newNode->nextBlock;
                    bool zf = (char*)object->firstBlock == 0;
                    *(char**)&object->lastBlock = (char*)newNode;
                    *(char**)&object->nextSlot = (char*)newNode;
                    if (zf)
                        *(char**)&object->firstBlock = (char*)newNode;
                }
                ++*(int*)&object->count;
                *(char**)&object->nextSlot = (char*)&newNode->slots;
                BSFixedString_ctor_b0f90(newNode, texturePath);
            }
        }
    }
}
