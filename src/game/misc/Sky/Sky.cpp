// Sky: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Sky.h
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "ref_release.h"
#include "engine_slots.h"
#include <string.h>
#include "types/TESModel.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_140152b50.h"
#include "types/NiAVObject.h"
#include "types/SkyObject.h"
#include "types/BSSceneGraph.h"
#include "types/BSMultiBoundNode.h"
#include "types/Atmosphere.h"
#include "types/BGSShaderParticleGeometryData.h"
#include "types/Stars.h"
#include "types/Sky.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include "types/Clouds.h"
#include "types/ScrapHeap.h"
#include "types/TESWeather.h"
#include <intrin.h>
#include <new>
#include <stddef.h>
#include <stdint.h>
#include "types/Precipitation.h"
#include "types/Moon.h"
#include "types/TESObjectCELL.h"
#include "types/PlayerCharacter.h"
#include <math.h>
#include "types/TES.h"
#include "types/Sun.h"
#include "types/NiNode.h"
#include <windows.h>
#include "types/PlayerRegionState.h"
#include "types/BGSSaveLoadGame.h"
#include "types/BGSLightingTemplate.h"
#include "skd_ints.h"
#include "types/TESClimate.h"
#include "types/TESDataHandler.h"
#include "types/TESRegion.h"
#include "global_names.h"  // global names
#include "types/BGSArtObject.h"
#include "types/BGSReferenceEffect.h"
#include "array_element.h"
#include "types/TESRegionList.h"

namespace {
// Struct_140412df0_w0_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140412df0_w0_h {
    unsigned char _pad_0[0x698];
    unsigned char colorData[0x8];  // 698  src: GUESS (medium)
};
}

namespace {
// Struct_140412df0_w1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140412df0_w1_h {
    unsigned char _pad_0[0x698];
    unsigned char colorData[0x8];  // 698  src: GUESS (medium)
};
}

namespace {
// Struct_140411ec0_ret: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140411ec0_ret {
    unsigned char _pad_0[0x10];
    void* buckets;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140412df0_c: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140412df0_c {
    unsigned char _pad_0[0x304];
    unsigned int colorRed;  // 304  src: GUESS (medium)
    unsigned char _pad_308[0x4];
    unsigned int colorBlue;                // 30C  src: GUESS (medium)
    unsigned char layerColor[0x8];          // 310  src: GUESS (medium)
};
}

namespace {
// Struct_140412df0_x88: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140412df0_x88 {
    unsigned char _pad_0[0x4];
    float alpha;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140412df0_x88_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140412df0_x88_b {
    unsigned char _pad_0[0x510];
    unsigned short layerCount;  // 510  src: GUESS (medium)
};
}

namespace {
// Struct_TES_sky_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TES_sky_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140410900_stream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140410900_stream {
    unsigned char _pad_0[0x8];
    void* buffer;                        // 08  src: GUESS (medium)
    unsigned char heap[0x4];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int bufferSize;                 // 14  src: GUESS (medium)
    unsigned int capacity;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int dataSize;                 // 20  src: GUESS (medium)
    unsigned int position;                 // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140410900_stream) == 0x28, "Struct_140410900_stream layout");
}

namespace {
// Struct_140411660_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140411660_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140411660_vt) == 0x10, "Struct_140411660_vt layout");
}

namespace {
// Struct_140411ec0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140411ec0_self_2 {
    unsigned char _pad_0[0x3C];
    unsigned int lightingTransitionTimer;  // 3C  src: GUESS (low) (field of Sky)
};
static_assert(sizeof(Struct_140411ec0_self_2) == 0x40, "Struct_140411ec0_self_2 layout");
}

namespace {
// Struct_140412df0_clouds: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140412df0_clouds {
    unsigned char _pad_0[0x510];
    unsigned short layerCount;  // 510  src: GUESS (medium)
};
static_assert(sizeof(Struct_140412df0_clouds) == 0x512, "Struct_140412df0_clouds layout");
}

namespace {
// Struct_140414780_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140414780_entry {
    unsigned char _pad_0[0x28];
    void* modelRoot;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140414780_entry) == 0x30, "Struct_140414780_entry layout");
}

namespace {
// Struct_140414cf0_weatherBits: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140414cf0_weatherBits {
    unsigned char _pad_0[0x672];
    unsigned char lightningColorBlue;  // 672  src: GUESS (medium)
};
static_assert(sizeof(Struct_140414cf0_weatherBits) == 0x673, "Struct_140414cf0_weatherBits layout");
}

namespace {
// Struct_140414b00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140414b00_self {
    unsigned char _pad_0[0x108];
    unsigned long long unk108;          // 108
    unsigned int unk110;                // 110
    unsigned char _pad_114[0xC0];
    int unk1D4;  // 1D4
};
static_assert(sizeof(Struct_140414b00_self) == 0x1D8, "Struct_140414b00_self layout");
}
struct Main;
struct SceneGraph;
struct TESWaterSystem;

// Opaque_140410900_snapshot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140410900_snapshot;

// Opaque_140418880_initialRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140418880_initialRef;

namespace {
// Struct_140411660_node10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140411660_node10 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_140411660_node10) == 0xF8, "Struct_140411660_node10 layout");
}

namespace {
// Struct_140414780_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140414780_req {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140414780_req) == 0x10, "Struct_140414780_req layout");
}

namespace {
struct Struct_140418880_prop;
}
namespace {
// Struct_140418880_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140418880_entry {
    unsigned char _pad_0[0x128];
    Struct_140418880_prop* prop;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140418880_entry) == 0x130, "Struct_140418880_entry layout");
}

// Opaque_140410900_newCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140410900_newCopy;

namespace {
// Struct_140411ec0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140411ec0_v7 {
    Struct_140411ec0_v7* next;         // 00  src: GUESS (medium)
    void* key;                        // 08  src: GUESS (medium)
    unsigned int roomHandle;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140411ec0_v7) == 0x18, "Struct_140411ec0_v7 layout");
}

namespace {
// Struct_140414b00_ret: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140414b00_ret {
    unsigned char _pad_0[0xB8];
    char unkB8;  // B8
    unsigned char _pad_B9[0x7];
    long long worldSpace;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_140414b00_ret) == 0xC8, "Struct_140414b00_ret layout");
}

namespace {
// Struct_140418880_prop: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140418880_prop {
    unsigned char _pad_0[0x98];
    void* unk98;                        // 98
    void* unkA0;                        // A0
};
static_assert(sizeof(Struct_140418880_prop) == 0xA8, "Struct_140418880_prop layout");
}
extern "C" void* DAT_1431e0d80;
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (high) saved alloc tag, restored on scope exit
    TagScope(unsigned tagValue /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tagValue;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" void* DAT_1431e0db0;
extern "C" unsigned DAT_1431e0db8;
extern "C" char DAT_1431e0b98[];
extern "C" char vtbl_141869dc8[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void ScrapHeap_Deallocate(void* self, unsigned long long p);  // 140cdfc60
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" char* BGSLoadGameBuffer_ctor(char* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(void** self);  // 140637850
extern "C" char* BGSSaveGameBuffer_ctor(char* a);  // 140639900
extern "C" void BGSSaveGameBuffer_dtor(void** self);  // 140639920
struct MemoryManager;
extern "C" long long Precipitation_CreatePrecip(void* a1, BGSShaderParticleGeometryData* a2, float* a3, float* a4);  // 14040f470
extern "C" void Sky_SetMode(Sky* self, int newState);  // 140411660
namespace {
inline void mm_ensure() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
}
inline void mm_free(void* p) {
    mm_ensure();
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char vtbl_141869d98[];
extern "C" char vtbl_141869c78[];
extern "C" float DAT_14209e798;
extern "C" float DAT_14209e7e0;
extern "C" float DAT_14209e7f8;
extern "C" float DAT_14209e810;
extern "C" float DAT_14209e828;
extern "C" clib::NiColor DAT_1420cee50;  // white
extern "C" uint32_t DAT_14219e55c;
extern "C" void BSModelDB_ReleaseEntry(char* node);  // 14020c650
extern "C" void Sky_ClearReferenceEffects(Sky* self);  // 140418580
extern "C" void Sky_ClearSounds(Sky* self, char freeHead);  // 140418e10
extern "C" void ReleaseRefCountedArrayEntries_19650(void* array);  // 140419650
extern "C" void Sky_ClearSavedWeatherState(char* self);  // 1404199a0
extern "C" void ReferenceEffectController_dtor_dd150(void** a);  // 1405dd150
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {

struct RefObj_140411280 {
    void** vtbl;
    volatile long rc;

    __forceinline void Release() {
        if (_InterlockedExchangeAdd(&rc, -1) == 1) {
            ((void (*)(void*))(*(const NiRefObject_vtbl**)this)->DeleteThis)(this);  // class: GUESS (confidence: high) (read, not recorded)
        }
    }
};

struct DelObj {
    void** vtbl;
};

struct SmartPtr {
    RefObj_140411280* p;

    __forceinline void Reset() {
        RefObj_140411280* t = p;
        if (t) {
            p = nullptr;
            t->Release();
        }
    }

    __forceinline ~SmartPtr() {
        RefObj_140411280* t = p;
        if (t) {
            t->Release();
        }
    }
};

struct Node20 {
    char* p;
    __forceinline ~Node20() {
        BSModelDB_ReleaseEntry(p);
    }
};

struct Mem278 {
    void* p;
    __forceinline ~Mem278() {
        ReferenceEffectController_dtor_dd150(&p);
    }
};

struct ArrSmartPtr {
    SmartPtr* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t pad;

    __forceinline void Clear() {
        SmartPtr* d = data;
        if (d) {
            uint32_t n = size;
            if (n) {
                uint64_t cnt = n;
                do {
                    RefObj_140411280* t = d->p;
                    if (t) {
                        t->Release();
                    }
                    ++d;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
    }

    __forceinline ~ArrSmartPtr() {
        ReleaseRefCountedArrayEntries_19650(this);
    }
};

struct Arr2B0 {
    void* data;
    uint64_t unk8;
    uint32_t size;
    uint32_t pad;

    __forceinline void Clear() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }

    __forceinline ~Arr2B0() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

static __forceinline void DestroyDel(DelObj* p) {
    if (p) {
        ((PolymorphicObject*)p)->DeletingDtor(1);
    }
}

struct SkyObj {
    void* vtbl;                         // 0x00
    SmartPtr sp08;                      // 0x08
    SmartPtr sp10;                      // 0x10
    SmartPtr sp18;                      // 0x18
    Node20 node20;                      // 0x20
    char pad28[0x48];                   // 0x28
    DelObj* p70;                        // 0x70
    DelObj* p78;                        // 0x78
    DelObj* p80;                        // 0x80
    DelObj* p88;                        // 0x88
    DelObj* p90;                        // 0x90
    DelObj* p98;                        // 0x98
    DelObj* pA0;                        // 0xA0
    char padA8[0x1C0];                  // 0xA8
    SmartPtr sp268;                     // 0x268
    SmartPtr sp270;                     // 0x270
    Mem278 mem278;                      // 0x278
    ArrSmartPtr arr280;                 // 0x280
    ArrSmartPtr arr298;                 // 0x298
    Arr2B0 arr2B0;                      // 0x2B0

    __forceinline ~SkyObj() {
        vtbl = vtbl_141869d98;
        DestroyDel(p70);
        DestroyDel(p78);
        DestroyDel(p88);
        DestroyDel(p80);
        DestroyDel(p90);
        DestroyDel(p98);
        DestroyDel(pA0);

        sp10.Reset();
        sp18.Reset();

        RefObj_140411280* r8 = sp08.p;
        if (r8) {
            void* sub = ((NiAVObject*)r8)->parent;
            if (sub) {
                ((void (*)(void*, void*))(*(const NiNode_vtbl**)sub)->DetachChild2)(sub, r8);  // retail rdx = the child (DetachChild); class: GUESS (confidence: medium) (read, not recorded)
            }
        }
        sp08.Reset();

        Sky_ClearReferenceEffects((Sky*)this);
        Sky_ClearSavedWeatherState((char*)this);

        for (uint32_t i = 0; i < arr298.size; ++i) {
            arr298.data[i].Reset();
        }
        arr298.Clear();

        Sky_ClearSounds((Sky*)this, 1);
        arr2B0.Clear();
    }
};

}
extern "C" void Sky_ActivateWeatherSounds(char* self, unsigned long long a2);  // 1404178d0
extern "C" long long sub_14041aab0(char* self);
extern "C" char** Sun_RemoveTextures(Sun* self);  // 14041ca70
namespace {
struct RefObj_140411660 {
    Struct_140411660_vt* vt;
    volatile long rc;
};

struct Elem {
    char pad[0x40];
    RefObj_140411660* ref;
};

struct ArrayObj {
    void* pad0;
    Elem** data;
    void* pad10;
    uint32_t size;
};
}
extern "C" ArrayObj* DAT_143435c48;
extern "C" long long ExtraDataList_GetRoomImageSpace(long long self);  // 14016bbb0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" void* TESObjectCELL_GetImageSpaceBaseData(char* self);  // 1402bf340
extern "C" void* sub_1402cb190(TESObjectCELL* self);
extern "C" char Moon_UpdatePhase(char* a1);  // 14040d370
extern "C" void Sky_UpdateWeather(char* self);  // 140412810
extern "C" void Sky_UpdateColors(char* self);  // 140412df0
extern "C" void Sky_UpdateFog(char* self);  // 140413a30
extern "C" void Sky_UpdateSound(char* self);  // 140414180
extern "C" void Sky_UpdateAurora(char* self);  // 140414780
extern "C" void Sky_HandleClimateChange(char* self);  // 140414fe0
struct Struct_140645ef0;
extern "C" void Sky_UpdateEffects(char* self);  // 1404182d0
extern "C" float Calendar_GetHour(const Struct_140645ef0* self);  // 140645fe0
extern "C" unsigned Calendar_GetDaysPassed(void* self);  // 140646000
extern "C" char* sub_14065c8d0();
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" void ImageSpaceManager_SetBaseData(char* a, unsigned long long b);  // 1414eeaf0
extern "C" void ImageSpaceBaseData_Blend(void* out, void* a, void* b, float t);  // 141536c70
extern "C" unsigned int DAT_14209e750;
extern "C" unsigned int DAT_14209e7c8;
extern "C" float DAT_1420d6818;
extern "C" float DAT_14219e5f0;
extern "C" void* DAT_1421a05d0;
extern "C" char DAT_1431df470[];
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" TES* DAT_1432303b8;
extern "C" Main* DAT_143230530;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_143275608;
extern "C" int DAT_143275610;
extern "C" float DAT_1433d3d20;
extern "C" unsigned long long DAT_1433d3e70;
extern "C" float DAT_1433d3e78;
extern "C" char* DAT_1433d40a0;
extern "C" unsigned char DAT_14343635f;
namespace {
struct TagScope_140411ec0 {
    unsigned old;
    __forceinline TagScope_140411ec0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140411ec0() {
        core1_tlsAllocTag = old;
    }
};

struct RefGuard_140411ec0 {
    char* p;
    __forceinline RefGuard_140411ec0() : p(nullptr) {}
    __forceinline ~RefGuard_140411ec0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct Arg28 {
    float f;
    unsigned int u;
};
}
extern "C" float DAT_141869de8;
extern "C" float DAT_1420d6ac0;
extern "C" float DAT_1420d6ad8;
extern "C" float DAT_1433d3d34;
extern "C" float DAT_1433d3d38;
extern "C" float DAT_14209e768;
extern "C" float DAT_14209e780;
extern "C" uint64_t DAT_14331d6f0;
extern "C" uint32_t DAT_14331d6f8;
extern "C" uint64_t DAT_143435c90;
extern "C" uint32_t DAT_143435c98;
extern "C" float BGSLightingTemplate_GetLightFadeStart(char* a);  // 140295920
extern "C" float BGSLightingTemplate_GetLightFadeEnd(char* a);  // 140295940
extern "C" int TESObjectCELL_GetDataAmbientColor(char* self, float* acolColor);  // 1402bbe40
extern "C" void TESObjectCELL_GetAmbientColor(char* self, float* rgb);  // 1402bc1b0
extern "C" void TESObjectCELL_GetLandColorRGB(char* self, float* outRGB);  // 1402bc240
extern "C" BGSLightingTemplate* Sky_GetCurrentRoomLightingTemplate(char* self);  // 140419b30
extern "C" BGSLightingTemplate* Sky_GetPreviousRoomLightingTemplate(char* self);  // 140419c80
extern "C" void BGSLightingTemplate_GetDataAmbientColor(char* self, float* out);  // 140295610
extern "C" void BGSLightingTemplate_GetDataDirectionalColor(char* self, float* out);  // 140295690
extern "C" void BGSLightingTemplate_UnpackPackedColorRGB(char* self, float* out);  // 1402957a0
extern "C" void BGSLightingTemplate_UnpackPackedRGBToFloat3(char* self, float* out);  // 140295800
extern "C" float TESObjectCELL_GetLightFadeStart(char* self);  // 1402bc540
extern "C" float TESObjectCELL_GetLightFadeEnd(char* self);  // 1402bc5b0
extern "C" void TESObjectCELL_GetDataDirectionalAmbientColors(char* self, void* a2, void* a3, float* outFresnel);  // 1402bc790
extern "C" void Sky_UpdateColorsFromTemplate(char* self);  // 140415d50
extern "C" void Sky_FillColorBlend(char* self, void* a2, void* a3, float a4, int* a5, int* a6);  // 140416760
extern "C" void Sky_GetDirectionalAmbientColorsFromTemplate(char* self, void* lighting, BGSLightingTemplate* previousLighting, float blend, void* a5, void* specularColor, float* fresnel);  // 140416fc0
extern "C" void BSShaderManager_SetDirectionalAmbientColors(void* a1, void* a2, float a3);  // 1414ec3b0
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};

struct Block70 {
    uint64_t a[9];
};

struct BlendParams {
    uint32_t c0;
    uint32_t c1;
    uint32_t c2;
    uint32_t c3;
    float w0;
    float w1;
    float w2;
    float w3;
};
}
extern "C" float DAT_141b5be28;
extern "C" float DAT_141844d48;
extern "C" float DAT_141869ddc;
extern "C" float DAT_1420cf9b0;
extern "C" unsigned char DAT_1420b3368;
extern "C" SceneGraph* DAT_143230740;
extern "C" float Sky_GetBeginSunriseColors(Sky* self);  // 140419ab0
extern "C" float Sky_GetEndSunsetColors(Sky* self);  // 140419bb0
extern "C" void Sky_UpdateFogFromTemplate(float* self);  // 140416050
extern "C" float BGSLightingTemplate_GetFogFar(char* a);  // 1402958a0
extern "C" float BGSLightingTemplate_GetFogNear(char* a);  // 140295880
extern "C" float BGSLightingTemplate_GetFogPower(char* a);  // 1402958c0
extern "C" float BGSLightingTemplate_GetFogClamp(char* a);  // 1402958e0
extern "C" float TESObjectCELL_GetDataFogFarPlane(TESObjectCELL* a);  // 1402bc380
extern "C" float TESObjectCELL_GetDataFogNearPlane(TESObjectCELL* a);  // 1402bc310
extern "C" float TESObjectCELL_GetDataFogPower(TESObjectCELL* a);  // 1402bc3f0
extern "C" float TESObjectCELL_GetDataFogClamp(TESObjectCELL* a);  // 1402bc460
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);  // 140fc8e80
extern "C" unsigned char BSShaderProperty_SetFlagRecurse(void** obj, unsigned idx, unsigned char set, unsigned char strict);  // 1414e81f0
extern "C" int BSEffectShaderProperty_SetBaseColorAlphaRecurse(void* a1, float a2);  // 14152a290
namespace {

struct NiRefObject_tu {
    void** vtbl;
    volatile long refCount;

    __forceinline void IncRef() {
        _InterlockedIncrement(&refCount);
    }

    __forceinline void DecRef() {
        refs::Release((NiRefObject*)this);
    }
};

struct NiPointer {
    NiRefObject_tu* p;

    __forceinline NiPointer(NiRefObject_tu* obj) : p(obj) {
        if (p) {
            p->IncRef();
        }
    }

    __forceinline ~NiPointer() {
        if (p) {
            p->DecRef();
        }
    }
};

struct ModelLoadParams {
    uint32_t unk00;
    uint32_t unk04;
    uint32_t unk08;
};

}
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(char* a);  // 14100a460
extern "C" void BSGraphics_Renderer_SetClearColor(char* a, float x, float y, float z, float w);  // 14100a3f0
extern "C" unsigned DAT_14369a278;
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" char DAT_1431e0dad;
extern "C" float DAT_141b5be14;
extern "C" char DAT_143331f40[];
namespace {
struct TlsTagScope {
    unsigned* slot;
    unsigned old;
    TlsTagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TlsTagScope() { *slot = old; }
};
}
extern "C" long long NiColor_Clamp(float* p);  // 140ef2e80
extern "C" PlayerRegionState* DAT_1421a36f0;
extern "C" float DAT_1431e0d98;
extern "C" float DAT_1431e0d9c;
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_14219d180[];
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219ddf9;
extern "C" void* DAT_14219d768;
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" void DestroyDefaultObjectManagerAtExit();  // 14173c080
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" int crt_atexit(void (*func)());  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
namespace {
struct AllocFunctor {
    void* vtable;  // src: GUESS (medium) (allocator vtable slot)
    char* owner;  // src: GUESS (medium) (array being grown)
};

// Append `ref` to the pointer array at `array` (data +0, cap +8, size +0x10), adding a reference.
inline void push_ref(char* arrayArg /* src: GUESS (high) */, void* ref /* src: GUESS (high) */) {
    clib::BSTArray<void>* array = (clib::BSTArray<void>*)arrayArg;
    AllocFunctor functor;  // src: GUESS (medium) (heap array functor)
    functor.vtable = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.owner = (char*)array;
    unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)&array->size, &functor, array->capacity, 8);  // src: GUESS (medium) (index of new element)
    functor.vtable = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFFu) {
        ((void**)*(char**)array)[slot] = ref;
        if (ref)
            _InterlockedIncrement((volatile long*)&((NiRefObject*)ref)->_refCount);
    }
}
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
using WeatherList = clib::BSSimpleList<WeatherType*>;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" const float DAT_14209e708;
extern "C" const float DAT_14209e720;
extern "C" const float DAT_14209e738;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int formID);  // 1401e5860
extern "C" TESRegion* TESObjectCELL_GetSkyRegion(TESObjectCELL* interior);  // 1402bf310
extern "C" TESWeather* TESWeatherList_GetRandomWeather(WeatherList* weathers);  // 14030a3c0
extern "C" bool TESWeatherList_UsesWeather(WeatherList* weathers, TESWeather* weather);  // 14030a580
namespace {
const unsigned int kPlainWeather = 0x15E;  // form used when nothing else is there

enum SkyFlag : unsigned int {
    kWeatherChanged = 0x1,
    kBlendFromSavedStart = 0x8,
    kChangeAtOnce = 0x10,
    kPickNewWeather = 0x200000,
    kBlending = 0x400000,
};

const unsigned int kLoading = 2;  // BGSSaveLoadGame::globalFlags

bool IsLoading() { return (pSaveLoadGame->globalFlags & kLoading) != 0; }

// The field has another type in the shared header, but this function keeps a share of the transition in it.
float& BlendStart(Sky* sky) { return reinterpret_cast<float&>(sky->lastMoonPhaseUpdate); }

__forceinline float HoursSinceChange(const Sky* sky) {
    const float now = sky->currentGameHour;
    const float then = sky->lastWeatherUpdate;
    const int hoursOfNewDay = then > now ? 24 : 0;
    return ((float)hoursOfNewDay + now) - then;
}

// 1 hour in the most volatile climate, 23 in the calmest.
__forceinline float WeatherDuration(const TESClimate* climate) {
    return (float)(22 * (255 - climate->timing.volatility)) * 0.0039215689f + 1.0f;
}

__forceinline bool IsTimeForChange(const Sky* sky) { return HoursSinceChange(sky) > WeatherDuration(sky->currentClimate); }

// The longer a weather has lasted, the less likely it goes on.
__forceinline bool ContinuesByChance(const Sky* sky) {
    const float roll = (float)BSRandom_UnsignedInt(((unsigned int* (*)())GetSharedRandomGenerator)(), 0xFFFFFFFF) * 2.3283064e-10f;
    return roll > HoursSinceChange(sky) / WeatherDuration(sky->currentClimate);
}

__forceinline TESWeather* PickClimateWeather(Sky* sky) {
    sky->defaultWeather = TESWeatherList_GetRandomWeather(&sky->currentClimate->weatherList);
    if (!sky->defaultWeather)
        sky->defaultWeather = static_cast<TESWeather*>(TESForm_GetFormByNumericID(kPlainWeather));
    return sky->defaultWeather;
}

__forceinline TESRegion* RegionOfSky() {
    if (TESObjectCELL* interior = g_tes->interiorCell) {
        if (TESRegion* region = TESObjectCELL_GetSkyRegion(interior))
            return region;
    }
    return PlayerRegionState_pInstance->lastKnownWeatherRegion;
}

// Null if the region's weather can stay as it is.
__forceinline TESWeather* PickWeather(Sky* sky) {
    TESRegion* region = RegionOfSky();
    if (sky->region == region && !(sky->flags & kPickNewWeather)) {
        if (IsTimeForChange(sky))
            return region ? (TESWeather*)region->SelectWeather() : PickClimateWeather(sky);
        if (region)
            return nullptr;
    } else {
        sky->region = region;
        if (region) {
            TESWeather* picked = (TESWeather*)region->SelectWeather();
            TESWeather* current = sky->currentWeather;
            if (current != picked && sky->region->UsesWeather(current) && ContinuesByChance(sky))
                return sky->currentWeather;
            return picked;
        }
        TESWeather* current = sky->currentWeather;
        if (current != sky->defaultWeather && TESWeatherList_UsesWeather(&sky->currentClimate->weatherList, current) && ContinuesByChance(sky))
            sky->defaultWeather = sky->currentWeather;
    }
    return sky->defaultWeather ? sky->defaultWeather : PickClimateWeather(sky);
}

__forceinline void ChangeWeather(Sky* sky, TESWeather* weather) {
    if ((sky->flags & kChangeAtOnce) || sky->mode == 1) {
        sky->lastWeather = nullptr;
        if (sky->precip)
            sky->precip->FlushAll();
        if (Clouds* clouds = sky->clouds) {
            clouds->ClearTransTextures();
            reinterpret_cast<uint8_t&>(sky->clouds->needsTransTextureLoad) = 1;
        }
    } else {
        sky->lastWeather = sky->currentWeather;
    }
    sky->currentWeather = weather;
    if (!IsLoading())
        sky->lastWeatherUpdate = sky->currentGameHour;
    sky->flags = (sky->flags & ~kBlending) | kWeatherChanged;
}

__forceinline void TellRegions(TESWeather* weather) {
    using RegionNode = clib::BSSimpleList<TESRegion*>;
    char* regions = reinterpret_cast<char*>(g_pTESDataHandler->regionList);
    for (RegionNode* node = regions ? reinterpret_cast<RegionNode*>((RegionNode*)&((TESRegionList*)regions)->_listHead) : nullptr; node && node->item; node = node->next)
        node->item->SetCurrentWeather(weather);
}

// How much of the current weather is there; the rest is still the last one.
__forceinline float TransitionProgress(const Sky* sky) {
    if (!sky->currentWeather)
        return 0.0f;
    if (!sky->lastWeather)
        return 1.0f;
    const float share = (float)(uint8_t)sky->currentWeather->data.transDelta * 0.0039215689f;
    return HoursSinceChange(sky) / (share * (fWeatherTransMax - fWeatherTransMin) + fWeatherTransMin);
}
}
struct Sky;
namespace {
// Struct_140416a90_blendInts: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140416a90_blendInts {
    unsigned char _pad_0[0x8];
    long long otherWeatherColors;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140416a90_blendInts) == 0x10, "Struct_140416a90_blendInts layout");
}
// Opaque_140416a90_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140416a90_owner;
extern "C" long long TESWeatherList_GetWeatherOfType(void*, unsigned int);  // 14030a500
namespace {
// Struct_140418660_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140418660_entry {
    unsigned char _pad_0[0x128];
    void* shaderProperty;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140418660_entry) == 0x130, "Struct_140418660_entry layout");
}
namespace {
// Struct_140418660_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140418660_inner {
    unsigned char _pad_0[0x98];
    void* cloudTexture;                        // 98  src: GUESS (medium)
    void* blendTexture;                        // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140418660_inner) == 0xA8, "Struct_140418660_inner layout");
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
struct IAllocatorFunctor;
// 140ce0a20
namespace {

struct RefObj {
    void* vtbl;
    volatile long refCount;
};

struct Array {
    RefObj** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct AllocFunctor_140418660 {
    void* vtbl;
    void* alloc;
    __forceinline AllocFunctor_140418660(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor_140418660() { vtbl = vtbl_1417e1408; }
};

__forceinline void PushBackSmartPtr(Array* arr, RefObj* val) {
    unsigned idx;
    {
        AllocFunctor_140418660 fn(arr);
        idx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&arr->size, &fn, arr->cap, 8);
    }
    if (idx != 0xFFFFFFFFu) {
        arr->data[idx] = val;
        if (val) {
            _InterlockedIncrement(&val->refCount);
        }
    }
}

}

// sub_1401c7d00  name: Sky::GetInstance  // src: LE_MAP (?GetInstance@Sky@@SAPAV1@XZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: Sky::GetSingleton)
// sub_1401c7d00 -- lazy singleton: if DAT_1431e0d80 is null, under alloc-tag scope 0x5d allocate a 0x2c8-byte node
// from the MemoryManager, construct it (null-checked, sub_140410cd0) and store it in DAT_1431e0d80. Compile: -EHs + TagScope.
// static
Sky* Sky::GetInstance() {
    SKD_FN(1401c7d00);
    if (!g_pSky) {
        TagScope tag(0x5d);
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Sky* memory = (Sky*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x2c8, 0, 0);  // src: GUESS (medium) raw node allocation
        Sky* node = 0;  // src: GUESS (medium) constructed Sky instance
        if (memory) node = memory->Construct_140410cd0();
        g_pSky = node;
    }
    return (Sky*)g_pSky;
}

// sub_140410900  name: Sky::PerformWeatherStateOp  // src: FO4_PDB (order: between 140410810 and 140410cd0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 774, here 961)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140410900: Sky/weather state snapshot. stateOp == 0 serialises (sub_140417b70) into a SaveGameBuffer and keeps a
// heap copy in DAT_1431e0db0/DAT_1431e0db8; stateOp == 1 replays that copy through a TempLoadGameBuffer
// (sub_140417da0), frees it and refreshes dependent state; stateOp == 2 just frees the copy.
void Sky::PerformWeatherStateOp(int stateOp /* src: GUESS (medium) */) {
    SKD_FN(140410900);
    Sky* weatherSky = this;
    Sky* const self_ = weatherSky;
    // 0x28-byte stream object: +0 vtbl, +8 data, +0x10 heap, +0x14 size (save), +0x18 cap, +0x20/+0x24 pos
    alignas(8) char stream[0x28];
    if (stateOp == 0) {
        BGSSaveGameBuffer_ctor(stream);
        self_->SaveGame((BGSSaveGameBuffer*)stream);
        const Opaque_140410900_snapshot* snapshot = (Opaque_140410900_snapshot*)((Struct_140410900_stream*)stream)->buffer;  // src: GUESS (medium)
        void* oldCopy = Sky_PerformWeatherStateOp_holdBuffer;  // src: GUESS (medium)
        mm_free(oldCopy);
        Sky_PerformWeatherStateOp_holdBuffer = 0;
        unsigned long long copySize = ((Struct_140410900_stream*)stream)->bufferSize;  // src: GUESS (medium)
        Sky_PerformWeatherStateOp_uibufferSize = copySize;
        unsigned savedTlsTag = core1_tlsAllocTag;  // src: GUESS (medium)
        core1_tlsAllocTag = 0x5b;
        mm_ensure();
        Opaque_140410900_newCopy* newCopy = (Opaque_140410900_newCopy*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, copySize, 0, false);  // src: GUESS (medium)
        Sky_PerformWeatherStateOp_holdBuffer = newCopy;
        core1_tlsAllocTag = savedTlsTag;
        crt_memcpy_s_0c240(newCopy, copySize, snapshot, copySize);
        BGSSaveGameBuffer_dtor((void**)stream);
    } else if (stateOp == 1) {
        const Opaque_140410900_newCopy* retained = (Opaque_140410900_newCopy*)Sky_PerformWeatherStateOp_holdBuffer;  // src: GUESS (medium)
        if (retained && Sky_PerformWeatherStateOp_uibufferSize) {
            int savedMode = self_->mode;  // src: GUESS (medium)
            BGSLoadGameBuffer_ctor(stream);
            *(void**)stream = vtbl_141869dc8;
            unsigned long long copySize = Sky_PerformWeatherStateOp_uibufferSize;  // src: GUESS (medium)
            void* dest;  // src: GUESS (medium)
            if (((Struct_140410900_stream*)stream)->capacity >= Sky_PerformWeatherStateOp_uibufferSize) {
                dest = ((Struct_140410900_stream*)stream)->buffer;
            } else {
                if (((Struct_140410900_stream*)stream)->buffer) {
                    ScrapHeap_Deallocate(*(void**)((Struct_140410900_stream*)stream)->heap, (unsigned long long)((Struct_140410900_stream*)stream)->buffer);
                    ((Struct_140410900_stream*)stream)->buffer = 0;
                    *(void**)((Struct_140410900_stream*)stream)->heap = 0;
                }
                ((Struct_140410900_stream*)stream)->capacity = copySize;
                unsigned savedTlsTag = core1_tlsAllocTag;  // src: GUESS (medium)
                core1_tlsAllocTag = 0x5b;
                mm_ensure();
                ScrapHeap* heapPtr = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
                *(void**)((Struct_140410900_stream*)stream)->heap = heapPtr;
                dest = heapPtr->Allocate(copySize, 8);
                ((Struct_140410900_stream*)stream)->buffer = dest;
                core1_tlsAllocTag = savedTlsTag;
            }
            crt_memcpy_s_0c240(dest, copySize, retained, copySize);
            ((Struct_140410900_stream*)stream)->dataSize = copySize;
            ((Struct_140410900_stream*)stream)->position = 0;
            self_->LoadGame((BGSLoadGameBuffer*)stream);
            Opaque_140410900_newCopy* retainedOld = (Opaque_140410900_newCopy*)Sky_PerformWeatherStateOp_holdBuffer;  // src: GUESS (medium)
            mm_free(retainedOld);
            Sky_PerformWeatherStateOp_holdBuffer = 0;
            Sky_PerformWeatherStateOp_uibufferSize = 0;
            TESWeather* lastWeatherPtr = self_->lastWeather;  // src: GUESS (medium)
            if (lastWeatherPtr) {
                Clouds* cloudsPtr = self_->clouds;  // src: GUESS (medium)
                if (cloudsPtr)
                    cloudsPtr->SetBaseTexturesFromWeather(lastWeatherPtr);
            }
            Precipitation* precipPtr = self_->precip;  // src: GUESS (medium)
            if (precipPtr) {
                TESWeather* curWeather = self_->currentWeather;  // src: GUESS (medium)
                if (curWeather) {
                    BGSShaderParticleGeometryData* curPrecipData = curWeather->precipitationData;  // src: GUESS (medium)
                    if (curPrecipData)
                        Precipitation_CreatePrecip(&precipPtr->currentPrecip, curPrecipData, (float*)Precipitation_fCurrentCubeSize, &precipPtr->currentParticleDensity);
                }
                TESWeather* lastWeatherObj = self_->lastWeather;  // src: GUESS (medium)
                if (lastWeatherObj) {
                    BGSShaderParticleGeometryData* lastPrecipData = lastWeatherObj->precipitationData;  // src: GUESS (medium)
                    if (lastPrecipData) {
                        Precipitation* precipNow = self_->precip;  // src: GUESS (medium)
                        Precipitation_CreatePrecip(&precipNow->lastPrecip, lastPrecipData, &precipNow->lastCubeSize, &precipNow->lastParticleDensity);
                    }
                }
            }
            unsigned skyFlags = self_->flags;  // src: GUESS (medium)
            unsigned flagBit = skyFlags >> 0x16;  // src: GUESS (low)
            self_->flags = skyFlags & ~0x400000u;
            weatherSky->UpdateSkyStaticReferences();
            if (flagBit & 1)
                self_->flags |= 0x400000u;
            else
                self_->flags &= ~0x400000u;
            unsigned prevMode = self_->mode;  // src: GUESS (medium)
            self_->mode = savedMode;
            Sky_SetMode(weatherSky, prevMode);
            BGSLoadGameBuffer_dtor((void**)stream);
        }
    } else if (stateOp == 2) {
        void* oldCopy = Sky_PerformWeatherStateOp_holdBuffer;  // src: GUESS (medium)
        mm_free(oldCopy);
        Sky_PerformWeatherStateOp_holdBuffer = 0;
        Sky_PerformWeatherStateOp_uibufferSize = 0;
    }
}

namespace sky_construction {

// All members from the first to the last one
template <class First, class Last>
__forceinline void Clear(First& first, Last& last) { memset(&first, 0, (char*)(&last + 1) - (char*)&first); }

template <class T>
__forceinline void Construct(clib::BSTArray<T>& array) {
    BSTArrayHeapAllocator_ctor((char*)&array);
    BSTArrayBase_ctor((char*)&array.size);
}

__forceinline clib::BSSimpleList<void*>* NewSoundList() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    typedef clib::BSSimpleList<void*> List;
    List* const list = (List*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(List), 0, false);
    if (list) {
        list->item = nullptr;
        list->next = nullptr;
    }
    return list;
}

}  // namespace sky_construction

// sub_140410cd0  name: Sky::Sky  // src: FO4_PDB (Sky::Sky, vtref sim 0.64)
// An empty sky: no weather, no stars, ten o'clock.
Sky* Sky::Construct_140410cd0() {
    SKD_FN(140410cd0);
    using namespace sky_construction;
    *(void**)this = vtbl_141869d98;
    Clear(this->root, this->auroraModel);
    Clear(this->currentRoom, this->previousRoom);
    Clear(this->skyColor[0], this->sunSpecularColor);
    Clear(this->directionalAmbientColors, this->ambientSpecularTint);
    Clear(this->currentReferenceEffect, this->lastReferenceEffect);
    *(void**)&this->effectController = vtbl_141869c78;
    Construct(this->storedCloudTextures);
    Construct(this->storedWorldMapCloudTextures);
    Construct(this->skyStaticRefData);

    Clear(this->atmosphere, this->precip);
    this->extLightingOverride = nullptr;
    this->currentRoom = this->previousRoom = BSUntypedPointerHandle_16_10_hNull;  // no handle
    Clear(this->lightingTransition, this->region);
    this->currentGameHour = 10.0f;
    this->lastWeatherUpdate = 0.0f;
    const unsigned int kNotSet = 4;  // Sky::Mode; it goes to 3
    this->mode = kNotSet;
    Clear(this->currentWeatherImageSpaceMod, this->lastWeatherImageSpaceMod2);
    for (int i = 0; i < 17; ++i) this->skyColor[i] = NiColor_WHITE;
    this->sunSpecularColor = NiColor_WHITE;
    this->windSpeed = 0.0f;
    this->windAngle = 1.0f;
    this->currentWeatherPct = 1.0f;
    this->lastMoonPhaseUpdate = 0;
    this->skySoundList = NewSoundList();
    this->flash = 0.0f;
    this->flashTime = 0;
    this->windowReflectionTimer = fSecondsBetweenWindowUpdate;
    const unsigned int kUnk20 = 1 << 5;
    this->flags = kUnk20;
    this->auroraInStart = fAuroraFadeInStart;
    this->auroraIn = fAutoraFadeIn;
    this->auroraOutStart = fAuroraFadeOutStart;
    this->auroraOut = fAutoraFadeOut;
    return this;
}

// sub_140411280  name: Sky::~Sky  // src: FO4_PDB (order: between 140410cd0 and 140411ec0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 607, here 795)
// sub_140411280: Sky::~Sky
void Sky::Destruct() {
    SKD_FN(140411280);
    SkyObj* self = (SkyObj*)this;
    self->SkyObj::~SkyObj();
}

// sub_140411660  name: Sky::SetMode  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Sky::SetMode: changes the sky's mode (none, interior, skydome only, full); ToggleSky and the change of cells call it)
// Reconstruct sub_140411660: state transition and sub-object cleanup handler
void Sky::SetMode(int newState /* src: GUESS (medium) */) {
    SKD_FN(140411660);
    this->flags |= 0x100u;
    int oldState = this->mode;  // src: GUESS (medium)
    bool isState23 = (uint32_t)(newState - 2) <= 1;  // src: GUESS (medium)

    if ((oldState == 0 || oldState == 1 || oldState == 4) && isState23) {
        this->ReloadAllTextures();
        Clouds* node88 = this->clouds;  // src: GUESS (low)
        if (node88) {
            (*(uint8_t*)&node88->forceUpdate) = 1;
        }
        Sun* node80 = this->sun;  // src: GUESS (low)
        if (node80) {
            Struct_140411660_node10* node10 = (Struct_140411660_node10*)(*(char**)&node80->sunBaseNode);  // src: GUESS (low)
            if (node10) {
                uint32_t bits = node10->flags;  // src: GUESS (low)
                if (newState == 2)
                    node10->flags = bits | 1u;
                else
                    node10->flags = bits & ~1u;
            }
        }
    } else if ((uint32_t)(oldState - 2) <= 2 && (uint32_t)newState <= 1) {
        Clouds* node88 = this->clouds;  // src: GUESS (low)
        if (node88) {
            node88->RemoveTextures();
            this->clouds->ClearTransTextures();
        }
        Moon* node90 = this->masser;  // src: GUESS (low)
        if (node90)
            node90->RemoveTextures();
        Moon* node98 = this->secunda;  // src: GUESS (low)
        if (node98)
            node98->RemoveTextures();
        Sun* node80 = this->sun;  // src: GUESS (low)
        if (node80)
            Sun_RemoveTextures(node80);
        Stars* node78 = this->stars;  // src: GUESS (low)
        if (node78)
            sub_14041aab0((char*)node78);
        Precipitation* nodeA0 = this->precip;  // src: GUESS (low)
        this->mode = newState;
        if (nodeA0)
            nodeA0->Update(0.0f);
        *(int*)&this->flash = 0;
    }

    bool skipSubCleanup = isState23 && (((this->flags >> 7) & 1u) == 0);  // src: GUESS (low)

    BSMultiBoundNode* node8 = this->root;  // src: GUESS (low)
    if (node8) {
        uint32_t bits = node8->flags;  // src: GUESS (low)
        if (skipSubCleanup)
            bits &= ~1u;
        else
            bits |= 1u;
        node8->flags = bits;
    }

    Sun* node80 = this->sun;  // src: GUESS (low)
    if (node80) {
        Struct_140411660_node10* node18 = (Struct_140411660_node10*)(*(char**)&node80->sunGlareNode);  // src: GUESS (low)
        uint32_t bits = node18->flags;  // src: GUESS (low)
        if (skipSubCleanup) {
            node18->flags = bits & ~1u;
            goto after_cleanup;
        }
        node18->flags = bits | 1u;
    } else {
        if (skipSubCleanup)
            goto after_cleanup;
    }

    {
        ArrayObj* refList = g_pArrayObj;  // src: GUESS (low)
        if (refList) {
            Elem** cur = refList->size ? refList->data : nullptr;  // src: GUESS (low)
            for (; cur != (refList->size ? refList->data + refList->size : nullptr); ++cur) {
                Elem* entry = *cur;  // src: GUESS (low)
                RefObj_140411660* refc = entry->ref;  // src: GUESS (low)
                if (refc) {
                    entry->ref = nullptr;
                    if (_InterlockedExchangeAdd(&refc->rc, -1) == 1) {
                        ((NiRefObject*)refc)->DeleteThis();
                    }
                }
            }
        }
        g_pArrayObj = nullptr;
    }

after_cleanup:
    Sky_ClearSounds(this, 0);
    if (isState23) {
        Sky_ActivateWeatherSounds((char*)this, (unsigned long long)this->currentWeather);
        Sky_ActivateWeatherSounds((char*)this, (unsigned long long)this->lastWeather);
    }
    this->mode = newState;
    this->UpdateHDRValues();
    if ((int)this->mode != 3) {
        this->ClearReferenceEffects();
    }
}

// sub_140411ec0  name: Sky::Update  // src: LE_MAP (?Update@Sky@@QAEXM@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140411ec0: Sky::Update
void Sky::Update(float delta /* src: GUESS (medium) */) {
    SKD_FN(140411ec0);
    Sky* self /* src: GUESS (medium) */ = (Sky*)this;
    TagScope_140411ec0 tagScope(0x5D);

    if (!g_pPlayer->parentCell)
        return;

    this->currentGameHour = Calendar_GetHour((const Struct_140645ef0*)Calendar_pInstance);
    unsigned int resolvedId = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low)
    (void)appMain;
    char* lookupKey = sub_14065c8d0();  // src: GUESS (low)
    if (lookupKey) {
        TESObjectCELL* playerCell = (TESObjectCELL*)(*(void**)&g_pPlayer->parentCell);
        if (playerCell) {
            void** cellTable = (void**)sub_1402cb190(playerCell);
            unsigned int idx = ((unsigned int (*)(void*, char*))(*(NiTMapBase_vtbl**)cellTable)->KeyToHashIndex)(cellTable, lookupKey);
            Struct_140411ec0_v7* tableEntry = (Struct_140411ec0_v7*)((void***)((Struct_140411ec0_ret*)cellTable)->buckets)[idx];
            if (tableEntry) {
                while (!((bool (*)(void*, char*, void*))(*(NiTMapBase_vtbl**)cellTable)->IsKeysEqual)(cellTable, lookupKey, tableEntry->key)) {
                    tableEntry = tableEntry->next;
                    if (!tableEntry)
                        goto after_lookup;
                }
                resolvedId = tableEntry->roomHandle;
            }
        }
    }

after_lookup:
    bool resetBlend = false;  // src: GUESS (low)
    unsigned int flags1DC = this->flags;  // src: GUESS (low)
    unsigned int* idPtr = (unsigned int*)&self->currentRoom;  // src: GUESS (low)
    if ((flags1DC & 2) != 0) {
        this->previousRoom = (BSUntypedPointerHandle_16_10_hNull);
        *idPtr = resolvedId;
        (*(unsigned long long*)&self->lightingTransition) = 0;
    } else if ((flags1DC & 0x100) != 0) {
        this->previousRoom = resolvedId;
        *idPtr = resolvedId;
        ((Struct_140411ec0_self_2*)self)->lightingTransitionTimer = 0;
        g_ImageSpaceEffectHDR_flag = 1;
        resetBlend = true;
        this->flags &= ~0x100u;
    } else {
        if (resolvedId != *idPtr && this->lightingTransition == 0.0f) {
            this->previousRoom = *idPtr;
            *idPtr = resolvedId;
            *(unsigned int*)&(*(unsigned long long*)&self->lightingTransition) = 0x3727C5ACu;
        }
        if (this->lightingTransition > 0.0f) {
            float blendTime = appTimer_2 + this->lightingTransitionTimer;  // src: GUESS (low)
            this->lightingTransitionTimer = blendTime;
            float div = blendTime / *(float*)&fRoomLightingTransitionDuration;
            float mx = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(div), _mm_setzero_ps()));
            float blendAmount = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(mx), _mm_set_ss(1.0f)));
            float smoothBlend = (3.0f - (blendAmount + blendAmount)) * (blendAmount * blendAmount);
            this->lightingTransition = smoothBlend;
            if (smoothBlend >= 1.0f) {
                this->previousRoom = (BSUntypedPointerHandle_16_10_hNull);
                (*(unsigned long long*)&self->lightingTransition) = 0;
            }
        }
    }

    long long blendA;  // src: GUESS (low)
    {
        RefGuard_140411ec0 previousRoomGuard;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned int*)&self->previousRoom, &previousRoomGuard.p);
        blendA = previousRoomGuard.p ? ExtraDataList_GetRoomImageSpace((long long)(previousRoomGuard.p + 0x70)) : 0;
    }

    long long blendB;  // src: GUESS (low)
    {
        RefGuard_140411ec0 currentRoomGuard;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(idPtr, &currentRoomGuard.p);
        blendB = currentRoomGuard.p ? ExtraDataList_GetRoomImageSpace((long long)(currentRoomGuard.p + 0x70)) : 0;
    }

    void* poseA;  // src: GUESS (low)
    if (blendA) {
        poseA = (void*)(blendA + 0x20);
    } else {
        if (!blendB && !resetBlend)
            goto after_blend;
        poseA = TESObjectCELL_GetImageSpaceBaseData((char*)g_tes->GetCurrentCell());
    }

    void* poseB;  // src: GUESS (low)
    if (blendB) {
        poseB = (void*)(blendB + 0x20);
    } else {
        poseB = TESObjectCELL_GetImageSpaceBaseData((char*)g_tes->GetCurrentCell());
    }

    void* poseOut;  // src: GUESS (low)
    if (this->lightingTransition > 0.0f) {
        ImageSpaceBaseData_Blend(TESWeather_kImageSpaceBaseData, poseA, poseB, this->lightingTransition);
        poseOut = TESWeather_kImageSpaceBaseData;
    } else {
        poseOut = poseB;
    }
    ImageSpaceManager_SetBaseData(ImageSpaceManager_pInstance, (unsigned long long)poseOut);

after_blend:
    if ((int)this->mode == 1 && ((pSaveLoadGame->globalFlags >> 1) & 1) == 0) {
        Sky_UpdateColors((char*)self);
        Sky_UpdateFog((char*)self);
        Atmosphere* atmosphereObj = this->atmosphere;
        if (atmosphereObj)
            atmosphereObj->Update((Sky*)self, delta);
        Sun* sunObj = this->sun;
        if (sunObj)
            sunObj->Update((Sky*)self, delta);

        float x = this->skyColor[12].red * 0.83332998f;
        float y = this->skyColor[12].green * 0.83332998f;
        float z = this->skyColor[12].blue * 0.83332998f;
        g_Sky_float_2 = _mm_cvtsi128_si64(_mm_castps_si128(_mm_unpacklo_ps(_mm_set_ss(x), _mm_set_ss(y))));
        g_Sky_float_3 = z;
    } else {
        Sky_HandleClimateChange((char*)self);
        Sky_UpdateWeather((char*)self);
        Sky_UpdateColors((char*)self);
        Sky_UpdateFog((char*)self);
        TESWeather* weatherNow = this->currentWeather;
        if (weatherNow && this->mode == 3) {
            float previousWind = this->windSpeed;
            float windSpeedNow = (float)weatherNow->data.windSpeed * 0.0039215689f;
            this->windSpeed = windSpeedNow;
            TESWeather* lastWeatherNow = this->lastWeather;
            if (lastWeatherNow) {
                float weatherPct = this->currentWeatherPct;
                float scaledWind = windSpeedNow * weatherPct;
                this->windSpeed = scaledWind;
                windSpeedNow = ((float)lastWeatherNow->data.windSpeed * (1.0f - weatherPct) * 0.0039215689f) + scaledWind;
                this->windSpeed = windSpeedNow;
            }
            if (previousWind != windSpeedNow) {
                this->flags |= 0x100000u;
                g_Sky_Update_float = windSpeedNow;
                g_Sky_float = this->windAngle;
            }
            unsigned char flag = (pSaveLoadGame->globalFlags >> 1) & 1;
            if (((*(unsigned char*)&this->flags) & 3) != 0 || flag) {
                TESWeather* w = this->currentWeather;
                float windDirBase = (float)*(unsigned char*)&w->data.windDirection * 1.4117647f;
                float windDirRange = (float)*(unsigned char*)&w->data.windDirectionRange * 0.35294119f;
                if (windDirRange > 0.0f) {
                    float windMin = windDirBase - windDirRange;
                    float windSpan = (windDirRange + windDirBase) - windMin;
                    float windBest = windDirRange;
                    s64 windTrials = 4;
                    do {
                        unsigned int* rng = (unsigned int*)GetSharedRandomGenerator();
                        unsigned r = BSRandom_UnsignedInt(rng, 0xFFFFFFFFu);
                        float windOffset = (((float)r * 2.3283064e-10f) * windSpan + windMin) - windDirBase;
                        float windDist = fabsf(windOffset);
                        if (windDist < windBest)
                            windDirRange = windOffset;
                        windBest = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(windBest), _mm_set_ss(windDist)));
                        --windTrials;
                    } while (windTrials);
                } else {
                    windDirRange = 0.0f;
                }
                float windAngleNew = (windDirRange + windDirBase) * 0.017453292f;
                if (windAngleNew >= 6.2831855f) {
                    windAngleNew += -6.2831855f;
                } else if (windAngleNew < 0.0f) {
                    windAngleNew += 6.2831855f;
                }
                this->windAngle = windAngleNew;
                this->flags |= 0x100000u;
            }
        }
        Sky_UpdateSound((char*)self);
        Sky_UpdateAurora((char*)self);
        Atmosphere* atmosphereNow = this->atmosphere;
        if (atmosphereNow)
            atmosphereNow->Update((Sky*)self, delta);
        Stars* starsObj = this->stars;
        if (starsObj)
            starsObj->Update((Sky*)self, delta);
        Clouds* cloudsObj = this->clouds;
        if (cloudsObj)
            cloudsObj->Update((Sky*)self, delta);
        Sun* sunNow = this->sun;
        if (sunNow)
            sunNow->Update((Sky*)self, delta);
        NiNode* auroraNode = this->auroraRoot;
        if (auroraNode) {
            Arg28 arg;
            arg.f = fCellAppTime;
            arg.u = 1;
            NiAVObject_Update((void**)auroraNode, &arg);
        }
        Sky_UpdateEffects((char*)self);
        if ((((*(unsigned char*)&this->flags) & 0x20) != 0 && this->flashTime < Calendar_GetDaysPassed(Calendar_pInstance)) || ((pSaveLoadGame->globalFlags >> 1) & 1) != 0) {
            char moonPhaseChanged = Moon_UpdatePhase((char*)self);
            Moon* masserObj = this->masser;
            if (masserObj && moonPhaseChanged && !masserObj->updateMoonTexture)
                masserObj->updateMoonTexture = ((pSaveLoadGame->globalFlags >> 1) & 1) + 1;
            Moon* secundaObj = this->secunda;
            if (secundaObj && moonPhaseChanged && !secundaObj->updateMoonTexture)
                secundaObj->updateMoonTexture = ((pSaveLoadGame->globalFlags >> 1) & 1) + 1;
            this->flashTime = Calendar_GetDaysPassed(Calendar_pInstance);
        }
        SkyObject* masserNow = this->masser;
        if (masserNow)
            masserNow->Update((Sky*)self, delta);
        SkyObject* secundaNow = this->secunda;
        if (secundaNow)
            secundaNow->Update((Sky*)self, delta);
        Precipitation* precipObj = this->precip;
        if (precipObj)
            precipObj->Update(delta);

        float flashLevel = this->flash;
        if (flashLevel > 0.0f) {
            int diff = appTimer - (int)this->pad1CC;
            flashLevel = 1.0f - ((float)(unsigned int)diff / (*(float*)&fWeatherFlashDuration * 1000.0f));
            this->flash = flashLevel;
        }
        if (flashLevel < 0.0f)
            (*(unsigned int*)&self->flash) = 0;

        float x = this->skyColor[12].red * 0.83332998f;
        float y = this->skyColor[12].green * 0.83332998f;
        float z = this->skyColor[12].blue * 0.83332998f;
        g_Sky_float_2 = _mm_cvtsi128_si64(_mm_castps_si128(_mm_unpacklo_ps(_mm_set_ss(x), _mm_set_ss(y))));
        g_Sky_float_3 = z;
        this->flags &= 0xFFEFFFFCu;
    }
}

// sub_140412750  name: Sky::UpdateInterior  // src: LE_MAP (?UpdateInterior@Sky@@QAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
unsigned int Sky::UpdateInterior(float scale /* src: GUESS (low) */) {
    SKD_FN(140412750);
    this->UpdateColors();
    this->UpdateFog();
    Atmosphere* subObj70 = this->atmosphere;  // src: GUESS (medium)
    if (subObj70)
        subObj70->Update(this, scale);
    Sun* subObj80 = this->sun;  // src: GUESS (medium)
    if (subObj80)
        subObj80->Update(this, scale);
    float valX = this->skyColor[12].red;  // src: GUESS (medium)
    float valY = this->skyColor[12].green;  // src: GUESS (medium)
    float valZ = this->skyColor[12].blue;  // src: GUESS (medium)
    float unitScale = kFloat_0p83333;  // src: GUESS (medium)
    float scaledX = valX * unitScale;  // src: GUESS (medium)
    float scaledY = valY * unitScale;  // src: GUESS (medium)
    float scaledZ = valZ * unitScale;  // src: GUESS (medium)
    // store scaled Z as float bits in (*(unsigned int*)&DAT_1433d3e78), and packed X/Y in DAT_1433d3e70
    *(float*)&(*(unsigned int*)&g_Sky_float_3) = scaledZ;
    __m128 packedXY = _mm_unpacklo_ps(_mm_set_ss(scaledX), _mm_set_ss(scaledY));  // src: GUESS (medium)
    _mm_store_sd((double*)&g_Sky_float_2, _mm_castps_pd(packedXY));
    unsigned int result = *(unsigned int*)&scaledZ;  // src: GUESS (medium)
    return result;
}

// sub_140412df0  name: Sky::UpdateColors  // src: FO4_PDB (Sky::UpdateColors, grow rv6 G1)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140412df0: updates sky/weather color, directional ambient, and cloud layer state
uint32_t Sky::UpdateColors() {
    SKD_FN(140412df0);
    int mode = *(int*)&this->mode;
    if (mode == 0) {
        *(float*)&this->skyColor[4].red = 0.95f;
        *(float*)&this->skyColor[4].green = 0.85f;
        *(float*)&this->skyColor[4].blue = 0.85f;
        *(float*)&this->skyColor[3].red = 0.35f;
        *(float*)&this->skyColor[3].green = 0.35f;
        *(float*)&this->skyColor[3].blue = 0.43f;

        Struct_140412df0_clouds* clouds = (Struct_140412df0_clouds*)*(char**)&this->clouds;
        if (clouds) {
            int i = 0;
            if (clouds->layerCount) {
                Vec3 defCol = {0.1f, 0.1f, 0.1f};
                intptr_t colOff = 0;
                intptr_t alphaOff = 0x490;
                do {
                    char* c = *(char**)&this->clouds;
                    alphaOff += 4;
                    ++i;
                    colOff += 0xC;
                    *(Vec3*)&((Struct_140412df0_c*)((char*)c + colOff))->colorRed = defCol;
                    *(float*)&((Struct_140412df0_x88*)((char*)(*(char**)&this->clouds) + alphaOff))[-1].alpha = 1.0f;
                } while (i < *(uint16_t*)&((Struct_140412df0_x88_b*)(*(char**)&this->clouds))->layerCount);
            }
        }

        *(uint64_t*)&this->sunSpecularColor.red = NiColor_BLACK;
        *(uint32_t*)&this->sunSpecularColor.blue = g_TESObjectLIGH_GenDynamic_float;
        *(uint64_t*)&this->skyColor[8].red = *(uint64_t*)&this->sunSpecularColor.red;
        *(uint32_t*)&this->skyColor[8].blue = *(uint32_t*)&this->sunSpecularColor.blue;
        *(uint64_t*)&this->skyColor[5].red = *(uint64_t*)&this->sunSpecularColor.red;
        *(uint32_t*)&this->skyColor[5].blue = *(uint32_t*)&this->sunSpecularColor.blue;
        *(uint64_t*)&this->skyColor[0].red = *(uint64_t*)&this->sunSpecularColor.red;
        *(uint32_t*)&this->skyColor[0].blue = *(uint32_t*)&this->sunSpecularColor.blue;
        *(uint64_t*)&this->skyColor[12].red = *(uint64_t*)&this->sunSpecularColor.red;
        *(uint32_t*)&this->skyColor[12].blue = *(uint32_t*)&this->sunSpecularColor.blue;
        *(uint64_t*)&this->skyColor[1].red = *(uint64_t*)&this->sunSpecularColor.red;
        *(uint32_t*)&this->skyColor[1].blue = *(uint32_t*)&this->sunSpecularColor.blue;
        *(uint64_t*)&this->skyColor[7].red = *(uint64_t*)&this->sunSpecularColor.red;
        uint32_t z = *(uint32_t*)&this->sunSpecularColor.blue;
        *(uint64_t*)&this->skyColor[9].red = *(uint64_t*)&this->skyColor[4].red;
        *(uint32_t*)&this->skyColor[7].blue = z;
        *(uint32_t*)&this->skyColor[9].blue = *(uint32_t*)&this->skyColor[4].blue;

        float d = fLightLODStartFade_Display;
        BSShaderManager_fLightLODStartFadeSquared = d * d;
        float lodEnd = d + fLightLODRange_Display;
        BSShaderManager_fLightLODEndSquared = lodEnd * lodEnd;
    } else if (mode == 1) {
        Block70 blk = {};
        Vec3 ambientColorA = {};
        float ambientWeightA = 1.0f;

        if (Sky_GetCurrentRoomLightingTemplate(((char*)this)) || Sky_GetPreviousRoomLightingTemplate(((char*)this))) {
            ::Sky_UpdateColorsFromTemplate(((char*)this));
            BGSLightingTemplate* previousTemplate = Sky_GetPreviousRoomLightingTemplate(((char*)this));
            BGSLightingTemplate* currentTemplate = Sky_GetCurrentRoomLightingTemplate(((char*)this));
            Sky_GetDirectionalAmbientColorsFromTemplate(((char*)this), currentTemplate, previousTemplate, *(float*)&this->lightingTransition, &blk, &ambientColorA, &ambientWeightA);
            BSShaderManager_SetDirectionalAmbientColors(&blk, &ambientColorA, ambientWeightA);
            this->UpdateLightFadeFromTemplate();
        } else {
            float fadeStart = 0.0f;
            float fadeEnd = 0.0f;
            bool hasDist = false;
            if ((g_tes) && (g_tes)->interiorCell) {
                TESObjectCELL* cell = (TESObjectCELL*)(*(char**)&(g_tes)->interiorCell);
                cell->GetDataDirectionalColor((float*)&this->skyColor[4].red);
                TESObjectCELL_GetDataAmbientColor((char*)(g_tes)->interiorCell, (float*)&this->skyColor[3].red);
                TESObjectCELL_GetAmbientColor((char*)(g_tes)->interiorCell, (float*)&this->skyColor[1].red);
                TESObjectCELL_GetLandColorRGB((char*)(g_tes)->interiorCell, (float*)&this->skyColor[12].red);
                TESObjectCELL_GetDataDirectionalAmbientColors((char*)(g_tes)->interiorCell, &blk, &ambientColorA, &ambientWeightA);
                BSShaderManager_SetDirectionalAmbientColors(&blk, &ambientColorA, ambientWeightA);
                char* c2 = (char*)(g_tes)->interiorCell;
                fadeEnd = TESObjectCELL_GetLightFadeEnd(c2);
                fadeStart = TESObjectCELL_GetLightFadeStart(c2);
                hasDist = true;
            } else if (*(char**)&this->extLightingOverride) {
                this->GetColorsFromTemplate((BGSLightingTemplate*)*(void**)&this->extLightingOverride, (clib::BSTArray<void>*)&this->skyColor[4].red, (char*)&this->skyColor[3].red, (char*)&this->skyColor[1].red, (Struct_140416ca0*)&this->skyColor[12].red);
                Sky_GetDirectionalAmbientColorsFromTemplate(((char*)this), *(void**)&this->extLightingOverride, nullptr, 0.0f, &blk, &ambientColorA, &ambientWeightA);
                BSShaderManager_SetDirectionalAmbientColors(&blk, &ambientColorA, ambientWeightA);
                fadeEnd = BGSLightingTemplate_GetLightFadeEnd(*(char**)&this->extLightingOverride);
                fadeStart = BGSLightingTemplate_GetLightFadeStart(*(char**)&this->extLightingOverride);
                hasDist = true;
            }
            if (hasDist) {
                BSShaderManager_fLightLODStartFadeSquared = fadeStart * fadeStart;
                BSShaderManager_fLightLODEndSquared = fadeEnd * fadeEnd;
            }
        }

        *(uint64_t*)&this->sunSpecularColor.red = *(uint64_t*)&this->skyColor[12].red;
        *(uint32_t*)&this->sunSpecularColor.blue = *(uint32_t*)&this->skyColor[12].blue;
        uint32_t z = *(uint32_t*)&this->skyColor[12].blue;
        uint64_t xy = *(uint64_t*)&this->skyColor[12].red;
        *(uint64_t*)&this->skyColor[8].red = xy;
        *(uint64_t*)&this->skyColor[5].red = xy;
        *(uint64_t*)&this->skyColor[0].red = xy;
        *(uint64_t*)&this->skyColor[7].red = xy;
        *(uint32_t*)&this->skyColor[8].blue = z;
        *(uint32_t*)&this->skyColor[5].blue = z;
        *(uint32_t*)&this->skyColor[0].blue = z;
        *(uint32_t*)&this->skyColor[7].blue = z;

        Struct_140412df0_clouds* clouds = (Struct_140412df0_clouds*)*(char**)&this->clouds;
        if (clouds) {
            int i = 0;
            if (clouds->layerCount) {
                intptr_t colOff = 0;
                intptr_t alphaOff = 0x490;
                do {
                    char* c = *(char**)&this->clouds;
                    alphaOff += 4;
                    colOff += 0xC;
                    ++i;
                    *(uint64_t*)&((Struct_140412df0_c*)((char*)c + colOff))->colorRed = *(uint64_t*)&this->skyColor[12].red;
                    *(uint32_t*)&((Struct_140412df0_c*)((char*)c + colOff))->colorBlue = *(uint32_t*)&this->skyColor[12].blue;
                    *(float*)&((Struct_140412df0_x88*)((char*)(*(char**)&this->clouds) + alphaOff))[-1].alpha = 1.0f;
                } while (i < *(uint16_t*)&((Struct_140412df0_x88_b*)(*(char**)&this->clouds))->layerCount);
            }
        }

        uint32_t ez = *(uint32_t*)&this->skyColor[4].blue;
        *(uint64_t*)&this->skyColor[9].red = *(uint64_t*)&this->skyColor[4].red;
        *(uint32_t*)&this->skyColor[9].blue = ez;
    } else {
        BlendParams bp;
        int idx0 = 0;
        int idx1 = 0;
        Sky_FillColorBlend(((char*)this), &bp, *(void**)&this->currentWeather, *(float*)&this->currentWeatherPct, &idx1, &idx0);

        intptr_t colorIndexA = idx1;
        int k = 0;
        intptr_t off = 0;
        int curIdx0 = 0;
        do {
            char* currentWeatherPtr = *(char**)&this->currentWeather;
            char* lastWeatherPtr = *(char**)&this->lastWeather;
            if (currentWeatherPtr) {
                intptr_t colorIndexB = idx0;
                curIdx0 = colorIndexB;
                bp.c0 = *ARRAY_ELEMENT(uint32_t, ((Struct_140412df0_w0_h*)currentWeatherPtr)->colorData, (off + colorIndexA));
                bp.c1 = *ARRAY_ELEMENT(uint32_t, ((Struct_140412df0_w0_h*)currentWeatherPtr)->colorData, (off + colorIndexB));
                if (lastWeatherPtr) {
                    bp.c2 = *ARRAY_ELEMENT(uint32_t, ((Struct_140412df0_w1_h*)lastWeatherPtr)->colorData, (off + colorIndexA));
                    bp.c3 = *ARRAY_ELEMENT(uint32_t, ((Struct_140412df0_w1_h*)lastWeatherPtr)->colorData, (off + colorIndexB));
                } else {
                    bp.c2 = 0;
                    bp.c3 = 0;
                }
            } else {
                curIdx0 = idx0;
            }

            float mul = 0.0f;
            if (!lastWeatherPtr) {
                if (k == 4) {
                    mul = fWeatherFlashDirectional * *(float*)&this->flash;
                } else if (k == 3) {
                    mul = fWeatherFlashAmbient * *(float*)&this->flash;
                }
            }
            this->SetColor((float*)ARRAY_ELEMENT(Struct_TES_sky_el, this, (k + 0xE)), (unsigned char*)&bp, mul);
            ++k;
            off += 4;
        } while (k < 0x11);

        char* clouds = *(char**)&this->clouds;
        if (clouds) {
            int layer = 0;
            if (((Clouds*)clouds)->numLayers) {
                intptr_t colOff = 0;
                intptr_t alphaOff = 0x490;
                float w1_f = bp.w1;
                float w0_f = bp.w0;
                float w3_f = bp.w3;
                float w2_f = bp.w2;
                while (true) {
                    TESWeather* wA = (TESWeather*)*(void**)&this->currentWeather;
                    float alpha = 1.0f;
                    TESWeather* wB = (TESWeather*)*(void**)&this->lastWeather;
                    if (wA) {
                        bp.c0 = wA->GetCloudColor(layer, idx1);
                        uint32_t cloudColorNow = wA->GetCloudColor(layer, curIdx0);
                        bp.c1 = cloudColorNow;
                        float cloudAlphaNow = wA->GetCloudAlpha(layer, idx1) * w0_f;
                        float a1_val = wA->GetCloudAlpha(layer, idx0) * w1_f;
                        alpha = cloudAlphaNow + a1_val;
                        if (wB) {
                            uint32_t c2 = wB->GetCloudColor(layer, idx1);
                            uint32_t cloudColorLast = wB->GetCloudColor(layer, idx0);
                            bp.c3 = cloudColorLast;
                            alpha += wB->GetCloudAlpha(layer, idx1) * w2_f;
                            float a3_val = wB->GetCloudAlpha(layer, idx0) * w3_f;
                            uint32_t blendedColor = bp.c0;
                            if (!blendedColor) blendedColor = c2;
                            bp.c0 = blendedColor;
                            if (!cloudColorNow) cloudColorNow = cloudColorLast;
                            alpha += a3_val;
                            bp.c1 = cloudColorNow;
                            if (!c2) c2 = blendedColor;
                            bp.c2 = c2;
                            if (!cloudColorLast) bp.c3 = cloudColorNow;
                        } else {
                            bp.c2 = 0;
                            bp.c3 = 0;
                        }
                    }

                    float pct = 0.0f;
                    if (!*(void**)&this->lastWeather && layer == 0) {
                        pct = *(float*)&this->flash;
                    }
                    Vec3 outCol = {};
                    this->SetColor(&outCol.x, (unsigned char*)&bp, pct);
                    char* c = *(char**)&this->clouds;
                    ++layer;
                    *(Vec3*)&((Struct_140412df0_c*)((char*)c + colOff))->layerColor[0] = outCol;
                    colOff += 0xC;
                    *(float*)(*(char**)&this->clouds + alphaOff) = alpha;
                    alphaOff += 4;
                    if (layer >= *(uint16_t*)&((Struct_140412df0_x88_b*)(*(char**)&this->clouds))->layerCount)
                        break;
                    curIdx0 = idx0;
                }
            }
        }

        Block70 blk = {};
        Vec3 ambientColorB = {};
        float ambientWeightB = 1.0f;
        *(uint64_t*)&this->sunSpecularColor.red = *(uint64_t*)&this->skyColor[4].red;
        *(uint32_t*)&this->sunSpecularColor.blue = *(uint32_t*)&this->skyColor[4].blue;

        if (Sky_GetCurrentRoomLightingTemplate(((char*)this)) || Sky_GetPreviousRoomLightingTemplate(((char*)this))) {
            ::Sky_UpdateColorsFromTemplate(((char*)this));
            BGSLightingTemplate* previousTemplate = Sky_GetPreviousRoomLightingTemplate(((char*)this));
            BGSLightingTemplate* currentTemplate = Sky_GetCurrentRoomLightingTemplate(((char*)this));
            Sky_GetDirectionalAmbientColorsFromTemplate(((char*)this), currentTemplate, previousTemplate, *(float*)&this->lightingTransition, &blk, &ambientColorB, &ambientWeightB);
            BSShaderManager_SetDirectionalAmbientColors(&blk, &ambientColorB, ambientWeightB);
            this->UpdateLightFadeFromTemplate();
        } else {
            int curMode = *(int*)&this->mode;
            if ((curMode == 2 && (g_tes)->interiorCell) || *(char**)&this->extLightingOverride) {
                BGSLightingTemplate* is = (BGSLightingTemplate*)*(char**)&this->extLightingOverride;
                float* directionalColorPtr = (float*)&this->skyColor[4].red;
                float fadeStart, fadeEnd;
                if (is) {
                    BGSLightingTemplate_GetDataDirectionalColor((char*)is, directionalColorPtr);
                    BGSLightingTemplate_GetDataAmbientColor(*(char**)&this->extLightingOverride, (float*)&this->skyColor[3].red);
                    BGSLightingTemplate_UnpackPackedColorRGB(*(char**)&this->extLightingOverride, (float*)&this->skyColor[1].red);
                    BGSLightingTemplate_UnpackPackedRGBToFloat3(*(char**)&this->extLightingOverride, (float*)&this->skyColor[12].red);
                    Sky_GetDirectionalAmbientColorsFromTemplate(((char*)this), *(void**)&this->extLightingOverride, nullptr, 0.0f, &blk, &ambientColorB, &ambientWeightB);
                    fadeStart = BGSLightingTemplate_GetLightFadeStart(*(char**)&this->extLightingOverride);
                    fadeEnd = BGSLightingTemplate_GetLightFadeEnd(*(char**)&this->extLightingOverride);
                } else {
                    ((TESObjectCELL*)*(char**)&(g_tes)->interiorCell)->GetDataDirectionalColor(directionalColorPtr);
                    TESObjectCELL_GetDataAmbientColor((char*)(g_tes)->interiorCell, (float*)&this->skyColor[3].red);
                    TESObjectCELL_GetAmbientColor((char*)(g_tes)->interiorCell, (float*)&this->skyColor[1].red);
                    TESObjectCELL_GetLandColorRGB((char*)(g_tes)->interiorCell, (float*)&this->skyColor[12].red);
                    TESObjectCELL_GetDataDirectionalAmbientColors((char*)(g_tes)->interiorCell, &blk, &ambientColorB, &ambientWeightB);
                    fadeStart = TESObjectCELL_GetLightFadeStart((char*)(g_tes)->interiorCell);
                    fadeEnd = TESObjectCELL_GetLightFadeEnd((char*)(g_tes)->interiorCell);
                }
                uint32_t ez = *(uint32_t*)&this->skyColor[4].blue;
                *(uint64_t*)&this->skyColor[9].red = *(uint64_t*)directionalColorPtr;
                *(uint32_t*)&this->skyColor[9].blue = ez;
                BSShaderManager_SetDirectionalAmbientColors(&blk, &ambientColorB, ambientWeightB);
                BSShaderManager_fLightLODStartFadeSquared = fadeStart * fadeStart;
                BSShaderManager_fLightLODEndSquared = fadeEnd * fadeEnd;
            } else if (curMode == 3) {
                this->SetDirectionalAmbientBlend((const float*)&bp, (TESWeather*)*(void**)&this->currentWeather, (TESWeather*)*(void**)&this->lastWeather, idx1, idx0);
                float d = fLightLODStartFade_Display;
                BSShaderManager_fLightLODStartFadeSquared = d * d;
                float lodEnd = d + fLightLODRange_Display;
                BSShaderManager_fLightLODEndSquared = lodEnd * lodEnd;
            }
        }
    }

    g_Sky_UpdateColors_float = *(uint64_t*)&this->skyColor[15].red;
    uint32_t res = *(uint32_t*)&this->skyColor[15].blue;
    g_Sky_UpdateColors_float_2 = res;
    return res;
}

// sub_140413a30  name: Sky::UpdateFog  // src: FO4_PDB (Sky::UpdateFog, obj order: same position between paired neighbours, sim 0.86)
// sub_140413a30: Sky fog/light-range update. In cell mode 3 blends the two weather records (+0x48 / +0x50) by the
// time-of-day factor; in modes 1/2 pulls near/far/power/max from the current cell's fog data (or the sky object);
// otherwise writes defaults. Finally clamps against the global value from vfunc +0x1f0 unless DAT_1420b3368.
void Sky::UpdateFog() {
    SKD_FN(140413a30);
    float* selfAsFloat = (float*)this;  // src: GUESS (medium)
    bool tail = true;

    if (this->currentWeather && this->mode == 3) {
        if (!Sky_GetCurrentRoomLightingTemplate((char*)this) && !Sky_GetPreviousRoomLightingTemplate((char*)this)) {
            float keyA = Sky_GetBeginSunriseColors(this);  // src: GUESS (low)
            float keyB = this->GetSunriseEnd();  // src: GUESS (low)
            float keyC = this->GetSunsetBegin();  // src: GUESS (low)
            float keyD = Sky_GetEndSunsetColors(this);  // src: GUESS (low)
            float timeOfDay = this->currentGameHour;  // src: GUESS (medium)
            float one = kFloat_1_copy10;
            float blend;  // src: GUESS (medium)
            if (keyA >= timeOfDay || timeOfDay >= keyB) {
                if (keyB > timeOfDay || timeOfDay > keyC) {
                    if (keyC >= timeOfDay || timeOfDay >= keyD)
                        blend = 0.0f;
                    else
                        blend = (keyD - timeOfDay) / (keyD - keyC);
                } else {
                    blend = one;
                }
            } else {
                blend = (timeOfDay - keyA) / (keyB - keyA);
            }
            float inverse = one - blend;  // src: GUESS (medium)
            this->fogNear = inverse * this->currentWeather->fogData.nightNear + blend * this->currentWeather->fogData.dayNear;
            this->fogFar = inverse * this->currentWeather->fogData.nightFar + blend * this->currentWeather->fogData.dayFar;
            bool noSecondRecord = this->lastWeather == nullptr;  // src: GUESS (medium)
            TESWeather* recordA = this->currentWeather;  // src: GUESS (medium)
            this->fogPower = inverse * recordA->fogData.nightPower + blend * recordA->fogData.dayPower;
            this->fogClamp = inverse * recordA->fogData.nightMax + blend * recordA->fogData.dayMax;
            if (!noSecondRecord) {
                // second record is blended in by the 0x1b8 weight
                float nearPart = this->fogNear * this->currentWeatherPct;  // src: GUESS (medium)
                this->fogNear = nearPart;
                this->fogNear =
                    (inverse * this->lastWeather->fogData.nightNear + blend * this->lastWeather->fogData.dayNear) *
                        (one - this->currentWeatherPct) +
                    nearPart;
                float farPart = this->currentWeatherPct * this->fogFar;  // src: GUESS (medium)
                this->fogFar = farPart;
                this->fogFar =
                    (inverse * this->lastWeather->fogData.nightFar + blend * this->lastWeather->fogData.dayFar) *
                        (one - this->currentWeatherPct) +
                    farPart;
                TESWeather* recordB = this->lastWeather;  // src: GUESS (medium)
                float secondWeight = this->currentWeatherPct;  // src: GUESS (medium)
                float firstWeight = one - secondWeight;  // src: GUESS (medium)
                float powerPart = secondWeight * this->fogPower;  // src: GUESS (low)
                float maxPart = secondWeight * this->fogClamp;  // src: GUESS (low)
                this->fogPower = powerPart;
                float recordBPowerA = inverse * recordB->fogData.nightPower;  // src: GUESS (low)
                float recordBPowerB = blend * recordB->fogData.dayPower;  // src: GUESS (low)
                this->fogClamp = maxPart;
                this->fogPower = (recordBPowerA + recordBPowerB) * firstWeight + powerPart;
                this->fogClamp = (inverse * recordB->fogData.nightMax + blend * recordB->fogData.dayMax) * firstWeight + maxPart;
            }
        } else {
            Sky_UpdateFogFromTemplate(selfAsFloat);
        }
    } else if ((unsigned)((int)this->mode - 1) > 1) {
        *(unsigned int*)&this->fogNear = 0x48200000;
        *(unsigned int*)&this->fogFar = 0x48200040;
        *(unsigned int*)&this->fogPower = 0x3f800000;
        *(unsigned int*)&this->fogClamp = 0x3f800000;
    } else if (Sky_GetCurrentRoomLightingTemplate((char*)this) || Sky_GetPreviousRoomLightingTemplate((char*)this)) {
        Sky_UpdateFogFromTemplate(selfAsFloat);
    } else {
        TESObjectCELL* cellData;  // src: GUESS (medium)
        if ((g_tes) && (cellData = (g_tes)->interiorCell) != 0) {
            float farClip = TESObjectCELL_GetDataFogFarPlane(cellData);  // src: GUESS (medium)
            if (!(farClip > 0.0f) || farClip > kFloat_163840)
                farClip = kFloat_163840;
            float nearClip = TESObjectCELL_GetDataFogNearPlane((g_tes)->interiorCell);  // src: GUESS (medium)
            if (!(nearClip > 0.0f) || nearClip > farClip)
                nearClip = farClip * kFloat_0p17;
            this->fogNear = nearClip;
            this->fogFar = farClip;
            this->fogPower = TESObjectCELL_GetDataFogPower((g_tes)->interiorCell);
            this->fogClamp = TESObjectCELL_GetDataFogClamp((g_tes)->interiorCell);
        } else {
            BGSLightingTemplate* skyObj = this->extLightingOverride;  // src: GUESS (medium)
            if (skyObj) {
                float farClipSky = BGSLightingTemplate_GetFogFar((char*)skyObj);  // src: GUESS (medium)
                if (!(farClipSky > 0.0f) || farClipSky > kFloat_163840)
                    farClipSky = kFloat_163840;
                float nearClipSky = BGSLightingTemplate_GetFogNear((char*)this->extLightingOverride);  // src: GUESS (medium)
                if (!(nearClipSky > 0.0f) || nearClipSky > farClipSky)
                    nearClipSky = farClipSky * kFloat_0p17;
                this->fogNear = nearClipSky;
                this->fogFar = farClipSky;
                float powerSky = BGSLightingTemplate_GetFogPower((char*)this->extLightingOverride);  // src: GUESS (low)
                BGSLightingTemplate* skyObjRef = this->extLightingOverride;  // src: GUESS (low)
                this->fogPower = powerSky;
                this->fogClamp = BGSLightingTemplate_GetFogClamp((char*)skyObjRef);
            }
        }
    }

    if (!BGSTerrainManager_bEnabled) {
        float globalMax = ((BSSceneGraph*)Main_spWorldRoot)->GetFarDistance();  // src: GUESS (medium)
        float globalDefault = fNearDistance_Display;  // src: GUESS (low)
        float maxVal = this->fogFar;  // src: GUESS (medium)
        float nearVal = this->fogNear;  // src: GUESS (medium)
        float range = maxVal - globalDefault;  // src: GUESS (low)
        this->fogFar = globalMax;
        float clamped = nearVal - (maxVal - globalMax) / range * (nearVal - globalDefault);  // src: GUESS (low)
        this->fogNear = clamped < globalMax ? clamped : globalMax;
    }
    (void)tail;
}

// sub_140413f10  name: Sky::UpdateWind  // src: LE_MAP (?UpdateWind@Sky@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140413f10: updates weather wind speed and direction with random variation
void Sky::UpdateWind() {
    SKD_FN(140413f10);
    TESWeather* primaryWeather = this->currentWeather;  // src: GUESS (medium) weather at offset 0x48
    if (!primaryWeather || this->mode != 3) {
        return;
    }

    float prevSpeed = this->windSpeed;  // src: GUESS (high) compared against new speed below
    TESWeather* secondaryWeather = this->lastWeather;  // src: GUESS (medium) second weather at 0x50
    float windSpeed = (float)(primaryWeather->data.windSpeed) * (1.0f / 255.0f);  // src: GUESS (medium) wind byte scaled to 0..1
    this->windSpeed = windSpeed;

    if (secondaryWeather) {
        // blend the two weathers by the stored percentage
        float blendPct = this->currentWeatherPct;  // src: GUESS (medium) blend weight
        float invBlendPct = 1.0f - blendPct;  // src: GUESS (high) complement of blendPct
        float primaryWeighted = blendPct * windSpeed;  // src: GUESS (high) weighted primary term
        this->windSpeed = primaryWeighted;
        windSpeed = ((float)(secondaryWeather->data.windSpeed) * invBlendPct) * (1.0f / 255.0f) + primaryWeighted;
        this->windSpeed = windSpeed;
    }

    if (prevSpeed != windSpeed) {
        this->flags |= 0x100000u;
        g_Sky_Update_float = windSpeed;
        g_Sky_float = this->windAngle;
    }

    if ((*(uint8_t*)&this->flags & 3) != 0 || ((pSaveLoadGame->globalFlags >> 1) & 1) != 0) {
        TESWeather* weather = this->currentWeather;  // src: GUESS (medium) same weather as above
        float baseAngle = (float)(*(uint8_t*)&weather->data.windDirection) * (360.0f / 255.0f);  // src: GUESS (medium) direction in degrees
        float angleRange = (float)(*(uint8_t*)&weather->data.windDirectionRange) * (90.0f / 255.0f);  // src: GUESS (medium) max deviation in degrees
        float angleOffset = angleRange;  // src: GUESS (low)

        if (angleRange > 0.0f) {
            // pick the random sample closest to the base angle, 4 tries
            float minDiff = angleRange;  // src: GUESS (high) best deviation so far
            float rangeLow = baseAngle - angleRange;  // src: GUESS (high) lower bound of sample window
            float rangeSpan = (angleRange + baseAngle) - rangeLow;  // src: GUESS (high) window width
            s64 sampleCount = 4;  // src: GUESS (high) loop counter
            do {
                unsigned* rng = (unsigned*)GetSharedRandomGenerator();
                u64 randomRaw = BSRandom_UnsignedInt(rng, 0xFFFFFFFFu);  // src: GUESS (medium) raw random value [retyped randomRaw -> u64: GUESS (confidence: low), read off the code]
                float sample = (((float)(int64_t)randomRaw * 2.3283064365386963e-10f) * rangeSpan + rangeLow) - baseAngle;  // src: GUESS (medium) random offset in window
                float diff = fabsf(sample);
                if (diff < minDiff) {
                    angleOffset = sample;
                    minDiff = diff;
                }
                --sampleCount;
            } while (sampleCount != 0);
        } else {
            angleOffset = 0.0f;
        }

        float angle = (angleOffset + baseAngle) * 0.017453292f;  // src: GUESS (medium) degrees to radians
        if (angle >= 6.2831855f) {
            angle += -6.2831855f;
        } else if (angle < 0.0f) {
            angle += 6.2831855f;
        }

        this->flags |= 0x100000u;
        this->windAngle = angle;
    }
}

// sub_140414780  name: Sky::UpdateAurora  // src: LE_MAP (?UpdateAurora@Sky@@QAEXXZ, LE les pick , LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140414780: updates weather/sky model fade and queued model clone state
void Sky::UpdateAurora() {
    SKD_FN(140414780);
    bool hasCurr = (unsigned int)BSFixedString_length((char* const*)(&this->currentWeather->aurora.model)) != 0;
    TESWeather* prev = this->lastWeather;
    bool hasPrev = prev && (unsigned int)BSFixedString_length((char* const*)(&prev->aurora.model)) != 0;

    bool sameModel = false;
    if (hasCurr && hasPrev) {
        TESModel* currObj = (TESModel*)&this->currentWeather->aurora;
        const char* currName = currObj->GetModel();
        TESModel* prevObj = (TESModel*)&this->lastWeather->aurora;
        const char* prevName = prevObj->GetModel();
        if (currName == prevName) {
            sameModel = true;
        }
    }

    if (hasCurr || hasPrev) {
        float fade = 1.0f;
        float mult = 1.0f;
        if (this->lastWeather != nullptr) {
            if (hasCurr) {
                if (!sameModel) {
                    mult = this->currentWeatherPct;
                }
            } else {
                mult = 1.0f - this->currentWeatherPct;
            }
        }

        TESWeather* curr = this->currentWeather;
        if ((curr->data.flags & 0x10) == 0) {
            // aurora fade ramps between the in/out start and end hours
            float t = this->currentGameHour;
            float fadeInStart = this->auroraInStart;
            if (t < fadeInStart && t > this->auroraOut) {
                fade = 0.0f;
            } else {
                float fadeInEnd = this->auroraIn;
                if (t <= fadeInEnd) {
                    float fadeOutStart = this->auroraOutStart;
                    if (t >= fadeOutStart) {
                        float ratio;
                        if (t > fadeInStart && t < fadeInEnd) {
                            ratio = (t - fadeInStart) / (fadeInEnd - fadeInStart);
                        } else {
                            float fadeOutEnd = this->auroraOut;
                            ratio = (t - fadeOutEnd) / (fadeOutStart - fadeOutEnd);
                        }
                        __m128 v = _mm_set_ss(ratio);
                        v = _mm_max_ss(v, _mm_setzero_ps());
                        v = _mm_min_ss(v, _mm_set_ss(1.0f));
                        fade = _mm_cvtss_f32(v);
                    }
                }
            }
        }

        fade *= mult;
        if (fade > 0.0f) {
            BSEffectShaderProperty_SetBaseColorAlphaRecurse(this->auroraRoot, fade);
            if (this->auroraRoot == nullptr) {
                Struct_140414780_req* req = (Struct_140414780_req*)this->auroraModel.entry;
                if (!req) {
                    TESWeather* src = (TESWeather*)(hasCurr ? (char*)this->currentWeather : (char*)this->lastWeather);
                    TESModel* texObj = (TESModel*)&src->aurora;
                    const char* name = texObj->GetModel();
                    ModelLoadParams params;
                    params.unk00 = 0;
                    params.unk04 = 3;
                    params.unk08 = 0x01010001;
                    BSModelDB_Request(name, &this->auroraModel, &params, 1);
                    req = (Struct_140414780_req*)this->auroraModel.entry;
                }
                if (req && (((req->flags & 0x70000000u) + 0xD0000000u) & 0xEFFFFFFFu) == 0) {
                    NiPointer sp((NiRefObject_tu*)((Struct_140414780_entry*)this->auroraModel.entry)->modelRoot);
                    if (sp.p) {
                        NiRefObject_tu* old = (NiRefObject_tu*)this->auroraRoot;
                        if (old != sp.p) {
                            sp.p->IncRef();
                            *(NiRefObject_tu**)&this->auroraRoot = sp.p;
                            if (old) {
                                old->DecRef();
                            }
                        }
                        BSMultiBoundNode* root = this->root;
                        root->AttachChild(this->auroraRoot, true);
                        BSShaderProperty_SetFlagRecurse((void**)sp.p, 0x1F, 1, 0);
                        BSShaderProperty_SetFlagRecurse((void**)sp.p, 0x20, 0, 0);
                        BSShaderProperty_SetFlagRecurse((void**)sp.p, 0x2D, 1, 0);
                        BSEffectShaderProperty_SetBaseColorAlphaRecurse(this->auroraRoot, fade);
                        Struct_140152b50* reqToFree = (Struct_140152b50*)this->auroraModel.entry;
                        if (reqToFree) {
                            this->auroraModel.entry = nullptr;
                            BSModelDB_ReleaseEntry((char*)reqToFree);
                        }
                    }
                }
            }

            // copy the sun's root transform translation into the aurora node when flagged
            TESWeather* currAfter = this->currentWeather;
            if ((currAfter->data.flags & 0x20) != 0 && this->auroraRoot != nullptr) {
                Sun* nodeSrc = this->sun;
                if (nodeSrc) {
                    NiNode* srcTransform = nodeSrc->GetRoot();
                    NiNode* dst = this->auroraRoot;
                    dst->local.translate.x = srcTransform->local.translate.x;
                    dst->local.translate.y = srcTransform->local.translate.y;
                    dst->local.translate.z = srcTransform->local.translate.z;
                }
            }
            return;
        }
    }

    // tear down the aurora node and release the queued model request
    NiNode* activeNode = this->auroraRoot;
    if (activeNode) {
        BSMultiBoundNode* root = this->root;
        root->DetachChild2(activeNode);
    }
    NiRefObject_tu* nodeToRel = (NiRefObject_tu*)this->auroraRoot;
    if (nodeToRel) {
        this->auroraRoot = nullptr;
        nodeToRel->DecRef();
    }
    Struct_140152b50* reqToRel = (Struct_140152b50*)this->auroraModel.entry;
    if (reqToRel) {
        this->auroraModel.entry = nullptr;
        BSModelDB_ReleaseEntry((char*)reqToRel);
    }
}

// sub_140414b00  name: Sky::UpdateWindowReflections  // src: FO4_PDB (order: between 140414780 and 140414cf0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 454, here 490)
// sub_140414b00: timer-accumulate/state-toggle update guarded by a per-thread TLS tag (0x768) scope
__int64 Sky::UpdateWindowReflections(float dt /* src: GUESS (medium) */, __int64 arg3 /* src: GUESS (low) */, int arg4 /* src: GUESS (low) */) {
    SKD_FN(140414b00);
    Sky* self /* src: GUESS (high) */ = this;
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    TlsTagScope tag((unsigned*)&tlsBase->memContext, 0x5d);
    unsigned char prevFlag = 0;  // src: GUESS (medium)
    Struct_140414b00_ret* ret = (Struct_140414b00_ret*)TESWaterSystem_pInstance;  // src: GUESS (low)
    if (!ret->unkB8) {
        float timer = this->windowReflectionTimer;  // src: GUESS (medium)
        if (timer < fSecondsBetweenWindowUpdate && g_Sky_UpdateWindowReflections_flag) {
            this->windowReflectionTimer = timer + dt;
        } else {
            *(int*)&self->windowReflectionTimer = 0;
            int savedState = this->mode;  // src: GUESS (medium)
            ret = (Struct_140414b00_ret*)(g_tes);
            if (ret) {
                if (ret->worldSpace) {
                    this->mode = 3;
                    ((void (*)(char* a, unsigned tls, __int64 a3, int a4))Sky_UpdateColors)((char*)self, tlsIndex, arg3, arg4);
                    self->UpdateFog();
                    Atmosphere* child1 = this->atmosphere;  // src: GUESS (low)
                    if (child1)
                        child1->Update(self, dt);
                    Clouds* child2 = this->clouds;  // src: GUESS (low)
                    if (child2)
                        child2->Update(self, dt);
                    NiNode* owner = this->moonsRoot;  // src: GUESS (medium)
                    if (owner) {
                        prevFlag = *(unsigned char*)&owner->flags & 1;
                        owner->flags |= 1u;
                    }
                    unsigned long long pos = (*(unsigned long long*)&self->skyColor[8].red);  // src: GUESS (medium)
                    unsigned posW = *(unsigned int*)&self->skyColor[8].blue;  // src: GUESS (medium)
                    float x = *(float*)&pos * kFloat_0p5_copy3;  // src: GUESS (medium)
                    float y = ((float*)&pos)[1] * kFloat_0p5_copy3;  // src: GUESS (medium)
                    float z = *(float*)&posW * kFloat_0p5_copy3;  // src: GUESS (medium)
                    BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, x, y, z, kFloat_1_copy10);
                    ret = (Struct_140414b00_ret*)(g_tes);
                }
                if (ret && ret->worldSpace) {
                    this->mode = savedState;
                    self->Update(0.0f);
                    NiNode* owner2 = this->moonsRoot;  // src: GUESS (medium)
                    if (owner2) {
                        if (prevFlag)
                            owner2->flags |= 1u;
                        else
                            owner2->flags &= ~1u;
                    }
                    BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
                }
            }
        }
    }
    return (__int64)ret;  // src: GUESS (low)
}

// sub_140414cf0  name: Sky::SetColor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140414cf0: converts a byte-matrix block to floats, applies clamp (a4) and per-channel limits from a1+0x48.
long long Sky::SetColor(float* color /* src: GUESS (medium) */, unsigned char* matrix /* src: GUESS (low) */, float boost /* src: GUESS (low) */) {
    SKD_FN(140414cf0);
    float* mat = (float*)matrix;  // same block viewed as floats (src: GUESS (low))
    float clampedBoost = boost < 1.0f ? boost : 1.0f;  // src: GUESS (medium)
    float r = ((((float)matrix[0] * mat[4] + (float)matrix[4] * mat[5]) + (float)matrix[8] * mat[6]) + (float)matrix[12] * mat[7]) * 0.0039215689f;  // src: GUESS (medium)
    color[0] = r;
    float g = ((((float)matrix[1] * mat[4] + (float)matrix[5] * mat[5]) + (float)matrix[9] * mat[6]) + (float)matrix[13] * mat[7]) * 0.0039215689f;  // src: GUESS (medium)
    color[1] = g;
    float b = ((((float)matrix[2] * mat[4] + (float)matrix[6] * mat[5]) + (float)matrix[10] * mat[6]) + (float)matrix[14] * mat[7]) * 0.0039215689f;  // src: GUESS (medium)
    color[2] = b;
    if (clampedBoost <= 0.0f)
        return NiColor_Clamp(color);
    float rBoosted = r + clampedBoost;  // src: GUESS (medium)
    float gBoosted = g + clampedBoost;  // src: GUESS (medium)
    float bBoosted = b + clampedBoost;  // src: GUESS (medium)
    color[0] = rBoosted;
    color[1] = gBoosted;
    color[2] = bBoosted;
    TESWeather* weather = this->currentWeather;  // src: GUESS (medium) (raw byte offsets 0x670-0x672 into TESWeather, no typed member)
    if (!weather)
        return NiColor_Clamp(color);
    float limitR = (float)*(unsigned char*)&weather->data.lightningColor.red * 0.0039215689f;  // src: GUESS (medium)
    if (rBoosted <= limitR) {
        if (rBoosted < 0.0f)
            color[0] = 0.0f;
    } else {
        color[0] = limitR;
    }
    float limitG = (float)(unsigned char)this->currentWeather->data.lightningColor.green * 0.0039215689f;  // src: GUESS (medium)
    if (gBoosted <= limitG) {
        if (gBoosted < 0.0f)
            color[1] = 0.0f;
    } else {
        color[1] = limitG;
    }
    long long weatherBits = (long long)this->currentWeather;  // src: GUESS (low)
    float limitB = (float)((Struct_140414cf0_weatherBits*)weatherBits)->lightningColorBlue * 0.0039215689f;  // src: GUESS (medium)
    if (bBoosted <= limitB) {
        if (bBoosted < 0.0f)
            color[2] = 0.0f;
    } else {
        color[2] = limitB;
    }
    return weatherBits;  // src: GUESS (low)
}

// sub_1404154c0  name: Sky::ResetWeather  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1404154c0 -- reset: clear bit 3 of +0x1dc; zero +0x48..+0x68 qwords and +0x1d8; release +0x88 (sub_14040cce0) / +0xa0 (sub_14040f3c0) when set;
// sub_140415660(self); sub_140418580(self); sub_140418e10(self, 0); clear bit 22 of +0x1dc.
void Sky::ResetWeather() {
    SKD_FN(1404154c0);
    this->flags = this->flags & 0xFFFFFFF7u;
    this->overrideWeather = nullptr;
    this->defaultWeather = nullptr;
    this->lastWeather = nullptr;
    this->currentWeather = nullptr;
    this->region = nullptr;
    this->lastMoonPhaseUpdate = 0;
    if (this->clouds != nullptr) this->clouds->ClearTransTextures();
    if (this->precip != nullptr) this->precip->FlushAll();
    this->UpdateHDRValues();
    this->ClearReferenceEffects();
    this->ClearSounds(0);
    this->flags = this->flags & 0xFFBFFFFFu;
}

// sub_140415540  name: Sky::ForceWeather  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140415540 -- initialise camera-like state: base init, target/parent pointers split by `flag`, default scale, copy float from a global
void Sky::ForceWeather(TESWeather* x, bool flag) {
    SKD_FN(140415540);
    this->ResetWeather();
    TESWeather* defaultArg = 0;  // src: GUESS (low)
    TESWeather* overrideArg = x;  // src: GUESS (low)
    if (!flag) {
        defaultArg = x;
        overrideArg = 0;
    }
    this->overrideWeather = overrideArg;
    this->currentWeather = x;
    this->defaultWeather = defaultArg;
    this->lastWeather = nullptr;
    *(unsigned*)&this->currentWeatherPct = 0x3f800000;
    this->UpdateHDRValues();
    PlayerRegionState_pInstance->lastKnownWeatherRegion = nullptr;
    float gameHour = Calendar_GetHour((const Struct_140645ef0*)Calendar_pInstance);  // src: GUESS (medium)
    // set bit 1, clear bit 0
    this->flags = (this->flags & 0xfffffffe) | 2;
    this->currentGameHour = gameHour;
    this->lastWeatherUpdate = gameHour;
}

// Opaque_140416760_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140416760_unusedArg;
// sub_140416760  name: Sky::FillColorBlend  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: low) (named from their use)
// Reconstruct sub_140416760: Sky time-of-day climate blend weight calculation
void Sky::FillColorBlend(float* blend /* src: GUESS (low) */, TESWeather* gate /* src: GUESS (low) */, Opaque_140416760_unusedArg* unusedArg /* src: GUESS (low) */, int* outModeA /* src: GUESS (low) */, int* outModeB /* src: GUESS (low) */) {
    SKD_FN(140416760);
    (void)unusedArg;
    if (!gate)
        return;

    float startHour = Sky_GetBeginSunriseColors(this);  // src: GUESS (low)
    // Cache the first climate transition hour once, then clear the dirty flag.
    if ((this->flags & 0x400) != 0) {
        TESClimate* clim = this->currentClimate;  // src: COMMONLIB (Sky::currentClimate)
        if (clim) {
            Sky_GetSunriseEnd_fcache = (float)clim->timing.sunrise.end * 0.16666667f;
            this->flags &= ~0x400u;
        }
    }
    float endHour = Sky_GetSunriseEnd_fcache;  // src: GUESS (low)

    // Cache the second climate transition hour once, then clear the dirty flag.
    if ((this->flags & 0x800) != 0) {
        TESClimate* clim = this->currentClimate;  // src: COMMONLIB (Sky::currentClimate)
        if (clim) {
            Sky_GetSunsetBegin_fcache = (float)clim->timing.sunset.begin * 0.16666667f;
            this->flags &= ~0x800u;
        }
    }
    float secondStart = Sky_GetSunsetBegin_fcache;  // src: GUESS (low)

    float secondEnd = Sky_GetEndSunsetColors(this);  // src: GUESS (low)
    float cur = this->currentGameHour;  // src: GUESS (medium)

    // Pick the active transition window and compute a linear blend weight across it.
    if (startHour < cur && cur < endHour) {
        *outModeA = 0;
        float half = (endHour - startHour) * 0.5f;  // src: GUESS (low)
        float cur2 = this->currentGameHour;  // src: GUESS (low)
        float mid = half + startHour;  // src: GUESS (low)
        float inv = 1.0f / half;  // src: GUESS (low)
        int mode;  // src: GUESS (low)
        float w;  // src: GUESS (low)
        if (cur2 < mid) {
            mode = 3;
            w = 1.0f - (mid - cur2) * inv;
        } else {
            mode = 1;
            w = 1.0f - (cur2 - mid) * inv;
        }
        blend[4] = w;
        *outModeB = mode;
    } else if (endHour <= cur && cur <= secondStart) {
        *outModeB = 1;
        *outModeA = 1;
        blend[4] = 1.0f;
    } else if (secondStart < cur && cur < secondEnd) {
        *outModeA = 2;
        float half = (secondEnd - secondStart) * 0.5f;  // src: GUESS (low)
        float cur2 = this->currentGameHour;  // src: GUESS (low)
        float mid = half + secondStart;  // src: GUESS (low)
        float inv = 1.0f / half;  // src: GUESS (low)
        int mode;  // src: GUESS (low)
        float w;  // src: GUESS (low)
        if (cur2 < mid) {
            mode = 1;
            w = 1.0f - (mid - cur2) * inv;
        } else {
            mode = 3;
            w = 1.0f - (cur2 - mid) * inv;
        }
        blend[4] = w;
        *outModeB = mode;
    } else {
        int mode;  // src: GUESS (low)
        if (cur < secondEnd && cur > startHour) {
            mode = 1;
        } else {
            mode = 3;
        }
        *outModeB = mode;
        *outModeA = mode;
        blend[4] = 1.0f;
    }

    // Split the base weight between the two climate sets, scaled by weather percentage.
    float baseWeightA = blend[4];  // src: GUESS (low)
    float baseWeightB = 1.0f - baseWeightA;  // src: GUESS (low)
    blend[6] = baseWeightA;
    blend[5] = baseWeightB;
    blend[7] = baseWeightB;
    blend[4] = baseWeightA * this->currentWeatherPct;
    blend[5] = baseWeightB * this->currentWeatherPct;
    blend[6] = (1.0f - this->currentWeatherPct) * baseWeightA;
    blend[7] = (1.0f - this->currentWeatherPct) * baseWeightB;
}

// sub_140418880  name: Sky::PreloadWorldMapSkyTextures  // src: LE_MAP (?PreloadWorldMapSkyTextures@Sky@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140418880 -- Sky: (re)initialise the sky state when its texture list (+0x2a8 count) is still empty:
//   reset the three sub-states (sub_140410900 / sub_140411660 / sub_1404154c0 / sub_140415660), seed the two
//   pairs of fields at +0x48/+0x58 and +0x50/+0x60, take the current time (sub_140645fe0) for +0x1b0/+0x1b4
//   and then append, for every entry of the table at (+0x88)+0x10 (count word +0x510), the two ref-counted
//   texture pointers at (entry->+0x128)->+0x98 / +0xa0 to the pointer array at +0x298 (grown through the
//   heap array functor 0x1417e16e8). A function-local static (guard DAT_14219deb8) is constructed first.
void Sky::PreloadWorldMapSkyTextures() {
    SKD_FN(140418880);
    Sky* self /* src: GUESS (high) */ = this;
    if ((int)self->storedWorldMapCloudTextures.size != 0)
        return;

    if (Papyrus_ObjectReference_Say_guard > boot_tls2a08) {
        crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
        if (Papyrus_ObjectReference_Say_guard == -1) {
            BGSDefaultObjectManager_ctor((void**)g_BGSDefaultObjectManager);
            crt_atexit(DestroyDefaultObjectManagerAtExit);
            crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
        }
    }

    Opaque_140418880_initialRef* initialRef = 0;  // src: GUESS (medium) (default ref seeded into +0x48/+0x58 when flag byte is set)
    if (g_Clouds_CollectTexturePaths_flag)
        initialRef = (Opaque_140418880_initialRef*)g_Clouds_CollectTexturePaths_ptr;

    self->PerformWeatherStateOp(0);
    Sky_SetMode(self, 3);
    self->ResetWeather();
    *(void**)&self->defaultWeather = initialRef;
    *(void**)&self->currentWeather = initialRef;
    self->overrideWeather = 0;
    self->lastWeather = 0;
    *(unsigned int*)&self->currentWeatherPct = 0x3f800000;
    self->UpdateHDRValues();
    PlayerRegionState_pInstance->lastKnownWeatherRegion = nullptr;
    float currentTime = Calendar_GetHour((const Struct_140645ef0*)(*(char**)&Calendar_pInstance));  // src: GUESS (medium) (current game time)
    self->currentGameHour = currentTime;
    self->lastWeatherUpdate = currentTime;
    self->flags = (self->flags & ~1u) | 2u;
    self->Update(0.0f);

    Clouds* table = self->clouds;  // src: GUESS (medium) (entry table at +0x88)
    if (table && table->numLayers != 0) {
        int index = 0;  // src: GUESS (high) (loop counter against entry count)
        s64 offset = 0x10;  // src: GUESS (high) (byte offset of current table slot) [retyped offset -> s64: GUESS (confidence: low), read off the code]
        do {
            Struct_140418880_entry* entry = (Struct_140418880_entry*)*(char**)((char*)table + offset);  // src: GUESS (medium) (table element)
            Struct_140418880_prop* prop = entry->prop;  // src: GUESS (medium) (per-entry property block)
            push_ref((char*)&self->storedWorldMapCloudTextures, prop->unk98);
            push_ref((char*)&self->storedWorldMapCloudTextures, prop->unkA0);
            ++index;
            offset += 8;
            table = self->clouds;
        } while (index < (int)table->numLayers);
    }
    self->PerformWeatherStateOp(1);
}

// sub_1404190c0  name: Sky::UpdateSkyStaticReferences  // src: FO4_PDB (order: between 140418e10 and 140419840; position, no other candidate close, 2 direct neighbours paired; FO4 size 150, here 136)
void Sky::UpdateSkyStaticReferences() {
    SKD_FN(1404190c0);
    unsigned int idx = 0;
    unsigned int* cnt = &this->skyStaticRefData.size;
    if (*cnt) {
        unsigned int n;
        do {
            unsigned char f = this->UpdateSkyStaticReference((int*)(&((unsigned long long*)this->skyStaticRefData.data)[(size_t)idx]));
            n = *cnt;
            if (!f) {
                unsigned int t = n - idx - 1;
                unsigned int k = t < 1 ? t : 1;
                BSTArrayBase_MoveItems(cnt, (char*)this->skyStaticRefData.data, idx, n - k, k, 8);
                n = --*cnt;
                idx--;
            }
            idx++;
        } while (idx < n);
    }
}

// sub_140419860  name: Sky::~Sky  // src: COMMONLIB (vtable slot 0x0: virtual ~Sky())
// sub_140419860: run base cleanup on object; if flag bit0 set, free it with size 0x2c8; return object.
Sky* Sky::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140419860);
    this->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x2c8);
    return this;
}

// sub_140412810  name: Sky::UpdateWeather  // src: FO4_PDB (Sky::UpdateWeather, callerprop (fixpoint) sim 0.71)
// Decides which weather the sky should have: an override while it lasts, else one of the region the player is in, else
// one of the climate's. Starts the transition to it, tells the regions, and works out how far the transition has come.
void Sky::UpdateWeather() {
    SKD_FN(140412810);
    if (!this->currentClimate)
        return;
    if (this->overrideWeather && IsTimeForChange(this)) {
        this->flags |= kPickNewWeather;
        this->overrideWeather = nullptr;
    }
    const bool keepsLoadedWeather = this->currentWeather && IsLoading();
    TESWeather* weather = this->overrideWeather;
    if (!weather && !keepsLoadedWeather)
        weather = PickWeather(this);
    if (!weather && !this->currentWeather)
        weather = this->defaultWeather ? this->defaultWeather : PickClimateWeather(this);

    const bool isFreeToChange = !this->lastWeather || (this->flags & kChangeAtOnce);
    const bool changes = weather && isFreeToChange && weather != this->currentWeather;
    if (changes)
        ChangeWeather(this, weather);
    else
        this->flags &= ~kWeatherChanged;
    if (changes || keepsLoadedWeather)
        TellRegions(this->currentWeather);

    const float progress = TransitionProgress(this);
    this->currentWeatherPct = progress;
    if (this->flags & kBlendFromSavedStart) {
        const float start = BlendStart(this);
        this->currentWeatherPct = (progress - start) * (fWeatherTransAccel + 1.0f) + start;
    }
    const bool needsUpdate = this->lastWeather || (this->flags & 3);
    if (!(this->currentWeatherPct <= 1.0f)) {  // over, or no number at all
        this->lastWeather = nullptr;
        this->flags &= ~kBlendFromSavedStart;
        this->currentWeatherPct = 1.0f;
        BlendStart(this) = 0.0f;
    }
    bool isBlending = false;
    if (needsUpdate) {
        this->UpdateSkyStaticReferences();
        isBlending = this->currentWeather && this->lastWeather;
    }
    this->flags = isBlending ? this->flags | kBlending : this->flags & ~kBlending;
    this->UpdateHDRValues();
    this->flags &= ~(kPickNewWeather | kChangeAtOnce);
}

// sub_140415440  name: Sky::SetWeather  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140415440: sets Sky weather override/next pointer and updates transition flags, or delegates to sub_140415540
void Sky::SetWeather(TESWeather* x, bool useOverride /* src: GUESS (medium) */, bool updateTransition /* src: GUESS (medium) */) {
    SKD_FN(140415440);
    Sky* p = this;
    if (p->currentWeather) {
        if (useOverride) {
            p->overrideWeather = x;
        } else {
            p->defaultWeather = x;
            PlayerRegionState_pInstance->lastKnownWeatherRegion = nullptr;
        }
        p->region = 0;
        if (updateTransition) {
            TESWeather* v = p->lastWeather;
            if (v && (p->flags & 8) == 0) {
                p->flags |= 8u;
                p->lastMoonPhaseUpdate = *(uint32_t*)&p->currentWeatherPct;
                return;
            }
            if (!v) {
                p->flags &= ~8u;
                p->lastMoonPhaseUpdate = 0;
            }
        }
    } else {
        this->ForceWeather(x, useOverride);
    }
}

// sub_140416a90  name: Sky::FillCloudColorBlendColors  // src: FO4_PDB (Sky::FillCloudColorBlendColors, obj order: same position between paired neighbours, sim 1.00)
// Computes weighted float blend from two bone/transform sources into out-params (sub_140416a90).
void Sky::FillCloudColorBlendColors(float* blendOut /* src: GUESS (medium) */, float* accum /* src: GUESS (medium) */, TESWeather* srcA /* src: GUESS (medium) */, TESWeather* srcB /* src: GUESS (medium) */, int key /* src: GUESS (low) */, int* idxA /* src: GUESS (medium) */, int* idxB /* src: GUESS (medium) */) {
    SKD_FN(140416a90);
    Opaque_140416a90_owner* owner /* src: GUESS (low) */ = (Opaque_140416a90_owner*)this;
    Struct_140416a90_blendInts* blendInts = (Struct_140416a90_blendInts*)blendOut;  // src: GUESS (medium) (same buffer viewed as ints)
    if (!srcA)
        return;
    ((int*)blendInts)[0] = srcA->GetCloudColor(key, *idxA);
    ((int*)blendInts)[1] = srcA->GetCloudColor(key, *idxB);
    *accum = srcA->GetCloudAlpha(key, *idxA) * blendOut[4];
    *accum = srcA->GetCloudAlpha(key, *idxB) * blendOut[5] + *accum;
    if (srcB) {
        *(int*)&blendInts->otherWeatherColors = srcB->GetCloudColor(key, *idxA);
        ((int*)blendInts)[3] = srcB->GetCloudColor(key, *idxB);
        *accum = srcB->GetCloudAlpha(key, *idxA) * blendOut[6] + *accum;
        *accum = srcB->GetCloudAlpha(key, *idxB) * blendOut[7] + *accum;
        int sel0 = ((int*)blendInts)[0];  // src: GUESS (low)
        int sel2 = *(int*)&blendInts->otherWeatherColors;  // src: GUESS (low)
        if (!((int*)blendInts)[0]) {
            ((int*)blendInts)[0] = sel2;
            sel0 = sel2;
        }
        int sel1 = ((int*)blendInts)[1];  // src: GUESS (low)
        if (!sel1) {
            sel1 = ((int*)blendInts)[3];
            ((int*)blendInts)[1] = sel1;
        }
        if (!sel2)
            *(int*)&blendInts->otherWeatherColors = sel0;
        if (!((int*)blendInts)[3])
            ((int*)blendInts)[3] = sel1;
    } else {
        blendInts->otherWeatherColors = 0;
    }
}

// sub_140416bd0  name: Sky::FindWeatherOfType  // src: FO4_PDB (Sky::FindWeatherOfType, obj order: same position between paired neighbours, sim 0.97)
// sub_140416bd0: resolve a lookup target from globals/this+0x40 and forward a2 to the matching handler, or return 0.
long long Sky::FindWeatherOfType(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140416bd0);
    TESObjectCELL* interiorCell = g_tes->interiorCell;
    if (interiorCell) {
        TESRegion* cellObj = TESObjectCELL_GetSkyRegion(interiorCell);  // src: GUESS (low) resolved from the interior cell
        if (cellObj)
            return cellObj->GetWeatherOfType(flags);
    }
    TESRegion* lastKnownWeatherRegion = PlayerRegionState_pInstance->lastKnownWeatherRegion;
    if (lastKnownWeatherRegion)
        return lastKnownWeatherRegion->GetWeatherOfType(flags);
    TESClimate* weatherState = this->currentClimate;  // src: GUESS (low) owner-object field at +0x40
    if (weatherState)
        return TESWeatherList_GetWeatherOfType(&weatherState->weatherList, flags);
    return 0;
}

// sub_140418510  name: Sky::GetCurrentEffectArt  // src: FO4_PDB (order: between 1404181d0 and 140418580; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 41, here 41)
// sub_140418510 -- Sky: DAT_1431e0d80 -> [+0x48] -> [+0x8d0] -> [+0x20], or 0 when any link is null.
// static
BGSArtObject* Sky::GetCurrentEffectArt() {
    SKD_FN(140418510);
    Sky* sky = (Sky*)(*(char**)&g_pSky);  // src: GUESS (medium) global holds the Sky singleton
    if (sky) {
        TESWeather* weather = sky->currentWeather;  // src: GUESS (medium) offset 0x48 is currentWeather
        if (weather) {
            BGSReferenceEffect* weatherExt = weather->referenceEffect;  // src: GUESS (low) TESWeather layout unknown
            if (weatherExt)
                return weatherExt->data.artObject;
        }
    }
    return nullptr;
}

// sub_140418660  name: Sky::StoreCloudTextures  // src: FO4_PDB (?StoreCloudTextures@Sky@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 24.7, gap 22.7)
// sub_140418660: appends refcounted pair from each entry in *(this+0x88) into BSTArray at this+0x280
void Sky::StoreCloudTextures() {
    SKD_FN(140418660);
    Clouds* sub = this->clouds;
    if (!sub) {
        return;
    }
    int i = 0;
    if (sub->numLayers == 0) {
        return;
    }
    Array* arr = reinterpret_cast<Array*>((char*)&this->storedCloudTextures);
    s64 off = 0x10;
    do {
        Struct_140418660_entry* entry = (Struct_140418660_entry*)*reinterpret_cast<char**>((char*)sub + off);
        Struct_140418660_inner* inner = (Struct_140418660_inner*)entry->shaderProperty;
        PushBackSmartPtr(arr, (RefObj*)inner->cloudTexture);
        PushBackSmartPtr(arr, (RefObj*)inner->blendTexture);
        ++i;
        off += 8;
        sub = this->clouds;
    } while (i < static_cast<int>(sub->numLayers));
}
