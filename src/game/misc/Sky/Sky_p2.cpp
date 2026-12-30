// Sky: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Sky.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Sky.cpp.
#include "types/TESTexture.h"
#include "engine_slots.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_14040e8b0.h"
#include "types/Sky.h"
#include <stdint.h>
#include "types/TESClimate.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESModel.h"
#include "types/Sun.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/Stars.h"
#include "types/NiAVObject.h"
#include "types/Moon.h"
#include "types/TESWeather.h"
#include "types/BGSLensFlare.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include <string.h>
#include "types/BGSLightingTemplate.h"
#include "types/TESObjectCELL.h"
#include "types/TES.h"
#include "types/Clouds.h"
#include "types/BSTriShape.h"
#include "types/NiSourceTexture.h"
#include "types/BGSSaveLoadGame.h"
#include "types/SkySoundRecordNode.h"
#include "types/BSAudio.h"
#include "types/ReferenceEffect.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <stddef.h>
#include "types/BSTempEffect.h"
#include <emmintrin.h>
#include "types/Struct_14040d030.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/TESBoundObject.h"

namespace {
// Struct_WeatherImageSpaceInlined_weather_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_WeatherImageSpaceInlined_weather_h {
    unsigned char _pad_0[0x7D8];
    unsigned char unk7D8[0x8];  // 7D8
};
}

namespace {
// Struct_srcPtr_arr_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_srcPtr_arr_h {
    unsigned char _pad_0[0x8A8];
    unsigned char unk8A8[0x8];  // 8A8
};
}

namespace {
// Struct_1404158d0_prevWeather_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404158d0_prevWeather_h {
    unsigned char _pad_0[0x7D8];
    unsigned char imageSpaces[0x8];  // 7D8  src: GUESS (low) (field of TESWeather)
};
}

namespace {
// Struct_140415b80_lastWeather_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140415b80_lastWeather_h {
    unsigned char _pad_0[0x8A8];
    unsigned char volumetricLighting[0x8];  // 8A8  src: GUESS (low) (field of TESWeather)
};
}

namespace {
// Struct_140418f10_140418f10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140418f10_140418f10_el {
    unsigned int refHandle;                 // 00  src: GUESS (medium)
    unsigned char unk04;                // 04
    unsigned char _pad_5[0x3];          // 05
};
}

namespace {
// Struct_1404115b0_load_entry_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404115b0_load_entry_entry {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1404115b0_load_entry_entry) == 0x10, "Struct_1404115b0_load_entry_entry layout");
}

namespace {
// Struct_1404115b0_assign_tex_geom: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404115b0_assign_tex_geom {
    unsigned char _pad_0[0x98];
    void* tex;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_1404115b0_assign_tex_geom) == 0xA0, "Struct_1404115b0_assign_tex_geom layout");
}

namespace {
// Struct_1404115b0_moon_shadow_shadowMesh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404115b0_moon_shadow_shadowMesh {
    unsigned char _pad_0[0x128];
    char* unk128;  // 128
};
static_assert(sizeof(Struct_1404115b0_moon_shadow_shadowMesh) == 0x130, "Struct_1404115b0_moon_shadow_shadowMesh layout");
}

namespace {
// Struct_1404158d0_is: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404158d0_is {
    unsigned char _pad_0[0x20];
    unsigned char data[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESImageSpace)
};
static_assert(sizeof(Struct_1404158d0_is) == 0x28, "Struct_1404158d0_is layout");
}

namespace {
// Struct_140415b80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140415b80_p {
    unsigned char _pad_0[0x20];
    unsigned char lightingSettings[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140415b80_p) == 0x28, "Struct_140415b80_p layout");
}

namespace {
// Struct_140419020_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140419020_data_el {
    int refHandle;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140419020_data_el) == 0x8, "Struct_140419020_data_el layout");
}

namespace {
// Struct_140414fe0_texGeom: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140414fe0_texGeom {
    unsigned char _pad_0[0x128];
    char* texTarget;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140414fe0_texGeom) == 0x130, "Struct_140414fe0_texGeom layout");
}

namespace {
// Struct_140414fe0_flagNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140414fe0_flagNode {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140414fe0_flagNode) == 0xF8, "Struct_140414fe0_flagNode layout");
}

namespace {
// Struct_140415660_imageSpace: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140415660_imageSpace {
    unsigned char _pad_0[0x20];
    unsigned char data[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESImageSpace)
};
static_assert(sizeof(Struct_140415660_imageSpace) == 0x28, "Struct_140415660_imageSpace layout");
}

namespace {
// Struct_140415d50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140415d50_this {
    unsigned char _pad_0[0xB4];
    unsigned char unkB4[0x18];          // B4  src: SHAPE (embedded object: address only)
    unsigned char unkCC[0x6C];          // CC  src: SHAPE (embedded object: address only)
    unsigned char fogFarColor[0x8];          // 138  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140415d50_this) == 0x140, "Struct_140415d50_this layout");
}

namespace {
// Struct_140416a20_colorOut: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140416a20_colorOut {
    unsigned char _pad_0[0x8];
    unsigned long long lastColors;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140416a20_colorOut) == 0x10, "Struct_140416a20_colorOut layout");
}

namespace {
// Struct_140417b70_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140417b70_this {
    unsigned char _pad_0[0x17C];
    unsigned int unk17C;  // 17C
};
static_assert(sizeof(Struct_140417b70_this) == 0x180, "Struct_140417b70_this layout");
}

namespace {
// Struct_140417da0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140417da0_vtbl {
    unsigned char _pad_0[0x170];
    unsigned char unk170[0x8];  // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140417da0_vtbl) == 0x178, "Struct_140417da0_vtbl layout");
}

namespace {
// Struct_1404182d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404182d0_unk00 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404182d0_unk00) == 0x68, "Struct_1404182d0_unk00 layout");
}

namespace {
// Struct_140419150_weatherState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140419150_weatherState {
    unsigned char _pad_0[0x4];
    unsigned char stateFlags[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140419150_weatherState) == 0x8, "Struct_140419150_weatherState layout");
}

namespace {
// Struct_1404178d0_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404178d0_link {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1404178d0_link) == 0x10, "Struct_1404178d0_link layout");
}
struct ProcessLists;

// Opaque_140415b80_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140415b80_d;

// Opaque_140419150_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140419150_node;

namespace {
// Struct_140419150_sceneRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140419150_sceneRoot {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140419150_sceneRoot) == 0xF8, "Struct_140419150_sceneRoot layout");
}
extern "C" float DAT_1431e0d94;
extern "C" float DAT_1431e0da0;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da
extern "C" char DAT_1420e4a58[];
extern "C" char DAT_1420db9f8[];
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word
struct TagScope_140414f00 {
    unsigned* slot;
    unsigned old;
    TagScope_140414f00(unsigned v) {
        slot = &cellaudit_tls768;
        old = *slot;
        *slot = v;
    }
    ~TagScope_140414f00() { *slot = old; }
};
}
extern "C" char DAT_141b58020[];
extern "C" long long Stars_LoadGeometry(Stars* self, char* name);  // 14041aa00
extern "C" int BSFixedString_length(char* const* self);  // 140eb1380
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* self, const char* s);  // 1401497e0
extern "C" unsigned long long BSShaderManager_GetTexture(char* sourceName, char flags, void** outHandle, char useAltDefault);  // 1414ec0a0
extern "C" void BSSkyShaderProperty_SetTexture(char* obj, unsigned slot, void* tex);  // 14041a070
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
namespace {
// 16-byte BSString local: {char* data, ...}; its destructor frees the buffer through the heap manager.
struct LocalStr {
    char* data;
    unsigned long long extra;
};

inline void release_ref(void* r /* src: GUESS (high) */) {
    if (r && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)r)->_refCount, -1) == 1)
        ((NiRefObject*)r)->DeleteThis();
}

inline void* heap_alloc_moon() {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xd8, 0, false);
}

// Loads the texture described by the entry at `entry` (vtable slot 6 name + path), stores the result
// pointer in *out. Returns the BSString data pointer.
inline void load_entry(LocalStr& s /* src: GUESS (medium) */, char* entry /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    char* name = (char*)((TESTexture*)entry)->GetDefaultPath();  // src: GUESS (medium); class: GUESS (confidence: low) (read, not recorded)
    BSString_Set_0d710(&s, name, 0);
    BSString_Append_497e0(&s, *(const char**)&((Struct_1404115b0_load_entry_entry*)entry)->unk08);
    char* path = s.data ? s.data : str_Empty_19;  // src: GUESS (medium)
    BSShaderManager_GetTexture(path, 1, out, 0);
}
}
extern "C" TESWeather* TESWeatherList_GetRandomWeather(void* p);  // 14030a3c0
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*) throw(...);  // 140ce3520
extern "C" float Sky_GetBeginSunriseColors(Sky*);  // 140419ab0
extern "C" float Sky_GetEndSunsetColors(Sky*);  // 140419bb0
extern "C" void sub_140419fa0(void*);
extern "C" char DAT_1433d40a8[];
extern "C" char DAT_1431df470[];
extern "C" char DAT_1420de1a8[];
// TESImageSpace RTTI type descriptor
namespace {
struct Lock {
    void* l;
    __forceinline Lock(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    __forceinline ~Lock() { BSReadWriteLock_UnlockForWrite(l); }
};
struct Block {
    u64 q[10];
};
}
extern "C" void ImageSpaceBaseData_WeightedAdd(void* dst, void* src, float weight);  // 141536ac0
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de1a8[];
namespace {

__forceinline char* DefaultImageSpace() {
    return (char*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(0x167), 0, desc_1420db9f8, desc_1420de1a8, 0);
}

__forceinline char* WeatherImageSpaceInlined(char* weather /* src: GUESS (medium) (weather record pointer) */,
                                             unsigned idx /* src: GUESS (medium) (image space slot index) */) {
    char* is;  // src: GUESS (high) (image space pointer from weather table)
    if (weather && ((is = ((char**)((Struct_WeatherImageSpaceInlined_weather_h*)weather)->unk7D8)[(uintptr_t)idx]) != nullptr || (is = DefaultImageSpace()) != nullptr))
        return is;
    return DefaultImageSpace();
}

}
extern "C" float DAT_141b5be28;
extern "C" void sub_1415308a0(void* p);
extern "C" void AccumulateVolumetricLighting(void* dst, void* src, float w);  // 141530a20
extern "C" void sub_1414ebf80(char* a);
namespace {
__forceinline char* srcPtr(char* arr /* src: GUESS (low) */, unsigned idx /* src: GUESS (low) */, char* dflt /* src: GUESS (low) */) {
    char* p = ((char**)((Struct_srcPtr_arr_h*)arr)->unk8A8)[(unsigned long long)idx];  // src: GUESS (low)
    char* q = p ? p + 0x20 : nullptr;  // src: GUESS (low)
    if (!q) q = dflt;
    return q;
}
}
extern "C" char DAT_14331d6f0[];
extern "C" char DAT_14331d6f4[];
extern "C" char DAT_14331d6f8[];
extern "C" BGSLightingTemplate* Sky_GetPreviousRoomLightingTemplate(Sky* self);  // 140419c80
extern "C" BGSLightingTemplate* Sky_GetCurrentRoomLightingTemplate(Sky* self);  // 140419b30
// GetLightingColors
namespace {
struct Color3 {
    float r, g, b;
};
}
extern "C" float BGSLightingTemplate_GetFogNear(char* a);  // 140295880
extern "C" float BGSLightingTemplate_GetFogFar(char* a);  // 1402958a0
extern "C" float BGSLightingTemplate_GetFogPower(char* a);  // 1402958c0
extern "C" float BGSLightingTemplate_GetFogClamp(char* a);  // 1402958e0
extern "C" float BGSLightingTemplate_GetLightFadeStart(char* a);  // 140295920
extern "C" float BGSLightingTemplate_GetLightFadeEnd(char* a);  // 140295940
extern "C" TES* DAT_1432303b8;
extern "C" float DAT_1420d6ac0;
extern "C" float DAT_1420d6ad8;
extern "C" float DAT_1433d3d38;
extern "C" float DAT_1433d3d34;
extern "C" void BSShaderManager_SetDirectionalAmbientColors(void* a1, const void* a2, float a3);  // 1414ec3b0
extern "C" const float DAT_141b5bdc8;
namespace {

struct Vec3 {
    float x, y, z;
};

struct PackedColor {
    unsigned char r, g, b, a;
};

struct ColorSet {
    PackedColor colors[7];
    float weight;
};

}
extern "C" float TESObjectCELL_GetDataFogNearPlane(TESObjectCELL* a);  // 1402bc310
extern "C" float TESObjectCELL_GetDataFogFarPlane(TESObjectCELL* a);  // 1402bc380
extern "C" void Sun_RemoveTextures(Sun* self);  // 14041ca70
extern "C" void sub_14041aab0(Stars* self);
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" NiSourceTexture* DAT_143336430;
namespace {
struct LocalStr_1404173f0 {
    char* data;
    unsigned long long extra;
};

inline void release_ref_1404173f0(void* r) {
    if (r && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)r)->_refCount, -1) == 1)
        ((NiRefObject*)r)->DeleteThis();
}

// Inline texture-slot-0 assignment (the body of sub_14041a070, with a possibly null new value).
inline void assign_tex(char* geomArg /* src: GUESS (high) */, void* tex /* src: GUESS (high) */) {
    Struct_1404115b0_assign_tex_geom* geom = (Struct_1404115b0_assign_tex_geom*)geomArg;
    void* old = geom->tex;  // src: GUESS (high)
    if (old == tex)
        return;
    if (tex)
        _InterlockedIncrement((volatile long*)&((NiRefObject*)tex)->_refCount);
    geom->tex = tex;
    release_ref_1404173f0(old);
}

inline void set_flag20(char* nodeArg /* src: GUESS (high) */, bool on /* src: GUESS (high) */) {
    NiAVObject* node = (NiAVObject*)nodeArg;
    if (on)
        node->flags |= 0x20;
    else
        node->flags &= ~0x20u;
}

inline void load_entry_1404173f0(LocalStr_1404173f0& s /* src: GUESS (high) */, char* entry /* src: GUESS (high) */, void** out /* src: GUESS (high) */) {
    char* name = (char*)((TESTexture*)entry)->GetDefaultPath();  // src: GUESS (medium); class: GUESS (confidence: low) (read, not recorded)
    BSString_Set_0d710(&s, name, 0);
    BSString_Append_497e0(&s, *(const char**)&((Struct_1404115b0_load_entry_entry*)entry)->unk08);
    const char* path = s.data ? s.data : str_Empty_19;  // src: GUESS (medium)
    BSShaderManager_GetTexture((char*)path, 1, out, 0);
}

// One moon-shadow geometry: load the shadow texture and install it (or the default one).
inline void moon_shadow(char* objArg /* src: GUESS (high) */) {
    Moon* obj = (Moon*)objArg;
    char* geom = ((Struct_1404115b0_moon_shadow_shadowMesh*)obj->shadowMesh)->unk128;  // src: GUESS (medium)
    void* tex = 0;  // src: GUESS (medium)
    BSShaderManager_GetTexture("Textures\\Sky\\MoonShadow.dds", 1, &tex, 0);  // FIX badescape: doubled backslashes; the corrected string is in the retail exe
    assign_tex(geom, tex ? tex : g_pNiSourceTexture_9);
    set_flag20((char*)obj->shadowMesh, tex != 0);
    obj->updateMoonTexture = 2;
    release_ref_1404173f0(tex);
}
}
namespace {
// Struct_1404178d0_alloc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404178d0_alloc {
    unsigned int soundID;                 // 00  src: GUESS (medium)
    unsigned char isAssumedValid;                // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    int state;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* weather;                        // 10  src: GUESS (medium)
    int soundType;                          // 18  src: GUESS (medium)
    int soundFormID;                          // 1C  src: GUESS (medium)
    int playState;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1404178d0_alloc) == 0x28, "Struct_1404178d0_alloc layout");
}
extern "C" bool BSSoundHandle_NonForwardingRelease(int* self);  // 140cc9dd0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandleByNumericID(BSAudio* self, void* out, unsigned a, unsigned b);  // 140ccb0e0
extern "C" unsigned char DAT_14209e840;
extern "C" unsigned char DAT_1431e0d78;
extern "C" bool BSSoundHandle_Stop(int* self);  // 140cc96a0
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void* ModelReferenceEffect_ctor_d6890(char* self /* src: GUESS (medium) */, long long* target /* src: GUESS (medium) */);  // 1405d6890
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */);  // 140637e70
extern "C" char desc_1420e2098[];
extern "C" char desc_1420e4a30[];
extern "C" char desc_1420e4a58[];
namespace {

struct SkySubObj {
    Struct_140417da0_vtbl* vtbl;
    volatile long refCount;
    char pad[0xD8 - 0x10];

    static void* operator new(size_t size /* src: GUESS (medium) */) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) noexcept {}

    __forceinline SkySubObj(long long* target /* src: GUESS (medium) */) {
        ModelReferenceEffect_ctor_d6890((char*)this, target);
    }
};

__forceinline void AssignRef(SkySubObj** slot /* src: GUESS (medium) */, SkySubObj* p /* src: GUESS (medium) */) {
    SkySubObj* old = *slot;  // src: GUESS (medium)
    if (old != p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
        *slot = p;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}

}
extern "C" long long Sky_Update(Sky* self, float z);  // 140411ec0
extern "C" void ProcessLists_AddTempEffect(void* a, BSTempEffect* b);  // 140784ad0
extern "C" ProcessLists* DAT_14219e570;
extern "C" void Sky_ResetWeather(char* self);  // 1404154c0
extern "C" void Sky_ClearSavedWeatherState(char* self);  // 1404199a0
struct Node;
extern "C" void NiPointer_T_assign_T_src(void* slot, void* val);  // 1404197b0
extern "C" void sub_140419550(void* p);
extern "C" void ReferenceEffect_InstantiateHitEffects(char* effect, Node* list);  // 1405db1a0
namespace {
__forceinline void rel(char* o) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
}
namespace {
// Struct_1404187b0_storedArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404187b0_storedArray {
    void* textures;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int textureCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404187b0_storedArray) == 0x18, "Struct_1404187b0_storedArray layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
static __forceinline void release_ref_1404187b0(void* refObj /* src: GUESS (high) */) {
    volatile long* refCount = (volatile long*)&((NiRefObject*)refObj)->_refCount;  // src: GUESS (high)
    if (_InterlockedExchangeAdd(refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
}
typedef uint64_t u64;
extern "C" void sub_14040e8b0(char* self, char* sky, Struct_14040d030* a3);
extern "C" char* sub_140419f10(Struct_14040d030* self);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" long long* BSFixedString_ctor_b1090(long long* dst, long long* src);  // 140eb1090
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" u64* BSFixedString_write(u64* self, const char* str);  // 140eb1120
namespace {

struct FixedStrTemp {
    char* data;
    __forceinline FixedStrTemp(const char* s /* src: GUESS (medium) */) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStrTemp() {
        reinterpret_cast<void (*)(void*)>(&BSFixedString_Release)(this);
    }
};

struct TexEntry {
    void** vtbl;
    char* path;
};

__forceinline void AppendEntryPath(TexEntry* e /* src: GUESS (medium) */, char* list /* src: GUESS (medium) */) {
    if (e && static_cast<unsigned int>(((long long (*)(char* const* self))BSFixedString_length)(&e->path))) {
        const char* prefix = ((const char* (*)(void*))(*(const TESTexture_vtbl**)e)->GetDefaultPath)(e);  // src: GUESS (medium); class: GUESS (confidence: low) (read, not recorded)
        FixedStrTemp tmp(prefix);  // src: GUESS (medium)
        BSFixedString_write(reinterpret_cast<u64*>(&tmp), e->path);
        char* slot = sub_140419f10((Struct_14040d030*)list);  // src: GUESS (medium)
        BSFixedString_ctor_b1090(reinterpret_cast<long long*>(slot), reinterpret_cast<long long*>(&tmp));
    }
}

}
namespace {
struct RC {
    void** vt;
    volatile long rc;
};
}
extern "C" void BSSimpleList_SkySound_dtor(void* p);  // 1404195d0
extern "C" void operator_delete_sized(void* p, unsigned int size);  // 1415a743c
namespace {
// Struct_140418f10_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140418f10_arr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x1];  // 10 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140418f10_arr) == 0x18, "Struct_140418f10_arr layout");
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
namespace {
struct Ref {
    char* p;  // src: GUESS (medium) form pointer returned by lookup
    Ref(unsigned* idp /* src: GUESS (medium) form id to look up */) {
        p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(idp, &p);
    }
    ~Ref() {
        if (p) {
            char* s = p + 0x20;  // src: GUESS (medium) refcounted handle block
            if ((((unsigned)_InterlockedExchangeAdd((long*)&((NiRefObject*)s)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)s)->DeleteThis();
        }
    }
};
struct Functor {
    void* vt;  // src: GUESS (medium) functor vtable
    void* arr;  // src: GUESS (medium) array being searched
    Functor(void* a /* src: GUESS (medium) array being searched */) : vt(vtbl_1417e16e8), arr(a) {}
    ~Functor() { vt = vtbl_1417e1408; }
};
}
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, int);  // 140ce0980
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* idp, void* out);  // 14017ed00
extern "C" void BSShaderUtil_SetMaterialAlpha(void* a, float v, int z);  // 141514840
extern "C" char vtbl_141869db8[];
namespace {
struct Handle {
    char* p;
    Handle() : p(0) {}
    ~Handle() {
        if (p) {
            char* s = p + 0x20;
            refs::Release((BSHandleRefObject*)s);
        }
    }
};
struct Functor_140419150 {
    void* vptr;
    void* a;
    char flag;
};
typedef int (*FFn)(Functor_140419150&, void*);
}
namespace {
// Struct_1404199a0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404199a0_slot {
    void* tex;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404199a0_slot) == 0x8, "Struct_1404199a0_slot layout");
}
// Opaque_140410900_newCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140410900_newCopy;
namespace {
// Struct_1404199a0_rawArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404199a0_rawArray {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404199a0_rawArray) == 0x18, "Struct_1404199a0_rawArray layout");
}
namespace {
struct Guard {
    ~Guard() {}
};
}
extern "C" void* DAT_1431e0db0;
extern "C" unsigned int DAT_1431e0db8;
namespace {
// Struct_1404184a0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404184a0_held {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of ReferenceEffect)
};
static_assert(sizeof(Struct_1404184a0_held) == 0xC, "Struct_1404184a0_held layout");
}
extern "C" char* DAT_1431e0d80;
extern "C" float DAT_14209e5a0;
extern "C" float DAT_1431e0da4;

// sub_1404115b0  name: Sky::IsDaytime  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1404115b0: true when the time-of-day value at +0x1b0 lies within the cached [lo, hi] range
// derived from the bytes at +0x78 / +0x7b of the object at +0x40 (cached lazily in two globals)
bool Sky::IsDaytime() {
    SKD_FN(1404115b0);
    const float kHourScale = 0.16666667f;  // src: GUESS (medium) 1/6 scale applied to cached bytes
    uint32_t flags = this->flags;  // src: GUESS (high) cached-state bitfield copy
    if (flags & 0x200) {
        TESClimate* climateData = this->currentClimate;  // src: GUESS (medium) climate record pointer
        if (climateData) {
            g_Sky_IsDaytime_float = (float)climateData->timing.sunrise.begin * kHourScale;
            this->flags &= ~0x200u;
            flags = this->flags;
        }
    }
    float gameHour = this->currentGameHour;  // src: GUESS (medium) time-of-day value
    if (gameHour < g_Sky_IsDaytime_float)
        return false;
    if (flags & 0x1000) {
        TESClimate* climateData = this->currentClimate;  // src: GUESS (low)
        if (climateData) {
            g_Sky_IsDaytime_float_2 = (float)climateData->timing.sunset.end * kHourScale;
            this->flags &= ~0x1000u;
            gameHour = this->currentGameHour;
        }
    }
    return !(gameHour > g_Sky_IsDaytime_float_2);
}

// sub_140414f00  name: Sky::SetCurrentClimate  // src: FO4_PDB (order: between 140414cf0 and 140414fe0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 192, here 206)
// sub_140414f00: TLS-tagged cache update of +0x40 with a TESClimate cast; flag bits at +0x1DC.
TESClimate* Sky::SetCurrentClimate(TESForm* climateArg /* src: GUESS (low) */, bool forceUpdate /* src: GUESS (medium) */) {
    SKD_FN(140414f00);
    TagScope_140414f00 tag(0x5D);  // src: GUESS (low) -- allocation tag held for the whole update
    void* ret = (void*)__readgsqword(0x58);  // src: GUESS (low)
    TESClimate* climate = (TESClimate*)climateArg;  // src: GUESS (medium)
    if (!climate) {
        if (!this->currentClimate || forceUpdate) {
            TESForm* form = TESForm_GetFormByNumericID(0x15F);  // src: GUESS (medium)
            ret = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESClimate_TypeDescriptor, 0);  // src: GUESS (low)
            climate = (TESClimate*)ret;
        }
    }
    if (climate) {
        if (this->currentClimate != climate || forceUpdate) {
            this->currentClimate = climate;
            this->flags |= 0x7E00u;  // marks climate-dependent state dirty before weather reset
            this->ResetWeather();
            this->flags |= 0x40u;
        }
    }
    return (TESClimate*)ret;  // src: GUESS (low)
}

extern "C" float DAT_14209e5e8;
extern "C" float DAT_14209e600;
extern "C" float DAT_14209e618;
extern "C" float DAT_14209e630;
extern "C" float DAT_14209e648;
extern "C" int DAT_14209e660;
extern "C" float DAT_14209e678;
extern "C" float DAT_14209e690;
extern "C" float DAT_14209e6a8;
extern "C" float DAT_14209e6c0;
extern "C" float DAT_14209e6d8;
extern "C" int DAT_14209e6f0;
// sub_140414fe0  name: Sky::HandleClimateChange  // src: LE_MAP (?HandleClimateChange@Sky@@QAEXXZ, matched by unique string "Secunda")
// sub_140414fe0 -- Sky: rebuild the moon/sun visuals after the sky mode changed (flag 0x40 at +0x1dc).
//   * with the +0x78 / +0x80 sub-objects present (sky mode 2 or 3) re-point the sun glare name
//     (sub_14041aa00), then load the two texture-name entries at sky+0x40+0x58 / +0x68 (BSString built
//     from the entry's vtable slot 6 name + its path via sub_14010d710 / sub_1401497e0, loaded through
//     sub_1414ec0a0) into texture slot 0 of the +0x80 sub-object's two geometry nodes (sub_14041a070) and
//     set / clear bit 0x20 in the node's flags (+0xf4) according to whether a texture was obtained;
//   * create the Masser (+0x90) / Secunda (+0x98) moon objects (0xd8 bytes via the heap manager,
//     sub_14040d500) when bit 7 / bit 6 of the data byte +0x7d says so, otherwise delete them;
//   * run NiAVObject::Update(sky root, {0,0}) and clear the flag.
void Sky::HandleClimateChange() {
    SKD_FN(140414fe0);
    if (!(*(unsigned char*)&this->flags & 0x40))
        return;

    if (this->stars && (unsigned)((int)this->mode - 2) <= 1) {
        TESModel* climateSub = (TESModel*)&this->currentClimate->nightSky;  // src: GUESS (low)
        char* glareName = (char*)climateSub->GetModel();  // src: GUESS (low)
        Stars_LoadGeometry(this->stars, glareName);
    }

    if (this->sun && (unsigned)((int)this->mode - 2) <= 1) {
        LocalStr nameStr = {0, 0};  // src: GUESS (medium)
        NiSourceTexture* haveTexture = 0;  // src: GUESS (medium)
        {
            Struct_140414fe0_texGeom* texGeom = (Struct_140414fe0_texGeom*)this->sun->sunBase;  // src: GUESS (low)
            char* texTarget = texGeom->texTarget;  // src: GUESS (low)
            char* entry = (char*)&this->currentClimate->skyObjects[0];  // src: GUESS (medium)
            NiSourceTexture* texture = 0;  // src: GUESS (medium) [retyped texture -> NiSourceTexture: GUESS (confidence: medium), read off the code]
            if (entry && BSFixedString_length((char* const*)(entry + 8))) {
                load_entry(nameStr, entry, (void**)&texture);
                haveTexture = texture;
                if (texture)
                    BSSkyShaderProperty_SetTexture(texTarget, 0, texture);
                release_ref(texture);
            }
            Struct_140414fe0_flagNode* flagNode = (Struct_140414fe0_flagNode*)this->sun->sunBaseNode;  // src: GUESS (low)
            if (haveTexture)
                flagNode->flags |= 0x20;
            else
                flagNode->flags &= ~0x20u;
        }
        {
            Struct_140414fe0_texGeom* texGeom = (Struct_140414fe0_texGeom*)this->sun->sunGlare;  // src: GUESS (low)
            char* texTarget = texGeom->texTarget;  // src: GUESS (low)
            char* entry = (char*)&this->currentClimate->skyObjects[1];  // src: GUESS (medium)
            NiSourceTexture* texture = 0;  // src: GUESS (medium)
            if (entry && BSFixedString_length((char* const*)(entry + 8))) {
                texture = 0;
                load_entry(nameStr, entry, (void**)&texture);
                haveTexture = texture;
                if (texture)
                    BSSkyShaderProperty_SetTexture(texTarget, 0, texture);
                release_ref(texture);
            }
            Struct_140414fe0_flagNode* flagNode = (Struct_140414fe0_flagNode*)this->sun->sunGlareNode;  // src: GUESS (low)
            if (haveTexture)
                flagNode->flags |= 0x20;
            else
                flagNode->flags &= ~0x20u;
        }
        if (nameStr.data) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(nameStr.data, false);
        }
    }

    if ((signed char)this->currentClimate->timing.moonPhaseLength >= 0) {
        Moon* moon = this->masser;  // src: GUESS (medium)
        if (moon)
            ((PolymorphicObject*)moon)->DeletingDtor(1);
        this->masser = nullptr;
    } else if (!this->masser) {
        Moon* mem = (Moon*)heap_alloc_moon();  // src: GUESS (medium) [retyped mem -> Moon: GUESS (confidence: medium), read off the code]
        void* moon = mem ? mem->Construct_14040d500("Masser", fMasserAngleFadeStart, fMasserAngleFadeEnd, fMasserAngleShadowEarlyFade, fMasserSpeed, fMasserZOffset, iMasserSize) : 0;  // src: GUESS (medium)
        *(void**)&this->masser = moon;
        ((void (*)(void*, void*))(*(Moon_vtbl**)moon)->Init)(moon, this->moonsRoot);
    }

    if (this->currentClimate->timing.moonPhaseLength & 0x40) {
        if (!this->secunda) {
            Moon* mem = (Moon*)heap_alloc_moon();  // src: GUESS (medium)
            void* moon = mem ? mem->Construct_14040d500("Secunda", fSecundaAngleFadeStart, fSecundaAngleFadeEnd, fSecundaAngleShadowEarlyFade, fSecundaSpeed, fSecundaZOffset, iSecundaSize) : 0;  // src: GUESS (medium)
            *(void**)&this->secunda = moon;
            ((void (*)(void*, void*))(*(Moon_vtbl**)moon)->Init)(moon, this->moonsRoot);
        }
    } else {
        Moon* moon = this->secunda;  // src: GUESS (medium)
        if (moon)
            ((PolymorphicObject*)moon)->DeletingDtor(1);
        this->secunda = nullptr;
    }

    struct {
        float t;
        int z;
        long long pad[2];
    } updateData = {0.0f, 0, {0, 0}};  // src: GUESS (medium)
    NiAVObject_Update((NiAVObject*)this->root, &updateData);
    this->flags &= ~0x40u;
}

// sub_140415610  name: Sky::DetermineDefaultWeather  // src: FO4_PDB (Sky::DetermineDefaultWeather, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.790), agrees with candidate rank 1)
// sub_140415610: cached getter at +0x58, refresh via sub_14030a3c0 when null or forced, fallback sub_1401e5860(0x15e).
TESWeather* Sky::DetermineDefaultWeather(char abNew /* name src: FO4_PDB */) {
    SKD_FN(140415610);
    TESWeather* weather = this->defaultWeather;  // src: GUESS (medium)
    if (!weather || abNew) {
        weather = TESWeatherList_GetRandomWeather(&this->currentClimate->weatherList);  // src: GUESS (low)
        this->defaultWeather = weather;
    }
    if (!weather) {
        // Fallback form 0x15E when the climate lookup yields nothing.
        weather = (TESWeather*)TESForm_GetFormByNumericID(0x15e);  // src: GUESS (low)
        this->defaultWeather = weather;
    }
    return weather;  // src: GUESS (low)
}

// sub_140415660  name: Sky::UpdateHDRValues  // src: LE_MAP (?UpdateHDRValues@Sky@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140415660 -- Sky: update the time-of-day weather/colour phase under the sky lock DAT_1433d40a8.
// Mode (+0x1bc) 1/2: nothing.  Mode 0: copy the default image space's 0x50-byte data (form 0x167,
// dynamic_cast TESForm -> TESImageSpace via the retail RTDynamicCast sub_1415a97da) into the global
// image-space block DAT_1431df470.  Otherwise classify the current hour (+0x1b0) against sunrise begin/
// end and sunset begin/end (sub_140419ab0 / 419d00 / 419d50 / 419bb0): phase 0 sunrise, 1 day,
// 2 sunset, 3 night; inside a transition the blend factor ramps 0..1..0 around the midpoint with the
// neighbour phase (3/1 or 1/3).  Applies sub_1404158d0(self, phase, other, inTransition, blend), refreshes
// the sky's +0x48 ->+0x8a0 object (sub_140419fa0) and sub_140415b80(self, phase, other, inTransition, blend).
void Sky::UpdateHDRValues() {
    SKD_FN(140415660);
    Lock lock(g_ImageSpaceManager_data);  // src: GUESS (medium)
    uint32_t mode = this->mode;
    if (mode - 1 <= 1) return;
    if (mode == 0) {
        Struct_140415660_imageSpace* imageSpace = (Struct_140415660_imageSpace*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(0x167), 0, TESForm_TypeDescriptor, TESImageSpace_TypeDescriptor, 0);  // src: GUESS (medium)
        if (imageSpace) *(Block*)TESWeather_kImageSpaceBaseData = *(Block*)imageSpace->data;
        return;
    }
    int neighbourPhase = 0;  // src: GUESS (medium)
    bool inTransition = false;  // src: GUESS (medium)
    float blendFactor = 1.0f;  // src: GUESS (medium)
    float sunriseBegin = Sky_GetBeginSunriseColors(this);  // src: GUESS (medium)
    float sunriseEnd = this->GetSunriseEnd();  // src: GUESS (medium)
    float sunsetBegin = this->GetSunsetBegin();  // src: GUESS (medium)
    float sunsetEnd = Sky_GetEndSunsetColors(this);  // src: GUESS (medium)
    float hour = this->currentGameHour;  // src: GUESS (low)
    int phase;  // src: GUESS (medium)
    if (!(sunriseBegin >= hour) && !(hour >= sunriseEnd)) {
        inTransition = true;
        phase = 0;
        float half = (sunriseEnd - sunriseBegin) * 0.5f;  // src: GUESS (low)
        float mid = half + sunriseBegin;  // src: GUESS (low)
        if (!(hour >= mid)) {
            blendFactor -= (mid - hour) / half;
            neighbourPhase = 3;
        } else {
            blendFactor -= (hour - mid) / half;
            neighbourPhase = 1;
        }
    } else if (!(sunriseEnd > hour) && !(hour > sunsetBegin)) {
        phase = 1;
    } else if (!(sunsetBegin >= hour)) {
        if (!(hour >= sunsetEnd)) {
            inTransition = true;
            phase = 2;
            float half = (sunsetEnd - sunsetBegin) * 0.5f;  // src: GUESS (low)
            float mid = half + sunsetBegin;  // src: GUESS (low)
            if (!(hour >= mid)) {
                blendFactor -= (mid - hour) / half;
                neighbourPhase = 1;
            } else {
                blendFactor -= (hour - mid) / half;
                neighbourPhase = 3;
            }
        } else {
            phase = 3;
        }
    } else if (!(hour >= sunsetEnd) && hour > sunriseBegin) {
        phase = 1;
    } else {
        phase = 3;
    }
    this->BlendWeatherImageSpaces(phase, neighbourPhase, inTransition, blendFactor);
    if (TESWeather* weather = this->currentWeather) {
        BGSLensFlare* weatherData = (BGSLensFlare*)(weather->sunGlareLensFlare);  // src: GUESS (low)
        sub_140419fa0(weatherData ? (char*)&weatherData->fadeDistRadiusScale : 0);
    }
    this->BlendVolumetricLighting(phase, neighbourPhase, inTransition, blendFactor);
}

// sub_1404158d0  name: Sky::BlendWeatherImageSpaces  // src: GUESS (confidence: medium) (blends current/last weather image spaces into accumulator)
// sub_1404158d0: blends current and previous weather TESImageSpace data into global accumulator DAT_1431df470
void Sky::BlendWeatherImageSpaces(unsigned idx1 /* src: GUESS (medium) (first image space slot) */, unsigned idx2 /* src: GUESS (medium) (second image space slot) */, bool blendTime /* src: GUESS (medium) (blend between two slots) */, float timePct /* src: GUESS (medium) (time blend fraction) */) {
    SKD_FN(1404158d0);
    memset(TESWeather_kImageSpaceBaseData, 0, 0x50);

    Struct_1404158d0_is* is = (Struct_1404158d0_is*)WeatherImageSpaceInlined((char*)this->currentWeather, idx1);  // src: GUESS (high) (image space pointer from weather table)
    if (is)
        ImageSpaceBaseData_WeightedAdd(TESWeather_kImageSpaceBaseData, &is->data, timePct * this->currentWeatherPct);

    if (blendTime) {
        is = (Struct_1404158d0_is*)WeatherImageSpaceInlined((char*)this->currentWeather, idx2);
        if (is)
            ImageSpaceBaseData_WeightedAdd(TESWeather_kImageSpaceBaseData, &is->data, (1.0f - timePct) * this->currentWeatherPct);
    }

    char* prevWeather = (char*)this->lastWeather;  // src: GUESS (medium) (previous weather record)
    if (prevWeather && 1.0f > this->currentWeatherPct) {
        is = (Struct_1404158d0_is*)((char**)((Struct_1404158d0_prevWeather_h*)prevWeather)->imageSpaces)[(uintptr_t)idx1];
        if (is || (is = (Struct_1404158d0_is*)DefaultImageSpace()) != nullptr || (is = (Struct_1404158d0_is*)DefaultImageSpace()) != nullptr)
            ImageSpaceBaseData_WeightedAdd(TESWeather_kImageSpaceBaseData, &is->data, (1.0f - this->currentWeatherPct) * timePct);

        if (blendTime) {
            is = (Struct_1404158d0_is*)((TESForm*)this->lastWeather)->GetImageSpace(idx2);
            if (!is)
                is = (Struct_1404158d0_is*)DefaultImageSpace();
            if (is)
                ImageSpaceBaseData_WeightedAdd(TESWeather_kImageSpaceBaseData, &is->data, (1.0f - timePct) * (1.0f - this->currentWeatherPct));
        }
    }
}

// sub_140415b80  name: Sky::BlendVolumetricLighting  // src: GUESS (confidence: medium) (blends the volumetric lighting settings of the current and the last weather)
// sub_140415b80: blends up to four pose/offset sources into a 6-qword accumulator (weights from a1+0x1b8 and a5), then finalizes it.
void Sky::BlendVolumetricLighting(unsigned poseIdxA /* src: GUESS (low) */, unsigned poseIdxB /* src: GUESS (low) */, char blendFlag /* src: GUESS (medium) */, float weight /* src: GUESS (medium) */) {
    SKD_FN(140415b80);
    unsigned long long accum[6];  // src: GUESS (medium)
    char defaultSrc[80];  // src: GUESS (medium) -- identity/default pose buffer
    sub_1415308a0(defaultSrc);
    sub_1415308a0(accum);
    TESWeather* arr = this->currentWeather;  // src: GUESS (medium)
    accum[0] = 0;
    accum[1] = 0;
    accum[2] = 0;
    accum[3] = 0;
    accum[4] = 0;
    accum[5] = 0;
    if (!arr) {
        AccumulateVolumetricLighting(accum, defaultSrc, weight * this->currentWeatherPct);
    } else {
        AccumulateVolumetricLighting(accum, srcPtr((char*)arr, poseIdxA, defaultSrc), weight * this->currentWeatherPct);
    }
    float one = kFloat_1_copy10;  // src: GUESS (medium)
    if (blendFlag) {
        TESWeather* b = this->currentWeather;  // src: GUESS (low)
        Opaque_140415b80_d* d = (Opaque_140415b80_d*)(b ? srcPtr((char*)b, poseIdxB, defaultSrc) : defaultSrc);  // src: GUESS (low)
        AccumulateVolumetricLighting(accum, d, (one - weight) * this->currentWeatherPct);
    }
    TESWeather* arr2 = this->lastWeather;  // src: GUESS (medium)
    if (arr2 && this->currentWeatherPct < one) {
        float s = this->currentWeatherPct;  // src: GUESS (low)
        AccumulateVolumetricLighting(accum, srcPtr((char*)arr2, poseIdxA, defaultSrc), (one - s) * weight);
        if (blendFlag) {
            Struct_140415b80_p* p = (Struct_140415b80_p*)((char**)((Struct_140415b80_lastWeather_h*)this->lastWeather)->volumetricLighting)[(unsigned long long)poseIdxB];  // src: GUESS (low)
            char* e = p ? (char*)&p->lightingSettings : nullptr;  // src: GUESS (low)
            if (!e) e = defaultSrc;
            AccumulateVolumetricLighting(accum, e, (one - weight) * (one - s));
        }
    }
    sub_1414ebf80((char*)accum);
}

// sub_140415d50  name: Sky::UpdateColorsFromTemplate  // src: LE_MAP (?UpdateColorsFromTemplate@Sky@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
void Sky::UpdateColorsFromTemplate() {
    SKD_FN(140415d50);
    Color3* out0 = (Color3*)&this->skyColor[4].red;  // src: GUESS (low)
    if (!(0.0f >= this->lightingTransition)) {  // comiss/jnc: NaN takes the lerp path
        const float zr = *(float*)NiColor_BLACK;  // src: GUESS (low)
        const float zg = *(float*)g_Moon_Update_float;  // src: GUESS (low)
        const float zb = *(float*)g_TESObjectLIGH_GenDynamic_float;  // src: GUESS (low)
        Color3 prevAmbient = {zr, zg, zb}, prevRoomFirst = {zr, zg, zb}, prevRoomSecond = {zr, zg, zb}, prevRoomThird = {zr, zg, zb};  // src: GUESS (low)
        Color3 currAmbient = {zr, zg, zb}, b1 = {zr, zg, zb}, b2 = {zr, zg, zb}, b3 = {zr, zg, zb};  // src: GUESS (low)
        this->GetColorsFromTemplate(Sky_GetPreviousRoomLightingTemplate(this), (clib::BSTArray<void>*)&prevAmbient, &prevRoomFirst, &prevRoomSecond, (Struct_140416ca0*)&prevRoomThird);
        this->GetColorsFromTemplate(Sky_GetCurrentRoomLightingTemplate(this), (clib::BSTArray<void>*)&currAmbient, &b1, &b2, (Struct_140416ca0*)&b3);

        float t = this->lightingTransition;  // src: GUESS (medium)
        Color3 c;  // src: GUESS (low)
        c.r = (currAmbient.r - prevAmbient.r) * t + prevAmbient.r;
        c.b = (currAmbient.b - prevAmbient.b) * t + prevAmbient.b;
        c.g = (currAmbient.g - prevAmbient.g) * t + prevAmbient.g;
        *out0 = c;

        t = this->lightingTransition;
        c.g = (b1.g - prevRoomFirst.g) * t + prevRoomFirst.g;
        c.r = (b1.r - prevRoomFirst.r) * t + prevRoomFirst.r;
        c.b = (b1.b - prevRoomFirst.b) * t + prevRoomFirst.b;
        *(Color3*)((Struct_140415d50_this*)this)->unkCC = c;

        t = this->lightingTransition;
        c.g = (b2.g - prevRoomSecond.g) * t + prevRoomSecond.g;
        c.r = (b2.r - prevRoomSecond.r) * t + prevRoomSecond.r;
        c.b = (b2.b - prevRoomSecond.b) * t + prevRoomSecond.b;
        *(Color3*)((Struct_140415d50_this*)this)->unkB4 = c;

        t = this->lightingTransition;
        c.r = (b3.r - prevRoomThird.r) * t + prevRoomThird.r;
        c.g = (b3.g - prevRoomThird.g) * t + prevRoomThird.g;
        c.b = (b3.b - prevRoomThird.b) * t + prevRoomThird.b;
        *(Color3*)((Struct_140415d50_this*)this)->fogFarColor = c;
    } else {
        this->GetColorsFromTemplate(Sky_GetCurrentRoomLightingTemplate(this), (clib::BSTArray<void>*)out0, &this->skyColor[3], &this->skyColor[1], (Struct_140416ca0*)&this->skyColor[12]);
    }
    *(Color3*)&this->skyColor[9].red = *out0;
}

// sub_140416050  name: Sky::UpdateFogFromTemplate  // src: LE_MAP (?UpdateFogFromTemplate@Sky@@QAEXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140416050: computes float pair params a1[0x65..0x6B] from two sources (lerp by a1[0xE], else clamped)
void Sky::UpdateFogFromTemplate() {
    SKD_FN(140416050);
    if (0.0f < this->lightingTransition) {
        float nearFrom = 0.0f;  // src: GUESS (low)
        float nearTo = 0.0f;  // src: GUESS (low)
        float farFrom = 0.0f;  // src: GUESS (low)
        float farTo = 0.0f;  // src: GUESS (low)
        float powerFrom = 0.0f;  // src: GUESS (low)
        float powerTo = 0.0f;  // src: GUESS (low)
        float clampFrom = 0.0f;  // src: GUESS (low)
        float clampTo = 0.0f;  // src: GUESS (low)
        // first source: weather-side params, second: climate-side; lerp between them
        BGSLightingTemplate* srcA = Sky_GetPreviousRoomLightingTemplate(this);  // src: GUESS (low)
        this->GetFogValuesFromTemplate(srcA, &nearFrom, &farFrom, &powerFrom, &clampFrom);
        BGSLightingTemplate* srcB = Sky_GetCurrentRoomLightingTemplate(this);  // src: GUESS (low)
        this->GetFogValuesFromTemplate(srcB, &nearTo, &farTo, &powerTo, &clampTo);
        float farDelta = farTo - farFrom;  // src: GUESS (low)
        this->fogNear = (float)((float)(nearTo - nearFrom) * this->lightingTransition) + nearFrom;
        float powerDelta = powerTo - powerFrom;  // src: GUESS (low)
        this->fogFar = (float)(farDelta * this->lightingTransition) + farFrom;
        float clampValue = (float)((float)(clampTo - clampFrom) * this->lightingTransition) + clampFrom;  // src: GUESS (low)
        this->fogPower = (float)(powerDelta * this->lightingTransition) + powerFrom;
        this->fogClamp = clampValue;
    } else {
        // no lerp: take the first non-null source, clamp fog distances to a limit
        long long climateSrc = (long long)Sky_GetCurrentRoomLightingTemplate(this);  // src: GUESS (low)
        long long fogSrc = (long long)Sky_GetPreviousRoomLightingTemplate(this);  // src: GUESS (low)
        if (climateSrc)
            fogSrc = climateSrc;
        float farLimit = BGSLightingTemplate_GetFogFar((char*)fogSrc);  // src: GUESS (low)
        float nearLimit = BGSLightingTemplate_GetFogNear((char*)fogSrc);  // src: GUESS (low)
        if (farLimit <= 0.0f || farLimit > 163840.0f)
            farLimit = 163840.0f;
        if (nearLimit <= 0.0f || nearLimit > farLimit)
            nearLimit = farLimit * 0.17000002f;
        this->fogNear = nearLimit;
        this->fogFar = farLimit;
        this->fogPower = BGSLightingTemplate_GetFogPower((char*)fogSrc);
        this->fogClamp = BGSLightingTemplate_GetFogClamp((char*)fogSrc);
    }
}

// sub_140416240  name: Sky::UpdateLightFadeFromTemplate  // src: LE_MAP (?UpdateLightFadeFromTemplate@Sky@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 6.9)
// Computes squared blend values from self->lightingTransition and stores them to DAT_1433d3d38 / DAT_1433d3d34.
void Sky::UpdateLightFadeFromTemplate() {
    SKD_FN(140416240);
    float blendX;  // src: GUESS (low)
    float blendY;  // src: GUESS (low)
    float startX;  // src: GUESS (low)
    float startY;  // src: GUESS (low)
    float endX;  // src: GUESS (low)
    float endY;  // src: GUESS (low)
    float lerpY;  // src: GUESS (low)
    if (this->lightingTransition <= 0.0f) {
        if (Sky_GetCurrentRoomLightingTemplate(this)) {
            BGSLightingTemplate* actorA = Sky_GetCurrentRoomLightingTemplate(this);  // src: GUESS (low)
            blendX = BGSLightingTemplate_GetLightFadeStart((char*)actorA);
            BGSLightingTemplate* actorB = Sky_GetCurrentRoomLightingTemplate(this);  // src: GUESS (low)
            blendY = BGSLightingTemplate_GetLightFadeEnd((char*)actorB);
        } else {
            TESObjectCELL* interior = g_tes->interiorCell;  // src: GUESS (medium)
            if (interior) {
                blendX = interior->GetLightFadeStart();
                blendY = g_tes->interiorCell->GetLightFadeEnd();
            } else {
                BGSLightingTemplate* extOverride = this->extLightingOverride;  // src: GUESS (medium)
                if (extOverride) {
                    blendX = BGSLightingTemplate_GetLightFadeStart((char*)extOverride);
                    blendY = BGSLightingTemplate_GetLightFadeEnd((char*)this->extLightingOverride);
                } else {
                    blendX = fLightLODStartFade_Display;
                    blendY = fLightLODRange_Display + fLightLODStartFade_Display;
                }
            }
        }
        BSShaderManager_fLightLODEndSquared = blendY * blendY;
    } else {
        if (Sky_GetPreviousRoomLightingTemplate(this)) {
            BGSLightingTemplate* actorC = Sky_GetPreviousRoomLightingTemplate(this);  // src: GUESS (low)
            startX = BGSLightingTemplate_GetLightFadeStart((char*)actorC);
            BGSLightingTemplate* actorD = Sky_GetPreviousRoomLightingTemplate(this);  // src: GUESS (low)
            startY = BGSLightingTemplate_GetLightFadeEnd((char*)actorD);
        } else {
            TESObjectCELL* interiorB = g_tes->interiorCell;  // src: GUESS (medium)
            if (interiorB) {
                startX = interiorB->GetLightFadeStart();
                startY = g_tes->interiorCell->GetLightFadeEnd();
            } else {
                BGSLightingTemplate* extOverrideB = this->extLightingOverride;  // src: GUESS (medium)
                if (extOverrideB) {
                    startX = BGSLightingTemplate_GetLightFadeStart((char*)extOverrideB);
                    startY = BGSLightingTemplate_GetLightFadeEnd((char*)this->extLightingOverride);
                } else {
                    startX = fLightLODStartFade_Display;
                    startY = fLightLODRange_Display + fLightLODStartFade_Display;
                }
            }
        }
        if (Sky_GetCurrentRoomLightingTemplate(this)) {
            BGSLightingTemplate* actorE = Sky_GetCurrentRoomLightingTemplate(this);  // src: GUESS (low)
            endX = BGSLightingTemplate_GetLightFadeStart((char*)actorE);
            BGSLightingTemplate* actorF = Sky_GetCurrentRoomLightingTemplate(this);  // src: GUESS (low)
            endY = BGSLightingTemplate_GetLightFadeEnd((char*)actorF);
        } else {
            TESObjectCELL* interiorC = g_tes->interiorCell;  // src: GUESS (medium)
            if (interiorC) {
                endX = interiorC->GetLightFadeStart();
                endY = g_tes->interiorCell->GetLightFadeEnd();
            } else {
                BGSLightingTemplate* extOverrideC = this->extLightingOverride;  // src: GUESS (medium)
                if (extOverrideC) {
                    endX = BGSLightingTemplate_GetLightFadeStart((char*)extOverrideC);
                    endY = BGSLightingTemplate_GetLightFadeEnd((char*)this->extLightingOverride);
                } else {
                    endX = fLightLODStartFade_Display;
                    endY = fLightLODRange_Display + fLightLODStartFade_Display;
                }
            }
        }
        lerpY = (float)((float)(endY - startY) * this->lightingTransition) + startY;
        blendX = (float)((float)(endX - startX) * this->lightingTransition) + startX;
        BSShaderManager_fLightLODEndSquared = lerpY * lerpY;
        blendY = lerpY;
    }
    BSShaderManager_fLightLODStartFadeSquared = blendX * blendX;
}

// sub_140416490  name: Sky::SetDirectionalAmbientBlend  // src: LE_MAP (?SetDirectionalAmbientBlend@Sky@@QAEXPAUCOLOR_BLEND@1@PAVTESWeather@@1W4ColorTime@3@2@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140416490: blends 7 packed RGB colors and a float weight across 1 or 2 state records, then calls sub_1414ec3b0
void Sky::SetDirectionalAmbientBlend(const float* weights /* src: GUESS (medium) */, TESWeather* stateA /* src: GUESS (medium) */, TESWeather* stateB /* src: GUESS (medium) */, int indexA /* src: GUESS (medium) */, int indexB /* src: GUESS (medium) */) {
    SKD_FN(140416490);
    if (!stateA)
        return;

    const ColorSet* sets1 = reinterpret_cast<const ColorSet*>((const ColorSet*)&stateA->directionalAmbientLightingColors);
    const ColorSet* sets2 = reinterpret_cast<const ColorSet*>((const ColorSet*)&stateB->directionalAmbientLightingColors);
    const float inv255 = kFloat_0p003921569;

    for (unsigned int i = 0; i < 7; ++i) {
        Vec3* dst;
        if (i == 6) {
            dst = reinterpret_cast<Vec3*>(&this->ambientSpecularTint);
        } else {
            size_t idx = (i & 1) + 2 * (static_cast<size_t>(i) >> 1);
            dst = reinterpret_cast<Vec3*>((unsigned char*)&this->directionalAmbientColors) + idx;
        }

        float weightB = weights[5];
        float weightA = weights[4];

        PackedColor colorB = sets1[indexB].colors[i];
        PackedColor colorA = sets1[indexA].colors[i];

        Vec3 tmp;
        tmp.x = (static_cast<float>(colorB.r) * inv255) * weightB + (static_cast<float>(colorA.r) * inv255) * weightA;
        tmp.y = (static_cast<float>(colorB.g) * inv255) * weightB + (static_cast<float>(colorA.g) * inv255) * weightA;
        tmp.z = (static_cast<float>(colorB.b) * inv255) * weightB + (static_cast<float>(colorA.b) * inv255) * weightA;
        *dst = tmp;

        if (stateB) {
            PackedColor colorStateA = sets2[indexA].colors[i];
            PackedColor colorStateB = sets2[indexB].colors[i];
            float weightStateB = weights[7];
            float weightStateA = weights[6];

            dst->x += (static_cast<float>(colorStateA.r) * inv255) * weightStateA + (static_cast<float>(colorStateB.r) * inv255) * weightStateB;
            dst->y += (static_cast<float>(colorStateA.g) * inv255) * weightStateA + (static_cast<float>(colorStateB.g) * inv255) * weightStateB;
            dst->z += (static_cast<float>(colorStateA.b) * inv255) * weightStateA + (static_cast<float>(colorStateB.b) * inv255) * weightStateB;
        }
    }

    float w = sets1[indexB].weight * weights[5] + sets1[indexA].weight * weights[4];
    this->ambientSpecularFresnel = w;
    if (stateB) {
        w += sets2[indexA].weight * weights[6] + sets2[indexB].weight * weights[7];
        this->ambientSpecularFresnel = w;
    }

    BSShaderManager_SetDirectionalAmbientColors(&this->directionalAmbientColors, &this->ambientSpecularTint, w);
}

namespace {
// Struct_140416a20_srcA_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140416a20_srcA_a {
    unsigned char _pad_0[0x698];
    int colorData[1];  // 698  src: GUESS (medium)
};
}

namespace {
// Struct_140416a20_srcB_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140416a20_srcB_a {
    unsigned char _pad_0[0x698];
    int colorData[1];  // 698  src: GUESS (medium)
};
}

// sub_140416a20  name: Sky::FillColorBlendColors  // src: FO4_PDB (order: between 140416050 and 140416a90; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 105, here 104)
// sub_140416a20 -- Sky: gather four colour-table floats (two per source) into `out`.
//   For each non-null source (a3, then a4) reads the float at +0x698 + 4*(index + base) where
//   index comes from *a6 and *a7 and base = 4*a5. A null a4 zeroes out[2..3] and returns 0.
unsigned int Sky::FillColorBlendColors(int* colorOut /* src: GUESS (medium) */, TESWeather* srcA /* src: GUESS (medium) */, TESWeather* srcB /* src: GUESS (medium) */, int baseIndex /* src: GUESS (medium) */, int* idxA /* src: GUESS (medium) */, int* idxB /* src: GUESS (medium) */) {
    SKD_FN(140416a20);
    (void)((void*)this);  // unused
    unsigned int ret = 0;  // src: GUESS (medium)
    if (srcA) {
        long long base = 4LL * baseIndex;  // src: GUESS (medium)
        colorOut[0] = ((Struct_140416a20_srcA_a*)srcA)->colorData[(base + *idxA)];
        colorOut[1] = ((Struct_140416a20_srcA_a*)srcA)->colorData[(base + *idxB)];
        if (srcB) {
            colorOut[2] = ((Struct_140416a20_srcB_a*)srcB)->colorData[(base + *idxA)];
            ret = colorOut[3] = ((Struct_140416a20_srcB_a*)srcB)->colorData[(base + *idxB)];
        } else {
            // null second source: clear the upper two slots and bail out
            ((Struct_140416a20_colorOut*)colorOut)->lastColors = 0;
            return 0;
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140416e30  name: Sky::GetFogValuesFromTemplate  // src: FO4_PDB (Sky::GetFogValuesFromTemplate, obj order: same position between paired neighbours, sim 0.62)
// Fetches float/int parameters from one of three sources, writes them to out-params, then clamps *fogFar to 163840 and derives *fogNear = *fogFar*0.17.
float* Sky::GetFogValuesFromTemplate(BGSLightingTemplate* source /* src: GUESS (low) */, float* fogNear /* src: GUESS (medium) */, float* fogFar /* src: GUESS (medium) */, float* fogPower /* src: GUESS (medium) */, float* fogClamp /* src: GUESS (medium) */) {
    SKD_FN(140416e30);
    float fogClampValue;  // src: GUESS (medium)
    if (source) {
        *fogNear = BGSLightingTemplate_GetFogNear((char*)source);
        *fogFar = BGSLightingTemplate_GetFogFar((char*)source);
        *fogPower = BGSLightingTemplate_GetFogPower((char*)source);
        fogClampValue = BGSLightingTemplate_GetFogClamp((char*)source);
    } else {
        // Interior cell takes priority over the sky's lighting override.
        TESObjectCELL* interior = g_tes->interiorCell;  // src: GUESS (low)
        if (interior) {
            *fogNear = TESObjectCELL_GetDataFogNearPlane(interior);  // src: GUESS (low)
            *fogFar = TESObjectCELL_GetDataFogFarPlane(g_tes->interiorCell);
            *fogPower = g_tes->interiorCell->GetDataFogPower();
            fogClampValue = g_tes->interiorCell->GetDataFogClamp();
        } else {
            BGSLightingTemplate* lightingOverride = this->extLightingOverride;  // src: GUESS (low)
            if (lightingOverride) {
                *fogNear = BGSLightingTemplate_GetFogNear((char*)lightingOverride);  // src: GUESS (low)
                *fogFar = BGSLightingTemplate_GetFogFar((char*)this->extLightingOverride);
                *fogPower = BGSLightingTemplate_GetFogPower((char*)this->extLightingOverride);
                fogClampValue = BGSLightingTemplate_GetFogClamp((char*)this->extLightingOverride);
            } else {
                // Fall back to the live Sky singleton's raw fog fields.
                Sky* sky1 = Sky::GetInstance();  // src: GUESS (low)
                unsigned fogNearBits = *(unsigned int*)&sky1->fogNear;  // src: GUESS (low)
                *(unsigned*)fogNear = fogNearBits;
                *(unsigned*)fogFar = *(unsigned int*)&sky1->fogFar;
                Sky* sky2 = Sky::GetInstance();  // src: GUESS (low)
                unsigned fogPowerBits = *(unsigned int*)&sky2->fogPower;  // src: GUESS (low)
                *(unsigned*)fogPower = fogPowerBits;
                Sky* sky3 = Sky::GetInstance();  // src: GUESS (low)
                fogClampValue = sky3->fogClamp;
            }
        }
    }
    float* fogClampOut = fogClamp;  // src: GUESS (low)
    *fogClamp = fogClampValue;
    float fogFarClamped = *fogFar;  // src: GUESS (medium)
    // Cap far fog at 163840 and treat non-positive or out-of-range values as invalid.
    if (*fogFar <= 0.0f || fogFarClamped > 163840.0f) {
        *fogFar = 163840.0f;
        fogFarClamped = 163840.0f;
    }
    if (*fogNear <= 0.0f || *fogNear > fogFarClamped)
        *fogNear = fogFarClamped * 0.17000002f;
    return fogClampOut;  // src: GUESS (low)
}

// sub_140417370  name: Sky::UnloadAllTextures  // src: FO4_PDB (Sky::UnloadAllTextures, exact hash of the masked bytes, unique on both sides)
void Sky::UnloadAllTextures() {
    SKD_FN(140417370);
    Clouds* clouds = this->clouds;
    if (clouds) {
        clouds->RemoveTextures();
        this->clouds->ClearTransTextures();
    }
    Moon* masser = this->masser;
    if (masser)
        masser->RemoveTextures();
    Moon* secunda = this->secunda;
    if (secunda)
        secunda->RemoveTextures();
    if (this->sun)
        Sun_RemoveTextures(this->sun);  // retail 0x1404173b8: rcx = +0x80
    if (this->stars)
        sub_14041aab0(this->stars);  // retail 0x1404173c9: rcx = +0x78 (tail jmp)
}

// sub_1404173f0  name: Sky::ReloadAllTextures  // src: FO4_PDB (order: between 140417370 and 140417af0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1114, here 1238)
// sub_1404173f0 -- Sky: refresh the sky textures (alloc tag 0x5d for the duration).
//   * +0x88 with the +0x50 (else +0x48) object: sub_14040cdc0 unless bit 1 of DAT_143223e18+0x340 is set;
//   * the two moon-shadow geometries (+0x90, +0x98): load "Textures\Sky\MoonShadow.dds" (sub_1414ec0a0) and
//     assign it to texture slot 0 (+0x98 of the geometry's property at (obj+0x28)->+0x128), or the default
//     texture DAT_143336430 when the load failed; set/clear flag 0x20 (+0xf4) from whether a texture came
//     back and store 2 at obj+0xc8;
//   * the sun/glare pair (+0x80 with the entry table at +0x40): texture entries at +0x58 / +0x68, loaded like
//     sub_140414fe0 does, or the default texture when the entry is missing/invalid;
//   * finally point the +0x78 object at the sky name (sub_14041aa00).
void Sky::ReloadAllTextures() {
    SKD_FN(1404173f0);
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (high)
    core1_tlsAllocTag = 0x5d;

    if (this->clouds && !((pSaveLoadGame->globalFlags >> 1) & 1)) {
        TESWeather* x = this->lastWeather;  // src: GUESS (low)
        if (!x)
            x = this->currentWeather;
        if (x)
            this->clouds->SetBaseTexturesFromWeather(x);
    }

    if (this->masser)
        moon_shadow((char*)this->masser);
    if (this->secunda)
        moon_shadow((char*)this->secunda);

    if (this->sun && this->currentClimate) {
        LocalStr_1404173f0 s = {0, 0};  // src: GUESS (medium)
        NiSourceTexture* got = 0;  // src: GUESS (medium)
        NiSourceTexture* out1 = 0;  // src: GUESS (medium)
        {
            char* geom = (char*)this->sun->sunBase->shaderProperty;  // src: GUESS (medium)
            char* e = (char*)&this->currentClimate->skyObjects[0];  // src: GUESS (medium)
            if (e && BSFixedString_length((char* const*)(e + 8))) {
                load_entry_1404173f0(s, e, (void**)&out1);
                got = out1;
                if (out1)
                    BSSkyShaderProperty_SetTexture(geom, 0, out1);
            } else {
                assign_tex(geom, g_pNiSourceTexture_9);
            }
            set_flag20((char*)this->sun->sunBaseNode, got != 0);
        }
        {
            char* geom = (char*)this->sun->sunGlare->shaderProperty;  // src: GUESS (medium)
            char* e = (char*)&this->currentClimate->skyObjects[1];  // src: GUESS (medium)
            if (e && BSFixedString_length((char* const*)(e + 8))) {
                NiSourceTexture* out2 = 0;  // src: GUESS (medium)
                load_entry_1404173f0(s, e, (void**)&out2);
                got = out2;
                if (out2)
                    BSSkyShaderProperty_SetTexture(geom, 0, out2);
                release_ref_1404173f0(out2);
            } else {
                assign_tex(geom, g_pNiSourceTexture_9);
            }
            set_flag20((char*)this->sun->sunGlareNode, got != 0);
        }
        release_ref_1404173f0(out1);
        if (s.data) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(s.data, false);
        }
    }

    if (this->stars && this->currentClimate) {
        TESModel* sub = (TESModel*)&this->currentClimate->nightSky;  // src: GUESS (medium)
        char* r = (char*)sub->GetModel();  // src: GUESS (medium)
        Stars_LoadGeometry(this->stars, r);
    }
    core1_tlsAllocTag = oldTag;
}

// sub_1404178d0  name: Sky::ActivateWeatherSounds  // src: LE_MAP (?ActivateWeatherSounds@Sky@@QAEXPBVTESWeather@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404178d0: walks the +0x7a8 chain of a2, looks up/inserts (0x28-byte) records in this->+0x1c0 list.
void Sky::ActivateWeatherSounds(TESWeather* ownerAddr /* src: GUESS (low) */) {
    SKD_FN(1404178d0);
    if (!ownerAddr) return;
    char* owner = (char*)ownerAddr;  // src: GUESS (medium)
    int** chainNode = (int**)&ownerAddr->sounds.unk00;  // src: GUESS (medium)
    if (((unsigned long long)ownerAddr) != 0xFFFFFFFFFFFFF858ULL) {
        do {
            int* record = *chainNode;  // src: GUESS (medium)
            if (!record) break;
            int* kindPtr = record + 1;  // src: GUESS (medium)
            // ONE 0xc object {u32 id; u8 flag @+4; i32 @+8}: sub_140ccb0e0 writes all three through rdx
            struct {
                unsigned id;
                unsigned char flag;
                int v;
            } key = {0xFFFFFFFF, 0, 0};  // src: GUESS (medium)
            if (bPrecipitation_Weather || *kindPtr != 1) {
                unsigned flagsArg = 0x80A;  // src: GUESS (low)
                if (*kindPtr == 3) flagsArg = 0xA;
                BSAudio* audioMgr = (BSAudio*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high) (BSAudioManager::GetSingleton)
                BSAudioManager_GetSoundHandleByNumericID(audioMgr, &key, *record, flagsArg);
            }
            bool found = false;  // src: GUESS (high)
            SkySoundRecordNode* node = (SkySoundRecordNode*)this->skySoundList;  // src: GUESS (medium)
            while (node) {
                Struct_1404178d0_alloc* nodeData = (Struct_1404178d0_alloc*)node->sound;  // src: GUESS (medium)
                if (!nodeData) break;
                bool match = nodeData->soundFormID == *record && (char*)nodeData->weather == owner && nodeData->soundType == *kindPtr;  // src: GUESS (medium)
                node = node->next;
                if (match) {
                    BSSoundHandle_NonForwardingRelease((int*)&key);
                    found = true;
                    break;
                }
            }
            if (!found) {
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                Struct_1404178d0_alloc* alloc = (Struct_1404178d0_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
                Struct_1404178d0_alloc* newRec = alloc;  // src: GUESS (medium)
                if (alloc) {
                    alloc->isAssumedValid = key.flag;
                    alloc->soundID = key.id;
                    alloc->state = key.v;
                    alloc->weather = owner;
                    alloc->soundType = *kindPtr;
                    alloc->soundFormID = *record;
                    alloc->playState = 0;
                } else {
                    newRec = 0;
                }
                SkySoundRecordNode* listHead = (SkySoundRecordNode*)this->skySoundList;  // src: GUESS (medium)
                if (newRec) {
                    if (listHead->sound) {
                        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                        SkySoundRecordNode* newNode = (SkySoundRecordNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                        SkySoundRecordNode* link;  // src: GUESS (low)
                        if (newNode) {
                            newNode->sound = listHead->sound;
                            newNode->next = 0;
                            link = newNode;
                        } else {
                            link = 0;
                        }
                        link->next = listHead->next;
                        listHead->next = link;
                    }
                    listHead->sound = newRec;
                }
                if (*kindPtr == 3) ++SkySound_ucThunderCount;
            }
            chainNode = (int**)chainNode[1];
        } while (chainNode);
    }
}

// sub_140417af0  name: Sky::StopPlayingAllWeatherSounds  // src: FO4_PDB (Sky::StopPlayingAllWeatherSounds, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140417af0: walk list at this+0x1c0, call sub_140cc96a0 on each node's head, return last result
bool Sky::StopPlayingAllWeatherSounds() {
    SKD_FN(140417af0);
    SkySoundRecordNode* node = (SkySoundRecordNode*)this->skySoundList;  // src: GUESS (medium)
    bool result;  // src: GUESS (low)
    while (node) {
        if (!node->sound)
            break;
        // sub_140cc96a0 is BSSoundHandle::Stop, applied to each node's head
        result = BSSoundHandle_Stop((int*)node->sound);
        node = node->next;
    }
    return result;
}

// sub_140417b70  name: Sky::SaveGame  // src: FO4_PDB (order: between 140417af0 and 1404181d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 715, here 549)
void Sky::SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(140417b70);
    typedef void (*F3)(char*, unsigned long long, int);
    typedef void (*F5)(char*, const void*, unsigned, unsigned, int);
    F3 writeQword = (F3)BGSSaveGameBuffer_SaveFormID_39b00;  // src: GUESS (medium)
    F5 writeData = (F5)BGSSaveGameBuffer_SaveDataEndian;  // src: GUESS (medium)
    unsigned char curBit;  // src: GUESS (low)
    unsigned char flagByte;  // src: GUESS (medium)
    writeQword((char*)buffer, (unsigned long long)this->currentClimate, 0);
    writeQword((char*)buffer, (unsigned long long)this->currentWeather, 0);
    writeQword((char*)buffer, (unsigned long long)this->lastWeather, 0);
    writeQword((char*)buffer, (unsigned long long)this->defaultWeather, 0);
    writeQword((char*)buffer, (unsigned long long)this->overrideWeather, 0);
    writeQword((char*)buffer, (unsigned long long)this->region, 0);
    writeData((char*)buffer, &this->currentGameHour, 4, 4, 0);
    writeData((char*)buffer, &this->lastWeatherUpdate, 4, 4, 0);
    writeData((char*)buffer, &this->currentWeatherPct, 4, 4, 0);
    writeData((char*)buffer, &this->flags, 4, 4, 0);
    writeData((char*)buffer, &this->lastMoonPhaseUpdate, 4, 4, 0);
    writeData((char*)buffer, &this->waterFogColorR, 4, 4, 0);
    writeData((char*)buffer, &this->unk178, 4, 4, 0);
    writeData((char*)buffer, &((Struct_140417b70_this*)this)->unk17C, 4, 4, 0);
    writeData((char*)buffer, &this->fogHeight, 4, 4, 0);
    writeData((char*)buffer, &this->fogPower, 4, 4, 0);
    writeData((char*)buffer, &this->mode, 4, 4, 0);
    curBit = 0;
    flagByte = 0;
    if (this->currentReferenceEffect) {
        flagByte = 1;
        curBit = 1;
    }
    if (this->lastReferenceEffect)
        flagByte = curBit | 2;
    writeData((char*)buffer, &flagByte, 1, 1, 0);
    // vfunc 0x168 is the sub-object's save hook; both effects are saved the same way.
    {
        ReferenceEffect* effect = this->currentReferenceEffect;  // src: GUESS (medium)
        if (effect)
            effect->SaveGame(buffer);
    }
    {
        ReferenceEffect* effect = this->lastReferenceEffect;  // src: GUESS (medium)
        if (effect)
            effect->SaveGame(buffer);
    }
}

// sub_140417da0  name: Sky::LoadGame  // src: FO4_PDB (order: between 140417af0 and 1404181d0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1019, here 1053)
// sub_140417da0: deserializes Sky state (climate, weathers, region, floats/flags, and two refcounted controllers)
void Sky::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(140417da0);
    if ((pSaveLoadGame->globalFlags & 0x40) != 0) {
        return;
    }

    int formId0 = 0;  // src: GUESS (medium)
    stream->ReadTag3(&formId0);
    this->currentClimate = (TESClimate*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId0), 0, desc_1420db9f8, desc_1420e4a58, 0);

    int formId1 = 0;  // src: GUESS (medium)
    stream->ReadTag3(&formId1);
    this->currentWeather = (TESWeather*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId1), 0, desc_1420db9f8, desc_1420e4a30, 0);

    int formId2 = 0;  // src: GUESS (medium)
    stream->ReadTag3(&formId2);
    this->lastWeather = (TESWeather*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId2), 0, desc_1420db9f8, desc_1420e4a30, 0);

    int formId3 = 0;  // src: GUESS (medium)
    stream->ReadTag3(&formId3);
    this->defaultWeather = (TESWeather*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId3), 0, desc_1420db9f8, desc_1420e4a30, 0);

    int formId4 = 0;  // src: GUESS (medium)
    stream->ReadTag3(&formId4);
    this->overrideWeather = (TESWeather*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId4), 0, desc_1420db9f8, desc_1420e4a30, 0);

    int formId5 = 0;  // src: GUESS (medium)
    stream->ReadTag3(&formId5);
    this->region = (TESRegion*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId5), 0, desc_1420db9f8, desc_1420e2098, 0);

    BGSLoadGameBuffer_LoadDataEndian(stream, &this->currentGameHour, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->lastWeatherUpdate, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->currentWeatherPct, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->flags, 4, 4);
    this->flags |= 2u;
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->lastMoonPhaseUpdate, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->waterFogColorR, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->unk178, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &((Struct_140417b70_this*)this)->unk17C, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->fogHeight, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->fogPower, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->mode, 4, 4);

    unsigned char mask = 0;  // src: GUESS (medium)
    BGSLoadGameBuffer_LoadDataEndian(stream, &mask, 1, 1);

    if (mask & 1) {
        SkySubObj* obj = new SkySubObj((long long*)&this->effectController);  // src: GUESS (low)
        AssignRef((SkySubObj**)&this->currentReferenceEffect, obj);
        SkySubObj* cur = (SkySubObj*)this->currentReferenceEffect;  // src: GUESS (low)
        ((ReferenceEffect*)cur)->LoadGame(stream);
    }

    if (mask & 2) {
        SkySubObj* obj = new SkySubObj((long long*)&this->effectController);  // src: GUESS (low)
        AssignRef((SkySubObj**)&this->lastReferenceEffect, obj);
        SkySubObj* cur = (SkySubObj*)this->lastReferenceEffect;  // src: GUESS (low)
        ((ReferenceEffect*)cur)->LoadGame(stream);
    }
}

// sub_1404181d0  name: Sky::FinishLoadGame  // src: FO4_PDB (Sky::FinishLoadGame, Diaphora partial match (Same rare MD Index, ratio 0.819), agrees with candidate rank 1)
// sub_1404181d0: teardown/notify helper for object at +0x268/+0x270/+0x88, clears flag 0x400000 at +0x1dc, tail-calls sub_140411ec0
long long Sky::FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1404181d0);
    ReferenceEffect* effect = this->currentReferenceEffect;  // src: GUESS (medium)
    if (effect) {
        effect->FinishLoadGame(apLoadGameBuffer);
        ProcessLists_AddTempEffect(ProcessLists_pInstance, this->currentReferenceEffect);
    }
    effect = this->lastReferenceEffect;
    if (effect) {
        effect->FinishLoadGame(apLoadGameBuffer);
        ProcessLists_AddTempEffect(ProcessLists_pInstance, this->lastReferenceEffect);
    }
    Clouds* clouds = this->clouds;
    if (clouds) {
        // mode 2 or 3: force a cloud update using the weather texture source
        if ((unsigned)((int)this->mode - 2) <= 1u) {
            clouds->forceUpdate = true;
            TESWeather* weather = this->lastWeather;  // src: GUESS (medium)
            if (!weather)
                weather = this->currentWeather;
            if (weather)
                clouds->SetBaseTexturesFromWeather(weather);
        }
    }
    this->flags &= 0xffbfffffu;
    return Sky_Update(this, 0.0f);
}

// sub_1404182a0  name: Sky::Revert  // src: FO4_PDB (order: between 1404181d0 and 140418580; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 27, here 27)
// sub_1404182a0: calls sub_1404154c0(self), then tail-calls sub_1404199a0(self).
void Sky::Revert() {
    SKD_FN(1404182a0);
    Sky_ResetWeather(reinterpret_cast<char*>(this));
    Sky_ClearSavedWeatherState(reinterpret_cast<char*>(this));
}

// sub_1404182d0  name: Sky::UpdateEffects  // src: FO4_PDB (order: between 1404181d0 and 140418580; position, no other candidate close, 2 direct neighbours paired; FO4 size 694, here 456)
// sub_1404182d0: state-3 refcount swap/release of smart-pointer slots at +0x268/+0x270, with conditional rebind via sub_1405db1a0.
void Sky::UpdateEffects() {
    SKD_FN(1404182d0);
    if ((int)this->mode != 3)
        return;
    // flags is read as a byte here; keep the byte access
    if (*(char*)&this->flags & 3) {
        ReferenceEffect* lastEffect = this->lastReferenceEffect;  // src: GUESS (medium)
        if (lastEffect) {
            lastEffect->controller = 0;
            ReferenceEffect* oldLastRef = this->lastReferenceEffect;  // src: GUESS (medium)
            if (oldLastRef) {
                this->lastReferenceEffect = 0;
                rel((char*)oldLastRef);
            }
        }
        ReferenceEffect* oldLast = this->lastReferenceEffect;  // src: GUESS (medium)
        ReferenceEffect* current = this->currentReferenceEffect;  // src: GUESS (medium)
        if ((char*)oldLast != (char*)current) {
            if (current)
                _InterlockedIncrement((volatile long*)&current->_refCount);
            this->lastReferenceEffect = current;
            if (oldLast)
                rel((char*)oldLast);
        }
        ReferenceEffect* currentRef = this->currentReferenceEffect;  // src: GUESS (medium)
        if (currentRef) {
            this->currentReferenceEffect = 0;
            rel((char*)currentRef);
        }
    }
    // no current effect, weather present, controller check passes, and weather pct threshold met: rebind
    if (!this->currentReferenceEffect && this->currentWeather &&
        ((NiObject*)&this->effectController)->AsDynamicTriShape() &&  // class: GUESS (confidence: medium) (read, not recorded)
        (float)((unsigned char)this->currentWeather->data.visualEffectBegin) * 0.0039215689f <= this->currentWeatherPct) {
        unsigned long long newEffect[2];  // src: GUESS (low)
        _mm_storeu_si128((__m128i*)newEffect, _mm_setzero_si128());
        ReferenceEffect_InstantiateHitEffects((char*)&this->effectController, (Node*)newEffect);
        NiPointer_T_assign_T_src(&this->currentReferenceEffect, (void*)newEffect[0]);
        sub_140419550(newEffect);
    }
    ReferenceEffect* lastSlot = this->lastReferenceEffect;  // src: GUESS (medium)
    if (lastSlot) {
        TESWeather* lastWeatherObj = this->lastWeather;  // src: GUESS (medium)
        float lastThreshold;  // src: GUESS (medium)
        if (lastWeatherObj)
            lastThreshold = (float)(*(unsigned char*)&lastWeatherObj->data.visualEffectEnd) * 0.0039215689f;
        else
            lastThreshold = -1.0f;
        if (lastThreshold <= this->currentWeatherPct) {
            lastSlot->controller = 0;
            ReferenceEffect* dropRef = this->lastReferenceEffect;  // src: GUESS (medium)
            if (dropRef) {
                this->lastReferenceEffect = 0;
                rel((char*)dropRef);
            }
        }
    }
}

// sub_1404187b0  name: Sky::ClearStoredCloudTextures  // src: FO4_PDB (?ClearStoredCloudTextures@Sky@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 6.2)
void Sky::ClearStoredCloudTextures() {
    SKD_FN(1404187b0);
    unsigned index;  // src: GUESS (high)
    for (index = 0; index < this->storedCloudTextures.size; ++index) {
        NiTexture** cloudTextures = (NiTexture**)this->storedCloudTextures.data;  // src: GUESS (medium)
        NiTexture* entry = cloudTextures[index];  // src: GUESS (medium)
        if (entry) {
            cloudTextures[index] = 0;
            release_ref_1404187b0(entry);
        }
    }
    // Same address as this->storedCloudTextures (+0x280); the second array's header is not modelled.
    Struct_1404187b0_storedArray* storedArray = (Struct_1404187b0_storedArray*)&this->storedCloudTextures;  // src: GUESS (high)
    void** cursor = (void**)storedArray->textures;  // src: GUESS (medium)
    if (cursor) {
        unsigned remaining = storedArray->textureCount;  // src: GUESS (medium)
        if (remaining) {
            do {
                void* entry = *cursor;  // src: GUESS (medium)
                if (entry)
                    release_ref_1404187b0(entry);
                ++cursor;
            } while (--remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)storedArray);
        storedArray->textureCount = 0;
    }
}

// sub_140418ae0  name: Sky::CollectTexturePaths  // src: GUESS (confidence: medium) (appends sky, moon and sun texture paths from the current weather into the list)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140418ae0 — collects sky/moon/sun texture paths from weather into the passed list
void Sky::CollectTexturePaths(Struct_14040d030* list /* src: GUESS (medium) */) {
    SKD_FN(140418ae0);
    // offset 2A8 is not a named member of Sky
    if (this->storedWorldMapCloudTextures.size != 0)
        return;

    int mode = this->mode;  // src: GUESS (medium)
    if ((mode & 0xFFFFFFFA) == 0 && mode != 5) {
        if (this->sun != nullptr) {
            TESClimate* w = this->currentClimate;  // src: GUESS (medium)
            if (w != nullptr) {
                AppendEntryPath(reinterpret_cast<TexEntry*>((char*)&w->skyObjects[0]), (char*)list);
                AppendEntryPath(reinterpret_cast<TexEntry*>((TexEntry*)&this->currentClimate->skyObjects[1].__vftable), (char*)list);
            }
        }
    }

    if ((*(unsigned char*)&this->flags & 0x40) != 0 &&
        this->sun != nullptr &&
        static_cast<unsigned int>(this->mode - 2) <= 1u) {
        AppendEntryPath(reinterpret_cast<TexEntry*>((TexEntry*)&this->currentClimate->skyObjects[0].__vftable), (char*)list);
        AppendEntryPath(reinterpret_cast<TexEntry*>((TexEntry*)&this->currentClimate->skyObjects[1].__vftable), (char*)list);
    }

    Struct_14040e8b0* moonSlot = (Struct_14040e8b0*)sub_140419f10(list);  // src: GUESS (medium)
    BSFixedString_ctor_b0f90(reinterpret_cast<char**>(moonSlot), "Textures\\Sky\\MoonShadow.dds");

    Clouds* cloudsObj = this->clouds;  // src: GUESS (medium)
    if (cloudsObj != nullptr)
        cloudsObj->CollectTexturePaths(this, list);

    Moon* masserObj = this->masser;  // src: GUESS (medium)
    if (masserObj != nullptr)
        sub_14040e8b0((char*)masserObj, reinterpret_cast<char*>(this), list);
}

// sub_140418d40  name: Sky::ClearWorldMapSkyTextures  // src: FO4_PDB (?ClearWorldMapSkyTextures@Sky@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 3.7)
// Release all refcounted entries of the array at +0x298 (count +0x2a8), then free holder.
void Sky::ClearWorldMapSkyTextures() {
    SKD_FN(140418d40);
    unsigned i;  // src: GUESS (high)
    for (i = 0; i < this->storedWorldMapCloudTextures.size; ++i) {
        void** textures = (void**)this->storedWorldMapCloudTextures.data;  // src: GUESS (medium)
        RC* ref = (RC*)textures[i];  // src: GUESS (medium)
        if (ref) {
            textures[i] = 0;
            if (_InterlockedExchangeAdd(&ref->rc, -1) == 1)
                ((NiRefObject*)ref)->DeleteThis();
        }
    }
    void** holder = (void**)&this->storedWorldMapCloudTextures;  // src: GUESS (medium)
    void** entries = (void**)this->storedWorldMapCloudTextures.data;  // src: GUESS (medium)
    if (entries) {
        unsigned count = this->storedWorldMapCloudTextures.size;  // src: GUESS (medium)
        if (count) {
            s64 remaining = count;  // src: GUESS (medium)
            do {
                RC* entry = (RC*)*entries;  // src: GUESS (medium)
                if (entry) {
                    if (_InterlockedExchangeAdd(&entry->rc, -1) == 1)
                        ((NiRefObject*)entry)->DeleteThis();
                }
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(holder);
        this->storedWorldMapCloudTextures.size = 0;
    }
}

// sub_140418e10  name: Sky::ClearSounds  // src: FO4_PDB (Sky::ClearSounds, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140418e10: reset of a linked-node pool owned at +0x1c0. Releases each
// head node's payload (sub_140cc9dd0 then thunk(ptr,0x28)), frees the chained
// tail nodes (sub_1404195d0 + thunk(ptr,0x10)), zeroes the global flag byte
// DAT_1431e0d78 and, when param_2 is set, frees the head itself.
void Sky::ClearSounds(char freeHead /* src: GUESS (medium) */) {
    SKD_FN(140418e10);
    // First pass: release the payload of each node in the sound list.
    SkySoundRecordNode* node = (SkySoundRecordNode*)this->skySoundList;  // src: GUESS (high)
    if (node == 0)
        return;

    do {
        if (node->sound == nullptr)
            break;
        BSSoundHandle_NonForwardingRelease((int*)node->sound);
        if (node->sound != nullptr)
            operator_delete_sized(node->sound, 0x28);
        node = node->next;
    } while (node != 0);

    // Second pass: unlink and free the chained tail nodes behind the head.
    SkySoundRecordNode* head = (SkySoundRecordNode*)this->skySoundList;  // src: GUESS (medium)
    SkySoundRecordNode* next = head->next;  // src: GUESS (medium)
    while (next != 0) {
        long long* nextSlot = (long long*)&next->next;  // src: GUESS (medium)
        next = next->next;
        *nextSlot = 0;
        SkySoundRecordNode* tail = head->next;  // src: GUESS (medium)
        if (tail != 0) {
            BSSimpleList_SkySound_dtor(tail);
            operator_delete_sized(tail, 0x10);
        }
        head->next = next;
    }
    head->sound = 0;
    SkySound_ucThunderCount = 0;

    // Optionally free the head node itself and clear the list pointer.
    if (freeHead != 0) {
        long long headNode = (long long)this->skySoundList;  // src: GUESS (medium)
        if (headNode != 0) {
            BSSimpleList_SkySound_dtor((void*)headNode);
            operator_delete_sized((void*)headNode, 0x10);
        }
        this->skySoundList = nullptr;
    }
}

// sub_140418f10  name: Sky::AddSkyStaticReference  // src: FO4_PDB (order: between 140418e10 and 140419020; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 201, here 266)
// sub_140418f10 -- look up form by id; if its type byte is 0x22, append id to the array at +0x2b0 and refresh while preserving flag bit 22.
void Sky::AddSkyStaticReference(unsigned* idp /* src: GUESS (medium) form id */) {
    SKD_FN(140418f10);
    Ref r(idp);  // src: GUESS (low) RAII holder for the looked-up form
    // Type byte at form->+0x40->+0x1a must be 0x22 for this list to accept the form.
    if (r.p && ((TESBoundObject*)(((TESObjectREFR*)r.p)->data.objectReference))->formType == 0x22) {
        unsigned id = *idp;  // src: GUESS (medium) id copied before array search
        Struct_140418f10_arr* arr = (Struct_140418f10_arr*)&this->skyStaticRefData;  // src: GUESS (medium) skyStaticRefData array base
        unsigned idx;  // src: GUESS (medium) index returned by search, 0xffffffff if absent
        {
            Functor f(((char*)arr));  // src: GUESS (low) comparison functor for search
            idx = BSTArrayBase_AddUninitialized(&arr->count, &f, arr->capacity, 8);
        }
        if (idx != 0xffffffff) {
            char* d = (char*)arr->entries;  // src: GUESS (medium) array data buffer
            *(unsigned*)&((Struct_140418f10_140418f10_el*)d)[(unsigned long long)idx].refHandle = id;
            ((Struct_140418f10_140418f10_el*)d)[(unsigned long long)idx].unk04 = 0;
        }
        unsigned fl = this->flags;  // src: GUESS (high) saved flags before clearing bit 22
        this->flags = fl & 0xffbfffff;
        this->UpdateSkyStaticReference((int*)&((unsigned long long*)arr->entries)[(unsigned long long)idx]);
        if ((fl >> 0x16) & 1)
            this->flags |= 0x400000;
        else
            this->flags &= 0xffbfffff;
    }
}

// sub_140419020  name: Sky::RemoveSkyStaticReference  // src: FO4_PDB (order: between 140418e10 and 140419840; position, no other candidate close, 1 direct neighbour paired; FO4 size 156, here 151)
// sub_140419020 -- find first element whose key equals *id in array at +0x2b0 (8-byte elems, count at +0x2c0) and remove it.
void Sky::RemoveSkyStaticReference(int* id /* src: GUESS (high) */) {
    SKD_FN(140419020);
    unsigned count = this->skyStaticRefData.size;  // src: GUESS (medium)
    unsigned found = 0xffffffff;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (low)
    if (count != 0) {
        do {
            if (found != 0xffffffff) break;
            unsigned next = idx + 1;  // src: GUESS (low)
            if (((Struct_140419020_data_el*)this->skyStaticRefData.data)[(unsigned long long)idx].refHandle != *id) idx = found;
            found = idx;
            idx = next;
        } while (idx < count);
    }
    unsigned* cnt = &this->skyStaticRefData.size;  // src: GUESS (medium)
    if (found < *cnt) {
        unsigned tailCount = count - found - 1;  // src: GUESS (low)
        unsigned moveCount = 1;  // src: GUESS (low)
        if (tailCount < moveCount) moveCount = tailCount;
        BSTArrayBase_MoveItems(cnt, this->skyStaticRefData.data, found, count - moveCount, moveCount, 8);
        *cnt = *cnt - 1;
    }
}

// sub_140419150  name: Sky::UpdateSkyStaticReference  // src: FO4_PDB (order: between 140418e10 and 140419840; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 766, here 674)
unsigned char Sky::UpdateSkyStaticReference(int* weatherState /* src: GUESS (low) */) {
    SKD_FN(140419150);
    unsigned char ret = 0;
    int id = *weatherState;
    Handle h;
    // GetSmartPointer(&id, &h): resolves the handle to a smart pointer
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&id, &h);
    TESObjectREFR* obj /* src: GUESS (low) */ = (TESObjectREFR*)h.p;
    if (obj && obj->Get3D2()) {
        Functor_140419150 f;
        f.vptr = vtbl_141869db8;
        f.a = obj->data.objectReference;
        char hit /* src: GUESS (low) */ = 0;
        f.flag = 0;
        float currentHit /* src: GUESS (low) */ = 0.0f, lastHit /* src: GUESS (low) */ = 0.0f;
        TESWeather* curWeather /* src: GUESS (high) */ = this->currentWeather;
        unsigned char* stateBits /* src: GUESS (medium) */ = ((Struct_140419150_weatherState*)weatherState)->stateFlags;
        unsigned char bits /* src: GUESS (low) */;
        if (curWeather) {
            if ((unsigned char)(this->flags >> 22) & 1) {
                bits = *stateBits;
                hit = bits & 1;
                f.flag = hit;
            } else {
                unsigned count /* src: GUESS (medium) */ = curWeather->skyStatics.size;
                void** it /* src: GUESS (low) */ = (void**)curWeather->skyStatics.data;
                if (count && it != it + count) {
                    void** end /* src: GUESS (low) */ = it + count;
                    do {
                        if (((FFn)((const SkyStaticFindFunctor_vtbl*)f.vptr)->operator__)(f, *it) != 1) break;  // class: GUESS (confidence: medium) (read, not recorded)
                        ++it;
                    } while (it != end);
                    hit = f.flag;
                    if (hit)
                        *stateBits |= 1;
                    else
                        *stateBits &= 0xFE;
                } else {
                    *stateBits &= 0xFE;
                }
                bits = *stateBits;
            }
            if (hit) {
                currentHit = 1.0f;
                hit = 0;
                f.flag = 0;
            }
        } else {
            *stateBits &= 0xFE;
            bits = *stateBits;
        }
        TESWeather* lastWtr /* src: GUESS (high) */ = this->lastWeather;
        if (lastWtr) {
            if ((unsigned char)(this->flags >> 22) & 1) {
                hit = (bits & 2) != 0;
                f.flag = hit;
            } else {
                unsigned count /* src: GUESS (medium) */ = lastWtr->skyStatics.size;
                if (count) {
                    void** it /* src: GUESS (low) */ = (void**)lastWtr->skyStatics.data;
                    void** end /* src: GUESS (low) */ = it + count;
                    if (it != end) {
                        do {
                            if (((FFn)((const SkyStaticFindFunctor_vtbl*)f.vptr)->operator__)(f, *it) != 1) break;  // class: GUESS (confidence: medium) (read, not recorded)
                            ++it;
                        } while (it != end);
                        hit = f.flag;
                    }
                }
                if (hit)
                    *stateBits |= 2;
                else
                    *stateBits &= 0xFD;
            }
            if (hit) lastHit = 1.0f;
        } else {
            *stateBits = bits & 0xFD;
        }
        float pct /* src: GUESS (medium) */ = this->currentWeatherPct;
        float blend /* src: GUESS (medium) */ = (1.0f - pct) * lastHit + pct * currentHit;
        if (!((unsigned char)(this->flags >> 22) & 1) || (blend > 0.0f && blend < 1.0f)) {
            Opaque_140419150_node* node /* src: GUESS (low) */ = (Opaque_140419150_node*)obj->Get3D2();
            BSShaderUtil_SetMaterialAlpha(node, blend, 0);
        }
        Struct_140419150_sceneRoot* sceneRoot /* src: GUESS (low) */ = (Struct_140419150_sceneRoot*)obj->Get3D2();
        if (blend >= 0.0099999998f)
            sceneRoot->flags &= ~1u;
        else
            sceneRoot->flags |= 1u;
        ret = 1;
    }
    return ret;
}

// sub_1404199a0  name: Sky::ClearSavedWeatherState  // src: FO4_PDB (Sky::ClearSavedWeatherState, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 2.45; callees same 2, other 2)
// Releases refcounted entries of the array at this+0x280 (count at +0x290), frees the array, and resets global state.
void Sky::Shutdown() {
    SKD_FN(1404199a0);
    Guard g;  // src: GUESS (low) scope guard object with no state
    Opaque_140410900_newCopy* savedGlobal = (Opaque_140410900_newCopy*)Sky_PerformWeatherStateOp_holdBuffer;  // src: GUESS (medium) global handed to the deallocator
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(savedGlobal, 0);
    Sky_PerformWeatherStateOp_holdBuffer = 0;
    Sky_PerformWeatherStateOp_uibufferSize = 0;
    for (unsigned int i = 0; i < this->storedCloudTextures.size; ++i) {  // src: GUESS (high) loop index
        Struct_1404199a0_slot* slot = (Struct_1404199a0_slot*)((void**)this->storedCloudTextures.data + (size_t)i);  // src: GUESS (high) element slot
        NiRefObject* tex = (NiRefObject*)slot->tex;  // src: GUESS (medium) refcounted texture
        if (tex) {
            slot->tex = 0;
            if (_InterlockedExchangeAdd((volatile long*)&tex->_refCount, -1) == 1)
                tex->DeleteThis();
        }
    }
    Struct_1404199a0_rawArray* rawArray = (Struct_1404199a0_rawArray*)&this->storedCloudTextures;  // src: GUESS (low) array header inside Sky
    void** entry = (void**)rawArray->entries;  // src: GUESS (medium) array data pointer
    if (entry) {
        unsigned int cnt = rawArray->count;  // src: GUESS (medium) element count
        if (cnt) {
            do {
                NiRefObject* ref = (NiRefObject*)*entry;  // src: GUESS (medium) refcounted entry
                if (ref) {
                    if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                        ref->DeleteThis();
                }
                ++entry;
                --cnt;
            } while (cnt);
        }
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(rawArray);
        rawArray->count = 0;
    }
}

// sub_1404184a0  name: Sky::RemoveReferenceEffect  // src: FO4_PDB (order: between 1404181d0 and 140418580; position, no other candidate close, 2 direct neighbours paired; FO4 size 93, here 96)
// sub_1404184a0 -- drop the singleton's (DAT_1431e0d80) held reference to `obj`: whichever of its two NiPointer
// slots (+0x268, then +0x270) holds exactly this object is cleared and the object's reference released
// (refcount at +8, DeleteThis = vtable slot 1; retail tail-jumps to it at +0x5b).
// static
void Sky::RemoveReferenceEffect(char* obj /* src: GUESS (medium) (object whose held reference is dropped) */) {
    SKD_FN(1404184a0);
    Sky* singleton = (Sky*)g_pSky;  // src: GUESS (medium) (global manager pointer)
    if (!singleton)
        return;
    Struct_1404184a0_held* held = (Struct_1404184a0_held*)*(char**)&singleton->currentReferenceEffect;  // src: GUESS (medium) (NiPointer slot)
    if ((char*)held == obj) {
        if (!held)
            return;
        singleton->currentReferenceEffect = nullptr;
    } else {
        held = (Struct_1404184a0_held*)*(char**)&singleton->lastReferenceEffect;
        if ((char*)held != obj)
            return;
        if (!held)
            return;
        singleton->lastReferenceEffect = nullptr;
    }
    // Release the reference; the last release destroys the object through its vtable.
    if (_InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
        ((NiRefObject*)held)->DeleteThis();
}

// sub_140419ab0  name: Sky::GetBeginSunriseColors  // src: FO4_PDB (Sky::GetBeginSunriseColors, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.81; callees same 0, other 0)
// sub_140419ab0: lazy update and getter for cached float DAT_1431e0da4
float Sky::GetBeginSunriseColors() {
    SKD_FN(140419ab0);
    uint32_t flags = this->flags;
    if (flags & 0x2000) {
        if (flags & 0x200) {
            TESClimate* climate = this->currentClimate;  // src: GUESS (medium) (current climate pointer read)
            if (climate) {
                g_Sky_IsDaytime_float = (float)climate->timing.sunrise.begin * 0.16666667f;
                this->flags &= ~0x200u;
            }
        }
        float diff = g_Sky_IsDaytime_float - fDaytimeColorExtension;  // src: GUESS (medium) (difference between cached value and current hour)
        g_Sky_GetHoursUntilSunset_float = (diff > 0.0f) ? diff : 0.0f;
        this->flags &= ~0x2000u;
    }
    return g_Sky_GetHoursUntilSunset_float;
}
