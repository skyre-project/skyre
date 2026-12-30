// Clouds: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Clouds.h
#include "types/NiProperty.h"
#include "ref_release.h"
#include "types/TESTexture.h"
#include "types/BSGeometry.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/Clouds.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiNode.h"
#include <stdint.h>
#include "types/NiRefObject.h"
#include "types/TESWeather.h"
#include "types/Sky.h"
#include <string.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14040c220_slotPtr_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14040c220_slotPtr_b {
    char* cloudNode;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x1F8];        // 08
};
}

namespace {
// Struct_DBEntryPtr_mgr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_DBEntryPtr_mgr_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14040c220_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14040c220_i {
    unsigned char _pad_0[0x128];
    char* shaderProperty;  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_14040c220_colors_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14040c220_colors_el {
    float red;                        // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_14040c220_green_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14040c220_green_el {
    float green;                        // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_14040c220_blue_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14040c220_blue_el {
    float blue;                        // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_14040c220_weather: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14040c220_weather {
    unsigned char _pad_0[0x220];
    unsigned char cloudLayerSpeedY;  // 220  src: GUESS (low) (field of TESWeather)
    unsigned char _pad_221[0x1F];
    unsigned char cloudLayerSpeedX;  // 240  src: GUESS (low) (field of TESWeather)
};
}

namespace {
// Struct_14040c220_lastWeather_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14040c220_lastWeather_b {
    unsigned char _pad_0[0x220];
    unsigned char cloudLayerSpeedY;  // 220  src: GUESS (low) (field of TESWeather)
    unsigned char _pad_221[0x1F];
    unsigned char cloudLayerSpeedX;  // 240  src: GUESS (low) (field of TESWeather)
};
}

namespace {
// Struct_14040c220_slotPtr: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14040c220_slotPtr {
    char* cloudNode;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xF8];
    char* pooledHandleNode;                       // 100  src: GUESS (low)
    unsigned char _pad_108[0xF8];       // 108
};
}

namespace {
// Struct_14040c220_x200: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14040c220_x200 {
    unsigned char _pad_0[0xF4];
    unsigned int nodeFlags;  // F4  src: GUESS (medium)
};
}

namespace {
// Struct_14040bc90_DBEntryPtr_lock: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14040bc90_DBEntryPtr_lock {
    unsigned char _pad_0[0x10];
    char** unk10;  // 10
};
static_assert(sizeof(Struct_14040bc90_DBEntryPtr_lock) == 0x18, "Struct_14040bc90_DBEntryPtr_lock layout");
}

namespace {
// Struct_14040bc90_DBEntryPtr_mgr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14040bc90_DBEntryPtr_mgr {
    unsigned char _pad_0[0x228];
    int unk228;  // 228
};
static_assert(sizeof(Struct_14040bc90_DBEntryPtr_mgr) == 0x22C, "Struct_14040bc90_DBEntryPtr_mgr layout");
}

namespace {
// Struct_14040c220_prop_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040c220_prop_2 {
    unsigned char _pad_0[0x98];
    void* baseTexture;                        // 98  src: GUESS (medium)
    void* blendTexture;                        // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040c220_prop_2) == 0xA8, "Struct_14040c220_prop_2 layout");
}

namespace {
// Struct_14040bfd0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040bfd0_newObj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14040bfd0_newObj) == 0xC, "Struct_14040bfd0_newObj layout");
}

namespace {
// Struct_14040c220_prop2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040c220_prop2 {
    unsigned char _pad_0[0x88];
    float kBlendColor;  // 88  src: GUESS (low) (field of BSSkyShaderProperty)
};
static_assert(sizeof(Struct_14040c220_prop2) == 0x8C, "Struct_14040c220_prop2 layout");
}

namespace {
struct Struct_14040bfd0_root;
}
namespace {
// Struct_14040bfd0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040bfd0_p {
    unsigned char _pad_0[0x28];
    Struct_14040bfd0_root* unk28;  // 28
};
static_assert(sizeof(Struct_14040bfd0_p) == 0x30, "Struct_14040bfd0_p layout");
}

namespace {
// Struct_14040c220_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040c220_node {
    unsigned char _pad_0[0x128];
    char* prop;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_14040c220_node) == 0x130, "Struct_14040c220_node layout");
}

namespace {
// Struct_14040c220_strEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040c220_strEntry {
    unsigned char _pad_0[0x8];
    char* suffix;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14040c220_strEntry) == 0x10, "Struct_14040c220_strEntry layout");
}

namespace {
// Struct_14040c220_prop: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14040c220_prop {
    unsigned char _pad_0[0x34];
    unsigned int unk34;  // 34
    unsigned char _pad_38[0x80];
    float blendWeight;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040c220_prop) == 0xBC, "Struct_14040c220_prop layout");
}

namespace {
// Struct_14040c220_lastWeather: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040c220_lastWeather {
    unsigned char _pad_0[0x660];
    unsigned int cloudLayerDisabledBits;  // 660  src: GUESS (low) (field of TESWeather)
    unsigned char _pad_664[0x16C];
    int lastLayerCount;  // 7D0  src: GUESS (low)
};
static_assert(sizeof(Struct_14040c220_lastWeather) == 0x7D4, "Struct_14040c220_lastWeather layout");
}

// Opaque_14040bfd0_rtti: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14040bfd0_rtti;

// Opaque_14040c220_rtti: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14040c220_rtti;

namespace {
// Struct_14040bfd0_geom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040bfd0_geom {
    unsigned char _pad_0[0x128];
    void* unk128;  // 128
};
static_assert(sizeof(Struct_14040bfd0_geom) == 0x130, "Struct_14040bfd0_geom layout");
}

namespace {
// Struct_14040bfd0_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040bfd0_root {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x4];
    unsigned short numChildren;  // 124  src: GUESS (low)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_14040bfd0_root) == 0x128, "Struct_14040bfd0_root layout");
}

namespace {
// Struct_14040c220_targetNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040c220_targetNode {
    unsigned char _pad_0[0xF4];
    unsigned int nodeFlags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_14040c220_targetNode) == 0xF8, "Struct_14040c220_targetNode layout");
}
extern "C" void BSTSmartPointer_Release_4da80(char* a);  // 14024da80
extern "C" void sub_14040d220(void* p);
extern "C" void sub_14040d230(void* p);
extern "C" void sub_14024da50(void* p);
extern "C" void NiPointer_InitNull(void* p);  // 14024da60
extern "C" void NiPointer_Release_b29d0(char* a);  // 1401b29d0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char DAT_1418686d0[];
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" int BSModelDB_Demand_c8fe0(char* param_1, long long param_2, long long param_3);  // 140fc8fe0
extern "C" int DAT_143436640;
extern "C" char DAT_143436648[];
extern "C" void* DAT_14219dee8;
namespace {

struct DBEntryPtr {
    char* p;

    __forceinline DBEntryPtr() : p(nullptr) {}

    __forceinline ~DBEntryPtr() {
        char* entry = p;
        if (!entry)
            return;

        Struct_14040bc90_DBEntryPtr_mgr* mgr = (Struct_14040bc90_DBEntryPtr_mgr*)BSResource_EntryDB_BSModelDB_D_pInstance;
        volatile long* statePtr = (volatile long*)(entry + 0xC);
        long cur = *statePtr;
        for (;;) {
            long expected = cur;
            if (cur == 0x30000001) {
                cur = _InterlockedCompareExchange(statePtr, 0x40000000, expected);
                if (cur == expected) {
                    uint64_t idx = ((unsigned int)(mgr->unk228 + 1) & 1u) + 0x15ULL;
                    volatile long* lock = (volatile long*)&((Struct_DBEntryPtr_mgr_el*)mgr)[idx];
                    if (_InterlockedCompareExchange(lock, 1, 0) != 0) {
                        do {
                            Sleep(0);
                        } while (_InterlockedCompareExchange(lock, 1, 0) != 0);
                    }
                    _mm_mfence();
                    char** tail = ((Struct_14040bc90_DBEntryPtr_lock*)lock)->unk10;
                    *tail = entry;
                    *(char**)&((Struct_14040bc90_DBEntryPtr_lock*)lock)->unk10 = entry + 0x18;
                    *lock = 0;
                    _mm_mfence();
                    break;
                }
            } else {
                cur = _InterlockedCompareExchange(statePtr, expected - 1, expected);
                if (cur == expected)
                    break;
            }
        }
    }
};

struct LoadArgs {
    int a0;
    int a1;
    int a2;
};

}
namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
};
}
extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" void SkyObject_Update();  // 14041a2f0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" int BSTextureDB_Request(const char* name, long long* out, bool p3, char p4, unsigned p5, unsigned p6, unsigned char p7);  // 140fd3840
extern "C" __int64 BSTextureDB_GetTextureFromHandle(volatile signed __int32** a1, __int64* a2);  // 140fd66f0
extern "C" float DAT_14209e540;
extern "C" float DAT_143436510[];
extern "C" volatile signed __int32* DAT_143336440;
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct ScopedBSStr : BSStr {
    __forceinline ScopedBSStr() {
        data = nullptr;
        *(uint32_t*)&len = 0;
    }
    __forceinline ~ScopedBSStr() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(data, false);
            data = nullptr;
        }
    }
};

__forceinline void ReleaseRef(volatile signed __int32* p) {
    if (p) refs::Release((NiRefObject*)p);
}

__forceinline void AssignRef(volatile signed __int32** dst, volatile signed __int32* val) {
    volatile signed __int32* old = *dst;
    if (old != val) {
        if (val)
            _InterlockedIncrement((volatile long*)(val + 2));
        *dst = val;
        ReleaseRef(old);
    }
}

__forceinline void AssignRefNonNull(volatile signed __int32** dst, volatile signed __int32* val) {
    volatile signed __int32* old = *dst;
    if (old != val) {
        _InterlockedIncrement((volatile long*)(val + 2));
        *dst = val;
        ReleaseRef(old);
    }
}
}

// sub_14040bc90  name: Clouds::Clouds  // src: LE_MAP (??0Clouds@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
Clouds* Clouds::Construct_14040bc90() {
    SKD_FN(14040bc90);
    this->Construct();  // src: GUESS (low)
    (*(void**)this) = Clouds_vftable;
    // walks the first 32-entry pointer array (clouds) and releases each entry
    volatile long** slot = (volatile long**)this->clouds;  // src: GUESS (medium)
    int remaining = 0x20;  // src: GUESS (high)
    EHVectorConstructorIterator(this->clouds, 8, 0x20, sub_14040d220, (void(__cdecl*)(void*))sub_14040d230);  // src: GUESS (low)
    EHVectorConstructorIterator(this->transTextureHandle, 8, 0x20, sub_14024da50, (void(__cdecl*)(void*))BSTSmartPointer_Release_4da80);  // src: GUESS (low)
    EHVectorConstructorIterator(this->transTexture, 8, 0x20, NiPointer_InitNull, (void(__cdecl*)(void*))NiPointer_Release_b29d0);  // src: GUESS (low)
    *(unsigned long long*)&this->colors[0].red = 0;
    *(unsigned long long*)&this->colors[0].blue = 0;
    *(unsigned long long*)&this->colors[1].green = 0;
    *(unsigned long long*)&this->colors[2].red = 0;
    *(unsigned long long*)&this->colors[2].blue = 0;
    *(unsigned long long*)&this->colors[3].green = 0;
    *(unsigned long long*)&this->colors[4].red = 0;
    *(unsigned long long*)&this->colors[4].blue = 0;
    *(unsigned long long*)&this->colors[5].green = 0;
    *(unsigned long long*)&this->colors[6].red = 0;
    *(unsigned long long*)&this->colors[6].blue = 0;
    *(unsigned long long*)&this->colors[7].green = 0;
    *(unsigned long long*)&this->colors[8].red = 0;
    *(unsigned long long*)&this->colors[8].blue = 0;
    *(unsigned long long*)&this->colors[9].green = 0;
    *(unsigned long long*)&this->colors[10].red = 0;
    *(unsigned long long*)&this->colors[10].blue = 0;
    *(unsigned long long*)&this->colors[11].green = 0;
    *(unsigned long long*)&this->colors[12].red = 0;
    *(unsigned long long*)&this->colors[12].blue = 0;
    *(unsigned long long*)&this->colors[13].green = 0;
    *(unsigned long long*)&this->colors[14].red = 0;
    *(unsigned long long*)&this->colors[14].blue = 0;
    *(unsigned long long*)&this->colors[15].green = 0;
    *(unsigned long long*)&this->colors[16].red = 0;
    *(unsigned long long*)&this->colors[16].blue = 0;
    *(unsigned long long*)&this->colors[17].green = 0;
    *(unsigned long long*)&this->colors[18].red = 0;
    *(unsigned long long*)&this->colors[18].blue = 0;
    *(unsigned long long*)&this->colors[19].green = 0;
    *(unsigned long long*)&this->colors[20].red = 0;
    *(unsigned long long*)&this->colors[20].blue = 0;
    *(unsigned long long*)&this->colors[21].green = 0;
    *(unsigned long long*)&this->colors[22].red = 0;
    *(unsigned long long*)&this->colors[22].blue = 0;
    *(unsigned long long*)&this->colors[23].green = 0;
    *(unsigned long long*)&this->colors[24].red = 0;
    *(unsigned long long*)&this->colors[24].blue = 0;
    *(unsigned long long*)&this->colors[25].green = 0;
    *(unsigned long long*)&this->colors[26].red = 0;
    *(unsigned long long*)&this->colors[26].blue = 0;
    *(unsigned long long*)&this->colors[27].green = 0;
    *(unsigned long long*)&this->colors[28].red = 0;
    *(unsigned long long*)&this->colors[28].blue = 0;
    *(unsigned long long*)&this->colors[29].green = 0;
    *(unsigned long long*)&this->colors[30].red = 0;
    *(unsigned long long*)&this->colors[30].blue = 0;
    *(unsigned long long*)&this->colors[31].green = 0;
    this->numLayers = 0;
    do {
        NiRefObject* refObj = (NiRefObject*)*slot;  // src: GUESS (medium)
        if (refObj) {
            *slot = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                refObj->DeleteThis();
        }
        ++slot;
        --remaining;
    } while (remaining);
    this->ClearTransTextures();  // src: GUESS (low)
    this->forceUpdate = false;
    this->lastWeather = nullptr;
    return this;  // src: GUESS (low)
}

// sub_14040bef0  name: Clouds::~Clouds  // src: FO4_PDB (??1Clouds@@UEAA@XZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
void Clouds::Destruct_14040bef0() {
    SKD_FN(14040bef0);
    (*(void**)this) = Clouds_vftable;
    volatile long** slot = (volatile long**)this->clouds;  // src: GUESS (medium)
    s64 remaining = 0x20;  // src: GUESS (medium) (32 layers)
    do {
        NiRefObject* ref = (NiRefObject*)*slot;  // src: GUESS (medium)
        if (ref) {
            *slot = 0;
            if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                ref->DeleteThis();
        }
        ++slot;
        --remaining;
    } while (remaining);
    this->ClearTransTextures();
    CRT_EHVectorDestructorIterator(this->transTexture, 8, 0x20, (void (*)(void*))NiPointer_Release_b29d0);
    CRT_EHVectorDestructorIterator(this->transTextureHandle, 8, 0x20, (void (*)(void*))BSTSmartPointer_Release_4da80);
    CRT_EHVectorDestructorIterator(this->clouds, 8, 0x20, sub_14040d230);
    this->Destruct();
}

// sub_14040bfd0  name: Clouds::Init  // src: COMMONLIB (vtable slot 0x2: void Init(NiNode* a_root) override)
// sub_14040bfd0: Clouds::Init - loads Meshes\Sky\Clouds.nif and attaches up to 32 cloud geometry layers
void Clouds::Init(NiNode* parentNode /* src: GUESS (medium) */) {
    SKD_FN(14040bfd0);
    this->SkyObject::Init(parentNode);
    BSSkyShaderProperty_uiCurrentCloudLayer = 0;

    DBEntryPtr dbEntry;  // src: GUESS (high) load result holder for Clouds.nif
    LoadArgs args;  // src: GUESS (medium) load parameters block
    args.a0 = 0;
    args.a1 = 3;
    args.a2 = 0x01010001;

    if (BSModelDB_Demand_c8fe0("Meshes\\Sky\\Clouds.nif",
                               (long long)&dbEntry.p,
                               (long long)&args) == 0) {
        Struct_14040bfd0_root* root = ((Struct_14040bfd0_p*)dbEntry.p)->unk28;  // src: GUESS (medium) loaded scene root
        parentNode->AttachChild(this->root, true);

        int count = 0;  // src: GUESS (high) attached layer count, clamped to 32 below
        uint16_t numChildren = root->numChildren;  // src: GUESS (medium) child count of root
        if (numChildren != 0) {
            s64 added = 0;  // src: GUESS (medium) layers added so far
            ptrdiff_t i = 0;  // src: GUESS (high) loop index over root children
            char** slot = (char**)this->clouds;  // src: GUESS (medium) current cloud layer slot
            do {
                NiObject* child = ((NiObject**)root->unk118)[i];  // src: GUESS (low) child object
                if (child->AsGeometry() != nullptr) {
                    NiObject* child2 = ((NiObject**)root->unk118)[i];  // src: GUESS (low) child object
                    BSGeometry* geom = child2->AsGeometry();  // src: GUESS (low) geometry of child
                    NiObject* prop = (NiObject*)geom->shaderProperty;  // src: GUESS (low) geometry property
                    if (prop != nullptr) {
                        Opaque_14040bfd0_rtti* rtti = (Opaque_14040bfd0_rtti*)prop->GetRTTI();  // src: GUESS (low) runtime type of property
                        if (rtti == (void*)BSSkyShaderProperty_ms_RTTI) {
                            Struct_14040bfd0_newObj* newObj = (Struct_14040bfd0_newObj*)((char**)root->unk118)[i];  // src: GUESS (medium) matching cloud layer
                            NiRefObject* oldObj = (NiRefObject*)*slot;  // src: GUESS (medium) previously held layer
                            if ((char*)oldObj != (char*)newObj) {
                                if (newObj != nullptr)
                                    _InterlockedIncrement((volatile long*)&newObj->unk08);
                                *slot = (char*)newObj;
                                if (oldObj != nullptr &&
                                    _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1) {
                                    oldObj->DeleteThis();
                                }
                            }
                            NiNode* node = this->root;  // src: GUESS (medium) attach target node
                            node->AttachChild((NiAVObject*)(*slot), true);
                            ++count;
                            ++added;
                            ++slot;
                            if (added >= 0x20)
                                break;
                        }
                    }
                }
                ++i;
            } while (i < (int64_t)numChildren);
        }

        if (count > 0x20)
            count = 0x20;
        this->numLayers = count;
    }
}

// sub_14040c220  name: Clouds::Update  // src: COMMONLIB (vtable slot 0x3: void Update(Sky* a_sky, float a_arg2) override)
// locals: src: GUESS (confidence: medium) (named from their use)
void Clouds::Update(Sky* sky /* src: GUESS (high) */, float frameTime /* src: GUESS (high) */) {
    SKD_FN(14040c220);
    SkyObject_Update();
    TESWeather* weather = sky->currentWeather;  // src: GUESS (low)
    Struct_14040c220_lastWeather* lastWeather = (Struct_14040c220_lastWeather*)*(char**)&sky->lastWeather;
    if (!weather)
        return;

    uint16_t count = this->numLayers;
    for (int i = 0; i < (int)count; ++i) {
        if (!((void**)(&this->clouds[0]))[i])
            return;
    }

    int mode = sky->mode;
    if (mode == 3 || mode == 2) {
        if (count) {
            float step = frameTime * 0.1f;
            for (int i = 0; i < (int)count; ++i) {
                Struct_14040c220_node* node = (Struct_14040c220_node*)((char**)(&this->clouds[0]))[(int64_t)i];
                char* prop = node->prop;
                if (prop) {
                    Opaque_14040c220_rtti* rtti = (Opaque_14040c220_rtti*)((NiProperty*)prop)->GetRTTI();
                    if (rtti == (void*)BSSkyShaderProperty_ms_RTTI) {
                        Struct_14040c220_prop2* prop2 = (Struct_14040c220_prop2*)((Struct_14040c220_i*)(((char**)(&this->clouds[0]))[(int64_t)i]))->shaderProperty;
                        if (prop2) {
                            float x = ((Struct_14040c220_colors_el*)(&this->colors[0]))[(int64_t)i].red;
                            float y = ((Struct_14040c220_green_el*)(&this->colors[0].green))[(int64_t)i].green;
                            float z = ((Struct_14040c220_blue_el*)(&this->colors[0].blue))[(int64_t)i].blue;
                            float w = ((float*)(&this->alphas[0]))[(int64_t)i];
                            float* dst = &prop2->kBlendColor;
                            dst[0] = x;
                            dst[1] = y;
                            dst[2] = z;
                            dst[3] = w;
                        }
                    }
                }

                float maxVal = fWeatherCloudSpeedMax;
                float minVal = -maxVal;
                uint8_t layerValueA = 0x33;
                uint8_t layerValueB = 0x33;
                int layerCount = weather->numCloudLayers;  // src: GUESS (low)
                if (layerCount > 0) {
                    int idx = (i < layerCount) ? i : 0;
                    layerValueA = ((Struct_14040c220_weather*)((char*)weather + idx))->cloudLayerSpeedY;
                    layerValueB = ((Struct_14040c220_weather*)((char*)weather + idx))->cloudLayerSpeedX;
                }
                float span = maxVal - minVal;
                float val1 = (float)layerValueB * span * 0.0039370079f + minVal;
                float val2 = (float)layerValueA * span * 0.0039370079f + minVal;

                if (lastWeather) {
                    float pct = sky->currentWeatherPct;
                    float minVal2 = -maxVal;
                    uint8_t lastLayerValueA = 0x33;
                    uint8_t lastLayerValueB = 0x33;
                    int lastLayerCount = lastWeather->lastLayerCount;
                    float weightedValueA = pct * val1;
                    float weightedValueB = pct * val2;
                    if (lastLayerCount > 0) {
                        int idx = (i < lastLayerCount) ? i : 0;
                        lastLayerValueA = ((Struct_14040c220_lastWeather_b*)((char*)lastWeather + idx))->cloudLayerSpeedY;
                        lastLayerValueB = ((Struct_14040c220_lastWeather_b*)((char*)lastWeather + idx))->cloudLayerSpeedX;
                    }
                    float span2 = maxVal - minVal2;
                    float invPct = 1.0f - pct;
                    val1 = ((float)lastLayerValueB * span2 * 0.0039370079f + minVal2) * invPct + weightedValueA;
                    val2 = ((float)lastLayerValueA * span2 * 0.0039370079f + minVal2) * invPct + weightedValueB;
                }

                float scrollDeltaA = val1 * step;
                float scrollDeltaB = val2 * step;
                if ((uint16_t)i < 0x20u) {
                    uint16_t idx = i;
                    g_Clouds_Update_data[idx * 2] += scrollDeltaA;
                    g_Clouds_Update_data[idx * 2 + 1] += scrollDeltaB;
                }
            }
        }
    }

    uint32_t mask = 1;  // one bit per cloud layer, rotated each iteration
    if ((*(uint8_t*)&sky->flags & 3) != 0 || *(uint8_t*)&this->forceUpdate != 0) {
        *(uint8_t*)&this->forceUpdate = 0;
        if (lastWeather) {
            int i = 0;
            if (this->numLayers != 0) {
                volatile signed __int32** slotPtr = (volatile signed __int32**)&this->transTexture[0];
                Struct_14040c220_strEntry* strEntry = (Struct_14040c220_strEntry*)&weather->cloudTextures;  // src: GUESS (low)
                do {
                    if ((weather->cloudLayerDisabledBits & mask) == 0) {
                        ScopedBSStr path;
                        if (strEntry && (unsigned int)BSFixedString_length((char* const*)&strEntry->suffix)) {
                            const char* prefix = ((const char* (*)(char*))(*(const TESTexture_vtbl**)((char*)strEntry))->GetDefaultPath)((char*)strEntry);
                            BSString_Set_0d710(&path, prefix, 0);
                            const char* suffix = strEntry->suffix;
                            if (suffix) {
                                size_t sfxLen = strlen(suffix);
                                uint32_t curLen = (path.len == 0xFFFF) ? (uint32_t)strlen(path.data) : path.len;
                                uint32_t newLen = curLen + (uint32_t)sfxLen;
                                if (newLen >= path.cap) {
                                    BSString_Set_0d710(&path, path.data, newLen);
                                    uint32_t maxLen = (uint32_t)path.cap - 1;
                                    if (newLen >= maxLen)
                                        newLen = maxLen;
                                    uint32_t reLen = (path.len == 0xFFFF) ? (uint32_t)strlen(path.data) : path.len;
                                    sfxLen = newLen - reLen;
                                }
                                if (path.data) {
                                    uint32_t off1 = (path.len == 0xFFFF) ? (uint32_t)strlen(path.data) : path.len;
                                    if (path.data + off1 > suffix) {
                                        uint32_t off2 = (path.len == 0xFFFF) ? (uint32_t)strlen(path.data) : path.len;
                                        if (path.data + off2 <= suffix + (uint32_t)sfxLen) {
                                            uint32_t off3 = (path.len == 0xFFFF) ? (uint32_t)strlen(path.data) : path.len;
                                            uint32_t off4 = (path.len == 0xFFFF) ? (uint32_t)strlen(path.data) : path.len;
                                            crt_memmove_s_0c1d0(path.data + off4, path.cap - off3, suffix, (uint32_t)sfxLen);
                                        } else if (path.data != suffix) {
                                            uint32_t off3 = (path.len == 0xFFFF) ? (uint32_t)strlen(path.data) : path.len;
                                            uint32_t off4 = (path.len == 0xFFFF) ? (uint32_t)strlen(path.data) : path.len;
                                            crt_memcpy_s_0c240(path.data + off4, path.cap - off3, suffix, (uint32_t)sfxLen);
                                        }
                                    } else if (path.data != suffix) {
                                        uint32_t off3 = (path.len == 0xFFFF) ? (uint32_t)strlen(path.data) : path.len;
                                        uint32_t off4 = (path.len == 0xFFFF) ? (uint32_t)strlen(path.data) : path.len;
                                        crt_memcpy_s_0c240(path.data + off4, path.cap - off3, suffix, (uint32_t)sfxLen);
                                    }
                                    path.data[newLen] = 0;
                                    path.len = (newLen > 0xFFFF) ? 0xFFFF : (uint16_t)newLen;
                                } else {
                                    BSString_Set_0d710(&path, suffix, 0);
                                }
                            }
                            const char* finalStr = path.data ? path.data : str_Empty_19;
                            BSTextureDB_Request(finalStr, &((long long*)this)[((int64_t)i + 0x22)], true, 0, 3, 0, 0);
                        }
                    } else if ((lastWeather->cloudLayerDisabledBits & mask) == 0) {
                        AssignRef(slotPtr, g_pNiSourceTexture_11);
                    }
                    ++i;
                    mask = _rotl(mask, 1);
                    ++strEntry;
                    ++slotPtr;
                } while (i < (int)this->numLayers);
                mask = 1;
            }
        } else {
            int skyMode = sky->mode;
            if (skyMode == 3 || skyMode == 2) {
                this->SetBaseTexturesFromWeather(weather);  // src: GUESS (low)
            }
        }
    }

    int idx = 0;
    if (this->numLayers != 0) {
        volatile signed __int32** slotPtr = (volatile signed __int32**)&this->transTexture[0];
        do {
            Struct_14040c220_node* node = (Struct_14040c220_node*)((Struct_14040c220_slotPtr*)slotPtr)[-1].cloudNode;
            Struct_14040c220_prop* prop = (Struct_14040c220_prop*)node->prop;
            if (lastWeather) {
                uint32_t currentDisabled = weather->cloudLayerDisabledBits & mask;  // src: GUESS (low)
                uint32_t lastDisabled = lastWeather->cloudLayerDisabledBits & mask;
                if (!currentDisabled) {
                    if (!lastDisabled) {
                        if (!*slotPtr)
                            BSTextureDB_GetTextureFromHandle(&((volatile signed __int32**)this)[((int64_t)idx + 0x42)], &((__int64*)(&this->transTextureHandle[0]))[(int64_t)idx]);
                        if (*slotPtr) {
                            AssignRefNonNull((volatile signed __int32**)&((Struct_14040c220_prop_2*)prop)->blendTexture, *slotPtr);
                            prop->unk34 = 0x7FFFFFFF;
                        }
                    } else {
                        if (!*slotPtr)
                            BSTextureDB_GetTextureFromHandle(&((volatile signed __int32**)this)[((int64_t)idx + 0x42)], &((__int64*)(&this->transTextureHandle[0]))[(int64_t)idx]);
                        if (*slotPtr) {
                            AssignRef((volatile signed __int32**)&((Struct_14040c220_prop_2*)prop)->baseTexture, g_pNiSourceTexture_11);
                            AssignRef((volatile signed __int32**)&((Struct_14040c220_prop_2*)prop)->blendTexture, *slotPtr);
                            ((Struct_14040c220_x200*)(((Struct_14040c220_slotPtr_b*)slotPtr)[-1].cloudNode))->nodeFlags &= ~1u;
                            prop->unk34 = 0x7FFFFFFF;
                        }
                    }
                    float v = sky->currentWeatherPct;
                    prop->blendWeight = (v > 0.0000099999997f) ? v : 0.0000099999997f;
                } else if (!lastDisabled) {
                    if (!this->lastWeather) {
                        AssignRef((volatile signed __int32**)&((Struct_14040c220_prop_2*)prop)->blendTexture, g_pNiSourceTexture_11);
                        prop->unk34 = 0x7FFFFFFF;
                    }
                    float v = sky->currentWeatherPct;
                    prop->blendWeight = (v > 0.0000099999997f) ? v : 0.0000099999997f;
                }
            } else {
                if (frameTime != 0.0f || *(uint8_t*)&this->needsTransTextureLoad != 0) {
                    if (!*slotPtr)
                        BSTextureDB_GetTextureFromHandle(&((volatile signed __int32**)this)[((int64_t)idx + 0x42)], &((__int64*)(&this->transTextureHandle[0]))[(int64_t)idx]);
                    if (*slotPtr) {
                        AssignRefNonNull((volatile signed __int32**)&((Struct_14040c220_prop_2*)prop)->baseTexture, *slotPtr);
                        NiRefObject* handleNode = (NiRefObject*)((Struct_14040c220_slotPtr*)slotPtr)[-1].pooledHandleNode;
                        if (handleNode) {
                            ((Struct_14040c220_slotPtr*)slotPtr)[-1].pooledHandleNode = nullptr;
                            ReleasePooledNodeRef(handleNode);
                        }
                        volatile signed __int32* cur = *slotPtr;
                        if (cur) {
                            *slotPtr = nullptr;
                            ReleaseRef(cur);
                        }
                        AssignRef((volatile signed __int32**)&((Struct_14040c220_prop_2*)prop)->blendTexture, g_pNiSourceTexture_11);
                        Struct_14040c220_targetNode* targetNode = (Struct_14040c220_targetNode*)((Struct_14040c220_slotPtr*)slotPtr)[-1].cloudNode;
                        if ((weather->cloudLayerDisabledBits & mask) != 0)
                            targetNode->nodeFlags |= 1u;
                        else
                            targetNode->nodeFlags &= ~1u;
                        *(uint32_t*)&prop->blendWeight = 0;
                        prop->unk34 = 0x7FFFFFFF;
                    }
                }
            }
            ++idx;
            mask = _rotl(mask, 1);
            ++slotPtr;
        } while (idx < (int)this->numLayers);
    }

    *(char**)&this->lastWeather = (char*)lastWeather;
    *(uint8_t*)&this->needsTransTextureLoad = 0;
}
