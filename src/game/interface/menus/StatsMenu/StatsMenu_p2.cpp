// StatsMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StatsMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with StatsMenu.cpp.
#include "array_element.h"
#include "types/_A0xd9af04ff__GetStatsNode.h"
#include "types/BSTEventSink.h"
#include "ref_release.h"
#include "types/MenuControls.h"
#include "types/UI3DSceneManager.h"
#include "polymorphic_object.h"
#include "types/Struct_140982010.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiCamera.h"
#include "types/NiAVObject.h"
#include <string.h>
#include "types/StatsMenu.h"
#include "types/Struct_1409794f0.h"
#include "types/BGSSkillPerkTreeNode.h"
#include "types/ActorValueInfo.h"
#include "types/NiNode.h"
#include <math.h>
#include <xmmintrin.h>
#include "types/PlayerCharacter.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "types/IMenu.h"
#include "types/BSFadeNode.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiTimeController.h"
#include "types/BSTriShape.h"
#include "types/NiControllerSequence.h"
#include "types/NiControllerManager.h"
#include "types/NiObject.h"
#include "types/ImageSpaceModifierInstanceForm.h"
#include "types/BSShaderProperty.h"
#include "types/GMemoryHeap.h"
#include "types/BSMusicManager.h"
#include "types/StatsNode.h"

namespace {
// Struct_StatsMenu_statsNodes_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_StatsMenu_statsNodes_data_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_14097e710_treeId: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14097e710_treeId {
    unsigned char _pad_0[0x118];
    char* perkTree;  // 118  src: GUESS (low) (field of ActorValueInfo)
};
}

namespace {
// Struct_1409781d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409781d0_this {
    unsigned char _pad_0[0x31E];
    char unk31E;  // 31E
};
static_assert(sizeof(Struct_1409781d0_this) == 0x31F, "Struct_1409781d0_this layout");
}

namespace {
// Struct_1409794f0_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409794f0_q {
    unsigned char _pad_0[0x50];
    long long node;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1409794f0_q) == 0x58, "Struct_1409794f0_q layout");
}

namespace {
// Struct_1409794f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409794f0_unk00 {
    unsigned char _pad_0[0x48];
    int perkNodeIndex;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409794f0_unk00) == 0x4C, "Struct_1409794f0_unk00 layout");
}

namespace {
// Struct_14097e710_valueRecord: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14097e710_valueRecord {
    unsigned char _pad_0[0x34];
    float perkLimit;  // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_14097e710_valueRecord) == 0x38, "Struct_14097e710_valueRecord layout");
}
struct BSMusicManager;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void NiPointer_Release_9adc0(void*);  // 14019adc0
extern "C" long long AppResourceCaching_Resume();  // 14063bf70
extern "C" __int64 PlayerCharacter_WakeUp(char* self, char a2);  // 1407415a0
struct MenuControls;
struct MenuEventHandler;
struct UI3DSceneManager;
extern "C" void BSTArray_GFxValue_BSTArrayHeapAllocator_dtor(void** container);  // 14093b930
extern "C" void BSTArray_BSTSmartPointer_StatsNode_BSTArrayHeapAllocator_dtor(void* self);  // 140981bb0
extern "C" void UI3DSceneManager_DetachChild_8ac60(UI3DSceneManager* mgr, NiNode* node, int slot);  // 14098ac60
extern "C" void UI3DSceneManager_PopLightScheme_8b3f0(UI3DSceneManager* self, void* itemHandle);  // 14098b3f0
extern "C" char* InitPointerHolder(char* a, char* b);  // 140cd48e0
extern "C" void BSSoundCategoryHandle_UnPause(void** self, unsigned short a2);  // 140cd4940
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void IMenu_dtor_6ed80(void** self);  // 14116ed80
extern "C" char vtbl_1418f02e0[];
extern "C" char vtbl_141980128[];
extern "C" char vtbl_141980178[];
extern "C" unsigned short DAT_1420aeb88;
extern "C" unsigned int DAT_1420bb938;
extern "C" BSMusicManager* DAT_1431a57a0;
extern "C" MenuControls* DAT_1431dfd78;
extern "C" char* DAT_143230778;
extern "C" UI3DSceneManager* DAT_143230a00;
extern "C" unsigned char DAT_143258650;
namespace {

struct Ref8_V8 {
    void** vtbl;
    volatile long rc;
};

struct Ref8_V0 {
    void** vtbl;
    volatile long rc;
};

struct Ref20_V0 {
    void** vtbl;
    char pad[0x18];
    volatile long rc;
};

struct Ptr_Ref8_V8 {
    Ref8_V8* p;
    __forceinline ~Ptr_Ref8_V8() {
        Ref8_V8* c = p;
        if (c) refs::Release((NiRefObject*)c);
    }
    __forceinline void ReleaseAndClear() {
        Ref8_V8* c = p;
        if (c) {
            p = nullptr;
            refs::Release((NiRefObject*)c);
        }
    }
};

struct Ptr_Ref8_V0 {
    Ref8_V0* p;
    __forceinline ~Ptr_Ref8_V0() {
        Ref8_V0* c = p;
        if (c) refs::Release((refs::CountedObject*)c);
    }
};

struct Ptr_Ref20_V0 {
    Ref20_V0* p;
    __forceinline ~Ptr_Ref20_V0() {
        Ref20_V0* c = p;
        if (c && _InterlockedExchangeAdd(&c->rc, -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};

struct Elem68 {
    void* p;
    ~Elem68() {
        NiPointer_Release_9adc0(this);
    }
};

struct Member50 {
    void* p50;
    void* p58;
    unsigned int u60;
    unsigned int u64;
    __forceinline ~Member50() {
        if (p50) {
            BSTArrayHeapAllocator_Deallocate(&p50);
            u60 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    }
};

struct Member2C0 {
    Ref20_V0** data;
    void* p2c8;
    unsigned int size;
    unsigned int pad2d4;
    __forceinline ~Member2C0() {
        BSTArray_BSTSmartPointer_StatsNode_BSTArrayHeapAllocator_dtor(this);
    }
};

struct Member2D8 {
    void* d[3];
    __forceinline ~Member2D8() {
        BSTArray_GFxValue_BSTArrayHeapAllocator_dtor(d);
    }
};

struct Member2F8 {
    void* p2f8;
    unsigned int flags300;
    unsigned int pad304;
    int* p308;
    __forceinline ~Member2F8() {
        if ((unsigned char)(flags300 >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p2f8, (char*)&p2f8, p308);
            p2f8 = nullptr;
        }
    }
};

struct BaseIMenu {
    void* vtbl0;
    char pad08[0x28];
    __forceinline ~BaseIMenu() {
        IMenu_dtor_6ed80(&vtbl0);
    }
};

struct BaseMenuEventHandler {
    void* vtbl30;
    char pad38[0x8];
    __forceinline ~BaseMenuEventHandler() {
        vtbl30 = vtbl_1418f02e0;
    }
};

struct TempHandle {
    void* h;
    __forceinline TempHandle(char* src) {
        InitPointerHolder((char*)&h, src);
    }
    __forceinline ~TempHandle() {
        BSSoundCategoryHandle_UnPause(&h, uiMuteMusicPauseTime);
    }
};

struct Msg28 {
    void* p;
    int x;
    int pad;
};

struct StatsMenu_1409765b0 : BaseIMenu, BaseMenuEventHandler {
    Ptr_Ref8_V8 m_40;
    void* m_48;
    Member50 m_50;
    Elem68 m_68[3];
    Ptr_Ref8_V8 m_80;
    Ptr_Ref8_V8 m_88;
    Ptr_Ref8_V8 m_90;
    char pad_98[0x128];
    unsigned int m_1c0;
    unsigned int m_1c4;
    Ptr_Ref20_V0 m_1c8;
    char pad_1d0[0xb8];
    Ptr_Ref8_V8 m_288;
    Ptr_Ref8_V8 m_290;
    Ptr_Ref8_V8 m_298;
    Ptr_Ref8_V8 m_2a0;
    Ptr_Ref8_V8 m_2a8;
    Ptr_Ref8_V8 m_2b0;
    Ptr_Ref8_V8 m_2b8;
    Member2C0 m_2c0;
    Member2D8 m_2d8;
    Ptr_Ref8_V0 m_2f0;
    Member2F8 m_2f8;

    __forceinline ~StatsMenu_1409765b0() {
        vtbl0 = vtbl_141980128;
        vtbl30 = vtbl_141980178;
        if (!g_StatsMenu_flag) {
            g_StatsMenu_int = m_1c0;
        }
        g_pMenuControls->UnregisterHandler((MenuEventHandler*)&vtbl30);
        if (m_80.p) {
            UI3DSceneManager_DetachChild_8ac60(UI3DSceneManager_pInstance, (NiNode*)m_80.p, 6);
            m_80.ReleaseAndClear();
        }
        m_88.ReleaseAndClear();
        m_90.ReleaseAndClear();
        UI3DSceneManager_pInstance->PopLightScheme(6);
        m_40.ReleaseAndClear();

        Ref20_V0** arr = m_2c0.data;
        if (arr) {
            unsigned int n = m_2c0.size;
            if (n) {
                uintptr_t count = n;
                do {
                    Ref20_V0* item = *arr;
                    if (item && _InterlockedExchangeAdd(&item->rc, -1) == 1) {
                        ((PolymorphicObject*)item)->DeletingDtor(1);
                    }
                    ++arr;
                    --count;
                } while (count);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&m_2c0.data);
            m_2c0.size = 0;
        }

        UI3DSceneManager_PopLightScheme_8b3f0(UI3DSceneManager_pInstance, &m_2b0);
        UI3DSceneManager_PopLightScheme_8b3f0(UI3DSceneManager_pInstance, &m_2b8);

        char* p8f = (char*)BGSDefaultObjectManager_GetDefaultObject(0x8F);
        if (p8f) {
            TempHandle th(p8f + 0x30);
        }

        char* p90 = (char*)BGSDefaultObjectManager_GetDefaultObject(0x90);
        Msg28 msg;
        msg.p = p90 ? (p90 + 0x20) : nullptr;
        msg.x = 1;
        void* q = g_pBSMusicManager;
        ((void (*)(void*, Msg28*, void*))((const BSTEventSink_vtbl*)(*(char**)q))->ProcessEvent)(q, &msg, nullptr);  // class: GUESS (confidence: medium) (read, not recorded)

        char* g = g_pPlayer;
        if (g[0xbe9] & 4) {
            PlayerCharacter_WakeUp(g, 0);
        }
        AppResourceCaching_Resume();
        g_StatsMenu_flag = 0;
    }
};

}
extern "C" float DAT_141b5be28;
extern "C" unsigned int DAT_143275610;
extern "C" char str_14197f688[];
extern "C" char str_141980460[];
extern "C" void NiQuaternion_Slerp(void*, float, void*, void*);  // 140ef8b30
extern "C" void NiQuaternion_ToRotation(float* self, float* rotation);  // 1402fbdf0
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
namespace {
struct FloatInt {
    float f;
    int i;
};
}
extern "C" char DAT_141980328[];
extern "C" ActorValueInfo* ActorValueList_GetActorValueInfo(unsigned int id);  // 1404432f0
extern "C" char* BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor(clib::BSTScatterTable* table);  // 1404469c0
extern "C" long long ActorValueInfo_FreeEntryArray(void* self);  // 140446b20
extern "C" void BGSSkillPerkTreeNode_ForEachNode_GetPerkNode(BGSSkillPerkTreeNode* self, void* q);  // 1409812b0
namespace {
struct Functor {
    void* vt;
    char* q;
    int i1, i2, i3;
    ~Functor() {
        if (q && _InterlockedExchangeAdd((volatile long*)&((BSMusicManager*)q)->musicQueue.size, -1) == 1)
            ((PolymorphicObject*)q)->DeletingDtor(1);
    }
};
struct Query {
    long long a;
    long long b;
    char pad[0x20];
    long long out;
    int v;
};
}
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be64;
extern "C" float DAT_14182480c;
extern "C" float DAT_141b5bf00;
// 90.0
namespace {
__forceinline float clampedAcos(float d) {
    if (!(d > kFloat_Neg1))
        return kFloat_3p141593;
    if (d >= kFloat_1_copy10)
        return 0.0f;
    return acosf(d);
}
}
extern "C" void* AppResourceCaching_Pause();  // 14063bf40
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" float StatsMenu_GetRotationAngle(StatsMenu* self);  // 14097d150
extern "C" float DAT_14327560c;
extern "C" float DAT_141b5be30;
extern "C" float DAT_141b5bf80;
extern "C" float DAT_1419379a0;
extern "C" float DAT_141814560;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_1420ada78;
extern "C" float DAT_1420aeb10;
extern "C" float DAT_1420aec18;
extern "C" float DAT_1420bb944;
extern "C" float DAT_1420bb948;
extern "C" float DAT_1420bb94c;
extern "C" float DAT_1420bb950;
extern "C" unsigned char DAT_1420bb954;
// done
namespace {
inline float& F(char* b, int o) { return *(float*)(b + o); }

// camera rotate = Rz(angle) * rotate
__forceinline void spinCamera(char* self, float angle) {
    __m128 sc = sincosf_a8050(angle);
    float s = _mm_cvtss_f32(sc);
    float c = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
    char* cam = *(char**)(self + 0x40);
    float m[9];
    m[0] = c;
    m[1] = s;
    m[2] = 0.0f;
    m[3] = -s;
    m[4] = c;
    m[5] = 0.0f;
    m[6] = 0.0f;
    m[7] = 0.0f;
    m[8] = 1.0f;
    float out[9];
    float* r = NiMatrix3_times(m, out, (float*)(cam + 0x48));
    float* dst = (float*)(cam + 0x48);
    for (int i = 0; i < 9; ++i)
        dst[i] = r[i];
}
}
struct Provider;
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" long long FxValue_AssignAndInvokeCall(void* ctx, int* val, Provider* prov);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void* vtbl_14196f5d8[];
namespace {

struct GFxVal {
    void* pObjectInterface;
    unsigned int type;
    unsigned int pad;
    union {
        double nValue;
        int* pData;
    };

    __forceinline GFxVal(double v) : pObjectInterface(nullptr), type(3), pad(0) {
        nValue = v;
    }

    __forceinline ~GFxVal() {
        if (type & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, pData);
        }
    }

    __forceinline void operator=(const GFxVal& other) {
        if (this != &other) {
            if (type & 0x40) {
                GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, pData);
                pObjectInterface = nullptr;
            }
            type = other.type;
            pData = other.pData;
            if (other.type & 0x40) {
                pObjectInterface = other.pObjectInterface;
                GFxValue_ObjectInterface_ObjectAddRef(pObjectInterface, (char*)this, pData);
            }
        }
    }
};

struct FxResponseArgs1 {
    void* vftable;
    char values[2 * 0x18];
    unsigned int index;
    unsigned int pad;

    __forceinline FxResponseArgs1() {
        vftable = vtbl_14196f5d8;
        EHVectorConstructorIterator(values, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        index = 1;
    }

    __forceinline ~FxResponseArgs1() {
        CRT_EHVectorDestructorIterator(values, 0x18, 2, (void (*)(void*))GFxValue_Release);
    }

    __forceinline void Add(const GFxVal& v) {
        if (index <= 1) {
            GFxVal* dst = (GFxVal*)(values + 0x18 * index++);
            *dst = v;
        }
    }
};

}
extern "C" void StatsMenu_perk_tree_CountAvailablePerks(BGSSkillPerkTreeNode* record /* src: GUESS (low) */, void* scratch /* src: GUESS (low) */);  // 140981130
namespace {
// Scratch buffer that the perk-count helper fills; the destructor releases its entry array.
struct Tmp {
    char d[0x30];
    unsigned value;  // src: GUESS (medium)
    Tmp() { BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor((clib::BSTScatterTable*)d); }
    ~Tmp() { ActorValueInfo_FreeEntryArray(d + 8); }
};
}
namespace {
struct Provider_14097a0d0;
}
extern "C" char vtbl_14196f548[];
namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        bool bVal;
        double dVal;
        uint64_t uVal;
        int* pVal;
    };

    GFxValue() {
        ((void* (*)(void* self))GFxValue_ctor_75550)(this);
    }

    __forceinline GFxValue(bool v) : pObjectInterface(nullptr), Type(2), bVal(v) {}
    __forceinline GFxValue(double v) : pObjectInterface(nullptr), Type(3), dVal(v) {}

    ~GFxValue() {
        GFxValue_Release((char*)this);
    }

    __forceinline void Clear() {
        if ((Type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(pObjectInterface, this, pVal);
            pObjectInterface = nullptr;
        }
    }

    __forceinline GFxValue& operator=(const GFxValue& rhs) {
        if (this != &rhs) {
            Clear();
            Type = rhs.Type;
            uVal = rhs.uVal;
            if ((rhs.Type >> 6) & 1) {
                pObjectInterface = rhs.pObjectInterface;
                ((void (*)(void* /*unused*/, void* tag, void* obj))GFxValue_ObjectInterface_ObjectAddRef)(pObjectInterface, this, pVal);
            }
        }
        return *this;
    }
};

struct FxResponseArgsBase {
    void* vftable;
    __forceinline FxResponseArgsBase() : vftable(vtbl_14196f548) {}
};

struct FxResponseArgs2 : FxResponseArgsBase {
    GFxValue Values[3];
    unsigned int Index;

    __forceinline FxResponseArgs2() : FxResponseArgsBase(), Index(1) {}

    __forceinline void Add_14097a0d0(const GFxValue& v) {
        if (Index <= 2) {
            Values[Index++] = v;
        }
    }
};

struct InlineGFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        bool bVal;
        double dVal;
        uint64_t uVal;
        int* pVal;
    };

    __forceinline InlineGFxValue(bool v) : pObjectInterface(nullptr), Type(2), bVal(v) {}
    __forceinline InlineGFxValue(double v) : pObjectInterface(nullptr), Type(3), dVal(v) {}

    __forceinline ~InlineGFxValue() {
        if ((Type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(pObjectInterface, this, pVal);
        }
    }
};

__forceinline void AssignValue(GFxValue& dst, const InlineGFxValue& src) {
    if ((void*)&dst != (const void*)&src) {
        if ((dst.Type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(dst.pObjectInterface, &dst, dst.pVal);
            dst.pObjectInterface = nullptr;
        }
        dst.Type = src.Type;
        dst.uVal = src.uVal;
        if ((src.Type >> 6) & 1) {
            dst.pObjectInterface = src.pObjectInterface;
            ((void (*)(void* /*unused*/, void* tag, void* obj))GFxValue_ObjectInterface_ObjectAddRef)(dst.pObjectInterface, &dst, dst.pVal);
        }
    }
}

__forceinline void AddArg(FxResponseArgs2& args, const InlineGFxValue& v) {
    if (args.Index <= 2) {
        AssignValue(args.Values[args.Index++], v);
    }
}

}
namespace {
// Struct_14097bd30_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14097bd30_node {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_14097bd30_node) == 0xC, "Struct_14097bd30_node layout");
}
namespace {
// Struct_14097bd30_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14097bd30_old {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_14097bd30_old) == 0xC, "Struct_14097bd30_old layout");
}
namespace {
// Struct_14097bd30_cam: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14097bd30_cam {
    unsigned char _pad_0[0x184];
    unsigned int lodAdjust;  // 184  src: GUESS (low) (field of NiCamera)
};
static_assert(sizeof(Struct_14097bd30_cam) == 0x188, "Struct_14097bd30_cam layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiFrustum_ctor_f89d0(float* frustum, bool ortho);  // 140ef89d0
extern "C" void NiCamera_SetViewFrustum(char* self, const float* frustum);  // 140eefae0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_143230740;
extern "C" float DAT_1420aeb70;
extern "C" float DAT_1420adbb0;
extern "C" float DAT_14182d624;
extern "C" float DAT_1418121c8;
extern "C" float DAT_1418676d8;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct Frustum {
    float left, right, top, bottom, nearD, farD;
    unsigned char ortho;
    unsigned char pad[3];
};
static_assert(sizeof(Frustum) == 0x1c, "NiFrustum");

typedef float (*VFar)(char*);
typedef void* (*VFind)(char*, char**);
typedef void (*VDel)(char*);

inline void* vfn(void* obj, int off) { return *(void**)(*(char**)obj + off); }
inline float& F_14097bd30(char* b, int o) { return *(float*)(b + o); }
}
// Opaque_14097c4b0_unusedOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14097c4b0_unusedOut;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm_CreateInstance(char* a1);  // 1402a37d0
extern "C" void StatsMenu_SetupCamera(StatsMenu* self);  // 14097bd30
extern "C" void UI3DSceneManager_AddImageSpaceMod(char* self, void* a2);  // 14098b320
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" NiObject* NiObject_Clone_dc850(void** self);  // 140edc850
extern "C" int BSModelDB_Demand_c92c0(void* a, char** out, void* params);  // 140fc92c0
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_1420adb80;
extern "C" void* DAT_1420bb928;
extern "C" void* DAT_1420bb930;
extern "C" void* DAT_1432589f8;
extern "C" void* DAT_143258a00;
extern "C" void* DAT_143258a08;
extern "C" char DAT_143258a10[];
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

__forceinline void SetRef(RefObj** slot, RefObj* val) {
    RefObj* old = *slot;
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

struct FixedStr {
    void* data;

    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90((char**)&data, s);
    }
    __forceinline FixedStr(void* const* src) {
        BSFixedString_ctor_b1040(&data, src);
    }
    __forceinline ~FixedStr() {
        ((float (*)(void* self))BSFixedString_Release)(&data);
    }
};

struct ScatterEntry {
    void* key;
    RefObj* val;
    ScatterEntry* next;
};

}
extern "C" unsigned int DAT_14369a278;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
// Sets the TLS allocation tag for the duration of the allocation and restores it on scope exit.
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x46; }
    ~TagScope() { *slot = old; }
};
}
namespace {
// Struct_1409796c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of StatsMenu at the same offsets
struct Struct_1409796c0_self {
    unsigned char _pad_0[0x50];
    void* skillTrees;  // 50
    unsigned char _pad_58[0x8];
    unsigned int skillTreeCount;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x15C];
    unsigned int selectedTree;  // 1C0
    unsigned char _pad_1C4[0xFC];
    void* statsNodes;  // 2C0
    unsigned char _pad_2C8[0x8];
    unsigned int callResult;  // 2D0  src: GUESS (low)
    unsigned char _pad_2D4[0x4];
};
static_assert(sizeof(Struct_1409796c0_self) == 0x2D8, "Struct_1409796c0_self layout");
}
extern "C" char DAT_141980348[];
namespace {
struct Functor_1409796c0 {
    void** vt /* src: GUESS (medium) */;
    ActorValueInfo* val /* src: GUESS (medium) */;
};
}
namespace {
struct Struct_14097f8b0_entry;
}
namespace {
// Struct_14097f8b0_v16: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14097f8b0_v16 {
    unsigned char _pad_0[0x40];
    Struct_14097f8b0_entry* unk40;  // 40
};
static_assert(sizeof(Struct_14097f8b0_v16) == 0x48, "Struct_14097f8b0_v16 layout");
}
struct PlayerCharacter;
namespace {
// Struct_14097f8b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14097f8b0_entry {
    unsigned char _pad_0[0x78];
    Struct_14097f8b0_entry* nextPerk;  // 78  src: GUESS (low) (field of BGSPerk)
};
static_assert(sizeof(Struct_14097f8b0_entry) == 0x80, "Struct_14097f8b0_entry layout");
}
extern "C" char TESCondition_IsTrue_a6e20(void* condition /* src: GUESS (low) */, void* ref /* src: GUESS (low) */, void* unused /* src: GUESS (low) */);  // 1404a6e20
extern "C" char Actor_HasPerk(char* actor /* src: GUESS (low) */, char* perk /* src: GUESS (low) */);  // 14069f920
// 14069f920
namespace {
struct Blk {
    char a[8];
    char b[0x28];
    Struct_14097f8b0_v16* v16;
    int v17;
    ~Blk() { ((long long (*)(void* blkData /* src: GUESS (low) */))ActorValueInfo_FreeEntryArray)(b); }
};
}

// sub_1409765b0  name: StatsMenu::~StatsMenu  // src: LE_MAP (??1StatsMenu@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 4.8)
// sub_1409765b0: StatsMenu::~StatsMenu
void StatsMenu::Destruct() {
    SKD_FN(1409765b0);
    StatsMenu_1409765b0* self = (StatsMenu_1409765b0*)this;
    self->StatsMenu_1409765b0::~StatsMenu_1409765b0();
}

namespace {
// Struct_1409781d0_this_a_eA0: an element of the array at A0, the fields this code uses; src: SHAPE (class not known)
struct Struct_1409781d0_this_a_eA0 {
    int unk00;                          // 00
    unsigned int unk04;                 // 04
};
static_assert(sizeof(Struct_1409781d0_this_a_eA0) == 0x8, "Struct_1409781d0_this_a_eA0 layout");
// Struct_1409781d0_this_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1409781d0_this_a {
    unsigned char _pad_0[0xA0];
    Struct_1409781d0_this_a_eA0 glowStates[1];  // A0  src: GUESS (low)
};
}

// sub_1409781d0  name: StatsMenu::InterpolateCamera  // src: LE_MAP (?InterpolateCamera@StatsMenu@@QAEXM@Z, matched within its source file (tools: small pool), confidence: medium: score 19.0, gap 11.2)
// UISkills blend update: clamps factor, updates 4 floats on the target object, toggles Stop/Glow sounds.
void StatsMenu::InterpolateCamera(float factor /* src: GUESS (medium) */) {
    SKD_FN(1409781d0);
    float clamped = factor;  // src: GUESS (low)
    if (factor > kFloat_1_copy10 ||
        (this->cameraAnimDuration + (*(float*)&this->cameraAnimStartTime)) < (float)appTimer)
        clamped = kFloat_1_copy10;
    *(char*)&this->flags = !(clamped >= kFloat_1_copy10);

    char blendOut[16];  // src: GUESS (medium)
    NiQuaternion_Slerp(blendOut, clamped, &this->cameraStartRotation, &this->cameraEndRotation);  // src: GUESS (low)
    NiQuaternion_ToRotation((float*)blendOut, (float*)&this->camera->local);

    FloatInt s;  // src: GUESS (low)
    s.i = 0;
    s.f = 0.0f;
    NiAVObject_Update(this->camera, &s);

    float startZ = this->cameraStartPos.z;  // src: GUESS (low)
    NiCamera* target = this->camera;  // src: GUESS (medium)
    float endZ = this->cameraEndPos.z;  // src: GUESS (low)
    float blendY = ((this->cameraEndPos.y - this->cameraStartPos.y) * clamped) + this->cameraStartPos.y;  // src: GUESS (low)
    target->local.translate.x = ((this->cameraEndPos.x - this->cameraStartPos.x) * clamped) + this->cameraStartPos.x;
    target->local.translate.y = blendY;
    target->local.translate.z = ((endZ - startZ) * clamped) + startZ;

    NiAVObject_Update(this->camera, &s);

    if (clamped >= kFloat_1_copy10) {
        int treeState = this->menuState;  // src: GUESS (medium)
        if (treeState == 1) {
            UIUtils_PlayMenuSound_920a0(str_UISkillsStop);
            treeState = this->menuState;
            this->hasReachedTree = 1;
        }
        if (!treeState && !((Struct_1409781d0_this*)this)->unk31E) {
            long long treeOffset = 2LL * (int)this->selectedTree;  // src: GUESS (medium)
            ((Struct_1409781d0_this_a*)this)->glowStates[treeOffset].unk04 = appTimer;
            ((Struct_1409781d0_this_a*)this)->glowStates[treeOffset].unk00 = 1;
            UIUtils_PlayMenuSound_920a0(str_UISkillsGlow);
            this->hasReachedTree = 0;
        }
    }
}

// sub_1409794f0  name: StatsMenu::GetNodeInfo  // src: LE_MAP (?GetNodeInfo@StatsMenu@@QAEXAAPAVNiNode@@AAPAVBGSSkillPerkTreeNode@@AAV?$BSTSmartPointer@VStatsNode@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 5.5)
// Stats-node lookup via functor walk over a node array; resolves id -> form, writes two out values,
// releases the functor's refcounted result on exit.
void StatsMenu::GetNodeInfo(long long* outSlot /* src: GUESS (medium) */, long long* outValue /* src: GUESS (medium) */, Struct_1409794f0* recRef /* src: GUESS (medium) */) {
    SKD_FN(1409794f0);
    Struct_140982010* rec = (Struct_140982010*)recRef->statsNode;  // src: GUESS (medium)
    if (rec->unk40 == 0) {
        int base = rec->unk44;  // src: GUESS (low)
        int cnt = rec->unk48;  // src: GUESS (low)
        Functor f;  // src: GUESS (low)
        f.vt = GetStatsNode_vftable;
        f.q = 0;
        f.i1 = 1;
        f.i2 = base;
        f.i3 = base + cnt;
        unsigned n = this->statsNodes.size;  // src: GUESS (medium)
        if (n) {
            char* it = (char*)this->statsNodes.data;  // src: GUESS (medium)
            char* end = (char*)&((Struct_StatsMenu_statsNodes_data_el*)it)[n];  // src: GUESS (medium)
            if (it != end) {
                // Walk the node array until the functor reports stop (returns != 1).
                while (((int (*)(Functor*, char*))((const _A0xd9af04ff__GetStatsNode_vtbl*)f.vt)->vf0)(&f, it) == 1) {
                    it += 8;
                    if (it == end) break;
                }
            }
        }
        *outSlot = ((Struct_1409794f0_q*)f.q)->node;
        uint32_t k = this->selectedTree;  // src: GUESS (medium)
        unsigned id = 0xB;  // src: GUESS (low)
        if ((g_StatsMenu_flag)) {
            if (k) {
                if (k == 1) id = 0x9F;
            } else {
                id = 0x9E;
            }
        } else if (k < this->skillTrees.size) {
            id = ((unsigned*)this->skillTrees.data)[k];
        }
        // perkTree lives at +0x118 of the resolved ActorValueInfo.
        BGSSkillPerkTreeNode* form = ActorValueList_GetActorValueInfo(id)->perkTree;  // src: GUESS (medium)
        int v = ((Struct_1409794f0_unk00*)recRef->statsNode)->perkNodeIndex;  // src: GUESS (low)
        Query q;  // src: GUESS (low)
        BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor((clib::BSTScatterTable*)&q);
        q.out = 0;
        q.v = v;
        BGSSkillPerkTreeNode_ForEachNode_GetPerkNode(form, &q);
        *outValue = q.out;
        ActorValueInfo_FreeEntryArray(&q.b);
    }
}

// sub_14097d150  name: StatsMenu::GetRotationAngle  // src: LE_MAP (?GetRotationAngle@StatsMenu@@IAE?BMXZ, matched within its source file (tools: small pool), confidence: medium: score 14.2, gap 9.5)
// locals: src: GUESS (confidence: medium) (named from their use)
// Written from the retail asm (gaps6, 2026-11-22). tree = sub_14097f1c0(self, 0); angle1 = acos(dot(normXY(tree +0xa0),
// normXY(camera +0x7c/+0x88))); angle2 = acos(dot(the same tree axis, norm(camera +0x84/+0x90/+0x9c) x/y parts));
// returns -angle1 when angle2 is more than 90 degrees, else angle1 (0 without a tree).
float StatsMenu::GetCameraTreeAngle() {
    SKD_FN(14097d150);
    NiNode* tree = this->GetSkillNode(0);  // src: GUESS (medium)
    if (!tree)
        return 0.0f;
    float x = tree->world.translate.x;  // src: GUESS (medium)
    float y = tree->world.translate.y;  // src: GUESS (medium)
    NiCamera* cam = this->camera;  // src: GUESS (medium)
    float c7c = cam->world.rotate.entry[0][0];  // src: GUESS (low)
    float cameraRightY = cam->world.rotate.entry[1][0];  // src: GUESS (low)
    float tx, ty;  // src: GUESS (medium)
    float len = sqrtf(y * y + x * x);  // src: GUESS (medium)
    if (len > kFloat_1em6_copy2) {
        float inv = kFloat_1_copy10 / len;  // src: GUESS (medium)
        ty = inv * y;
        tx = inv * x;
    } else {
        tx = 0.0f;
        ty = 0.0f;
    }
    float ax, ay;  // src: GUESS (medium)
    float len2 = sqrtf(cameraRightY * cameraRightY + c7c * c7c);  // src: GUESS (medium)
    if (len2 > kFloat_1em6_copy2) {
        float inv = kFloat_1_copy10 / len2;  // src: GUESS (medium)
        ay = inv * cameraRightY;
        ax = inv * c7c;
    } else {
        ax = 0.0f;
        ay = 0.0f;
    }
    float angle1 = clampedAcos(tx * ax + ty * ay);  // src: GUESS (medium)
    float cameraForwardX = cam->world.rotate.entry[0][2];  // src: GUESS (low)
    float cameraForwardY = cam->world.rotate.entry[1][2];  // src: GUESS (low)
    float c9c = cam->world.rotate.entry[2][2];  // src: GUESS (low)
    float bx, by;  // src: GUESS (medium)
    float len3 = sqrtf(cameraForwardY * cameraForwardY + cameraForwardX * cameraForwardX + c9c * c9c);  // src: GUESS (medium)
    if (len3 > kFloat_1em6_copy2) {
        float inv = kFloat_1_copy10 / len3;  // src: GUESS (medium)
        bx = cameraForwardX * inv;
        by = cameraForwardY * inv;
    } else {
        bx = 0.0f;
        by = 0.0f;
    }
    float angle2 = clampedAcos(by * ty + bx * tx);  // src: GUESS (medium)
    if (angle2 * kFloat_57p29578 > kFloat_90)
        return -angle1;
    return angle1;
}

// sub_14097d350  name: StatsMenu::RotateSkills  // src: LE_MAP (?RotateSkills@StatsMenu@@IAEXM@Z, matched by unique string "UISkillsFocus")
// Written from the retail asm (gaps6, 2026-11-22). Called every frame by StatsMenu::ProcessMessage(update) with 0 and
// by sub_14097c9d0 with the input. A new scroll direction plays UISkillsFocus and eases the speed from the current
// velocity to +-1/DAT_1420ada78 over DAT_1420aeb10 ms (cosine ease); without input the camera keeps turning, slowing
// to stop on the nearest tree sector (360 / tree count), then plays UISkillsGlow and starts that tree's fade-in.
void StatsMenu::RotateSkills(float input) {
    SKD_FN(14097d350);
    // raw byte view for offsets the header does not type (0x31e, 0xa0 table, 0x1c0 signed read)

    if (input == 0.0f && this->horizontalVelocity == 0.0f)
        AppResourceCaching_Resume();
    else
        AppResourceCaching_Pause();

    if (this->menuState != 0 || g_StatsMenu_flag) {
        this->horizontalVelocity = 0.0f;
    } else {
        float one = kFloat_1_copy10;
        float speed = one / fStatsRotationSpeedMax;
        float dir = input > 0.0f ? kFloat_Neg1 : one;
        if (input != 0.0f && dir != this->horizontalAcceleration) {
            // new direction: ease from the current velocity to +-speed
            if (!this->scrolling) {
                this->scrolling = true;
                UIUtils_PlayMenuSound_920a0("UISkillsFocus");
            }
            if (!(dir > 0.0f))
                speed = -speed;
            g_StatsMenu_RotateSkills_float = this->horizontalVelocity;
            g_StatsMenu_RotateSkills_float_2 = speed;
            g_StatsMenu_RotateSkills_flag = 0;
            g_StatsMenu_RotateSkills_float_3 = fStatsRotationRampTime;
            g_StatsMenu_RotateSkills_float_4 = appTimer;
            this->horizontalAcceleration = dir;
        } else if (((char*)this)[0x31e]) {
            if (input == 0.0f) {
                this->horizontalAcceleration = input;
            } else {
                float k = one;
                if (!g_StatsMenu_RotateSkills_flag) {
                    float now = appTimer;
                    float start = g_StatsMenu_RotateSkills_float_4;
                    float end = g_StatsMenu_RotateSkills_float_3 + start;
                    float t = one;
                    if (!(now >= end))
                        t = (now - start) / (end - start);
                    g_StatsMenu_RotateSkills_flag = now > end;
                    float e = cosf(kFloat_1p570796 - t * kFloat_1p570796);
                    e = e > 0.0f ? e : 0.0f;  // maxss
                    e = e < one ? e : one;  // minss
                    k = e;
                }
                float v = (g_StatsMenu_RotateSkills_float_2 - g_StatsMenu_RotateSkills_float) * k + g_StatsMenu_RotateSkills_float;
                this->horizontalVelocity = v;
                spinCamera((char*)this, g_TweenMenuCameraState_Update_float * v);
            }
        } else if (this->horizontalVelocity != 0.0f) {
            // coasting: slow down into the nearest tree sector
            this->GetSkillNode(0);
            float full = kFloat_360;
            float sector = full / (float)this->numSelectableTrees;
            float a = StatsMenu_GetRotationAngle(this) * kFloat_Neg57p29578;
            float vel = this->horizontalVelocity;
            bool fwd = vel > 0.0f;
            if (a > full)
                a = fmodf(a, full);
            else if (a < 0.0f)
                a = fmodf(a, full) + full;
            float inv = one / sector;
            float q = inv * a;
            float fl = (float)(int)q;
            if (q - fl < 0.0f)
                fl = fl - one;
            float frac = (a - fl * sector) * inv;
            if (!(0.0f < this->horizontalAcceleration))
                frac = one - frac;
            if (!fwd) {
                frac = one - frac;
                speed = -speed;
            }
            float lim = speed * frac;
            if (lim > 0.0f)
                vel = vel < lim ? vel : lim;  // minss
            else
                vel = vel > lim ? vel : lim;  // maxss
            this->horizontalVelocity = vel;
            if (!(fabsf(vel) >= fabsf(lim))) {
                vel = vel * kFloat_1p3;
                this->horizontalVelocity = vel;
            }
            float av = fabsf(vel);
            if (!(av >= fResetTransitSoundRotationSpeed))
                this->scrolling = false;
            if (!(av >= kFloat_0p01_copy3)) {
                s64 idx = *(int*)&this->selectedTree;
                this->horizontalVelocity = 0.0f;
                *(unsigned*)((char*)&this->treeLines[0].unk0C + idx * 0x10) = appTimer;
                *(unsigned*)((char*)&this->treeLines[0].state + idx * 0x10) = 1;
                UIUtils_PlayMenuSound_920a0("UISkillsGlow");
                this->hasReachedTree = 0;
                this->scrolling = false;
            } else {
                spinCamera((char*)this, vel * g_TweenMenuCameraState_Update_float);
            }
        }
        ((char*)this)[0x31e] = input != 0.0f;
        u64 ud = 0;
        NiAVObject_Update(this->camera, &ud);
    }
    this->UpdateCurrentSkill();
    if (this->menuState == 0)
        this->SendDirectionToMovie();
}

// sub_14097d860  name: StatsMenu::SetSkillTextDirection  // src: LE_MAP (?SetSkillTextDirection@StatsMenu@@IAEXXZ, matched by unique string "SetDirection")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14097d860: invokes Scaleform "SetDirection" with normalized direction angle
void StatsMenu::SendDirectionToMovie() {
    SKD_FN(14097d860);
    // uiMovie is null before the menu's movie is created; nothing to send
    if (!this->uiMovie)
        return;

    FxResponseArgs1 args;

    float rad = StatsMenu_GetRotationAngle(this);  // StatsMenu::GetCameraTreeAngle
    float fullCircle = kFloat_360;
    float deg = fullCircle - (rad * kFloat_57p29578);
    if (deg > fullCircle) {
        deg = fmodf(deg, fullCircle);
    } else if (deg < 0.0f) {
        deg = fmodf(deg, fullCircle) + fullCircle;
    }

    args.Add(GFxVal((double)deg));

    FxValue_AssignAndInvokeCall(this->uiMovie, (int*)"SetDirection", (Provider*)&args);
}

// sub_14097e710  name: StatsMenu::GetAvailablePerkCount  // src: GUESS (confidence: medium) (picks a skill tree from selectedTree, counts its perks via sub_140981130, clamps by a float from a G)
// flags: -Ot -EHs
// sub_14097e710: returns a limit derived from the current actor-value record, clamped by a
// float field of an alternate record; when the global flag is clear returns a byte of the singleton.
unsigned StatsMenu::GetAvailablePerkCount() {
    SKD_FN(14097e710);
    unsigned result = 0;  // src: GUESS (medium)
    if (!(g_StatsMenu_flag))
        return ((PlayerCharacter*)(*(PlayerCharacter**)&g_pPlayer))->perkCount;
    char* currentRace = (char*)((PlayerCharacter*)g_pPlayer)->race;  // src: GUESS (medium)
    int recordIndex = 0x146;  // src: GUESS (medium)
    if (currentRace != (char*)BGSDefaultObjectManager_GetDefaultObject(0x159))
        recordIndex = 0x147;
    TESForm* valueRecord = BGSDefaultObjectManager_GetDefaultObject(recordIndex);  // src: GUESS (medium) [retyped valueRecord -> TESForm: GUESS (confidence: medium), read off the code]
    unsigned selected = this->selectedTree;  // src: GUESS (high)
    unsigned treeId = 0xB;  // src: GUESS (medium)
    if ((g_StatsMenu_flag)) {
        if (selected) {
            if (selected == 1)
                treeId = 0x9F;
        } else {
            treeId = 0x9E;
        }
    } else if (selected < this->skillTrees.size) {
        treeId = *ARRAY_ELEMENT(unsigned, this->skillTrees.data, selected);
    }
    BGSSkillPerkTreeNode* targetRecord = (BGSSkillPerkTreeNode*)(((Struct_14097e710_treeId*)(((char* (*)(int index))ActorValueList_GetActorValueInfo)(treeId)))->perkTree);  // src: GUESS (medium)
    Tmp scratch;  // src: GUESS (low)
    scratch.value = 0;
    StatsMenu_perk_tree_CountAvailablePerks(targetRecord, scratch.d);
    if (scratch.value && valueRecord) {
        unsigned limit = (unsigned)(long long)((Struct_14097e710_valueRecord*)valueRecord)->perkLimit;  // src: GUESS (medium)
        if (scratch.value < limit)
            limit = scratch.value;
        result = limit;
    }
    return result;
}

// sub_140979680  name: StatsMenu::GetTreeActorValue  // src: GUESS (confidence: medium) (gives the actor value of the skill tree with an index, or the two of the werewolf and vampire trees; callers use the result as actor value)
// sub_140979680: lookup index/ID from array at +0x50/+0x60 or override for indices 0/1 when DAT_143258650 is set
unsigned int StatsMenu::GetTreeActorValue(unsigned int idx) {
    SKD_FN(140979680);
    if ((*(bool*)&g_StatsMenu_flag)) {
        if (idx == 0)
            return 0x9E;
        if (idx == 1)
            return 0x9F;
    } else if (idx < (const unsigned int)this->skillTrees.size) {
        return (((const unsigned int* const)this->skillTrees.data))[idx];
    }
    return 0xB;
}

// sub_14097a0d0  name: StatsMenu::SetStatsMode  // src: GUESS (confidence: medium) (invokes Scaleform "SetStatsMode" on uiMovie with bool and double args; called from UpdateDescription)
// sub_14097a0d0: invokes Scaleform "SetStatsMode" with two GFxValue args via FxResponseArgs<2>
void StatsMenu::SetStatsMode() {
    SKD_FN(14097a0d0);
    IMenu* const self_ = this;
    FxResponseArgs2 args;
    AddArg(args, InlineGFxValue(this->GetAvailablePerkCount() == 0));
    AddArg(args, InlineGFxValue((double)this->GetAvailablePerkCount()));
    ((long long (*)(void* ctx, int* val, Provider_14097a0d0* prov))FxValue_AssignAndInvokeCall)(self_->uiMovie, (int*)"SetStatsMode", (Provider_14097a0d0*)&args);
}

// sub_14097bd30  name: StatsMenu::SetupCamera  // src: GUESS (confidence: medium) (creates the menu's NiCamera, stores it at StatsMenu +0x40 = CommonLib `camera`, finds the "CameraPosition" node)
// locals: src: GUESS (confidence: medium) (named from their use)
// Written from the retail asm (gaps6, 2026-11-22). Called by sub_14097c4b0 when the three StatsMenu models are loaded.
// New NiCamera (0x188): viewport {0,1,1,0} at +0x174, frustum from the FOV setting DAT_1420adbb0 (deg) and the
// screen aspect, near = DAT_1420aeb70, far = vfunc 0x1f0 of DAT_143230740; position from the "CameraPosition" node
// of the sky dome (+0x80; note retail copies its x/z swapped), rotation looking at the selected tree; the up axis
// (+0x1d4) = normalized cross(first tree, second tree (werewolf: tree 2)), stored negated.
void StatsMenu::SetupCamera() {
    SKD_FN(14097bd30);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiCamera* mem = (NiCamera*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x188, 0, false);  // src: GUESS (medium)
    char* cam = mem ? (char*)mem->Construct() : nullptr;  // src: GUESS (medium)
    F_14097bd30(cam, 0x174) = 0.0f;
    F_14097bd30(cam, 0x178) = 1.0f;
    F_14097bd30(cam, 0x17c) = 1.0f;
    F_14097bd30(cam, 0x180) = 0.0f;

    Frustum fr;  // src: GUESS (medium)
    NiFrustum_ctor_f89d0(&fr.left, false);
    float farD = ((VFar)vfn(Main_spWorldRoot, 0x1f0))(Main_spWorldRoot);  // src: GUESS (medium)
    fr.farD = farD;
    float nearD = fStatsCameraNearDistance;  // src: GUESS (medium)
    fr.nearD = nearD;
    F_14097bd30(cam, 0x170) = farD / nearD;
    float aspect = F_14097bd30((char*)this, 0x314) / F_14097bd30((char*)this, 0x318);  // src: GUESS (medium)
    float sc = kFloat_0p75 / aspect;  // src: GUESS (low)
    float t = tanf(fStatsCameraFOV * kFloat_0p01745329);  // src: GUESS (low)
    float h = t * sc * kFloat_0p55;  // src: GUESS (low)
    fr.left = -h;
    fr.right = h;
    float v = t * aspect * sc * kFloat_0p55;  // src: GUESS (low)
    fr.bottom = -v;
    fr.top = v;
    fr.ortho = 0;
    NiCamera_SetViewFrustum(cam, &fr.left);

    BSFadeNode* sky = this->skydomeNode;  // src: GUESS (medium)
    char* name;  // src: GUESS (low)
    char** key = BSFixedString_ctor_b0f90(&name, "CameraPosition");  // src: GUESS (low)
    Struct_14097bd30_node* node = (Struct_14097bd30_node*)((VFind)vfn(sky, 0x150))((char*)sky, key);  // src: GUESS (medium)
    Struct_14097bd30_old* old = (Struct_14097bd30_old*)this->cameraPosition;  // src: GUESS (medium)
    if ((char*)old != (char*)node) {
        if (node)
            _InterlockedIncrement((volatile long*)&node->_refCount);
        *(char**)&this->cameraPosition = (char*)node;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            ((VDel)vfn(old, 8))((char*)old);
    }
    BSFixedString_Release(&name);

    NiNode* pos = this->cameraPosition;  // src: GUESS (medium)
    if (pos) {
        float z = F_14097bd30((char*)pos, 0x74), y = F_14097bd30((char*)pos, 0x70), x = F_14097bd30((char*)pos, 0x6c);  // src: GUESS (low)
        F_14097bd30(cam, 0x6c) = z;
        F_14097bd30(cam, 0x70) = y;
        F_14097bd30(cam, 0x74) = x;
    } else {
        F_14097bd30(cam, 0x6c) = NiPoint3_ZERO;
        F_14097bd30(cam, 0x70) = g_HighProcessData_ctor_float;
        F_14097bd30(cam, 0x74) = g_HighProcessData_ctor_float_2;
    }
    u64 ud = 0;  // src: GUESS (low)
    ((void (*)(void* self, void* arg))NiAVObject_Update)(cam, &ud);

    NiNode* firstTree = this->GetSkillNode(0);  // src: GUESS (medium)
    NiNode* secondTree = this->GetSkillNode(g_StatsMenu_flag ? 2 : 1);  // src: GUESS (medium)
    if (firstTree && secondTree) {
        const float one = kFloat_1_copy10, eps = kFloat_1em6_copy2;  // src: GUESS (medium)
        float ax = F_14097bd30((char*)firstTree, 0xa0), ay = F_14097bd30((char*)firstTree, 0xa4), az = F_14097bd30((char*)firstTree, 0xa8);  // src: GUESS (low)
        float bx = F_14097bd30((char*)secondTree, 0xa0), by = F_14097bd30((char*)secondTree, 0xa4), bz = F_14097bd30((char*)secondTree, 0xa8);  // src: GUESS (low)
        float dx, dy, dz;  // src: GUESS (low)
        float l = sqrtf(ay * ay + ax * ax + az * az);  // src: GUESS (low)
        if (l > eps) {
            float inv = one / l;  // src: GUESS (low)
            dx = inv * ax;
            dy = inv * ay;
            dz = inv * az;
        } else {
            dx = 0.0f;
            dy = 0.0f;
            dz = 0.0f;
        }
        float ex, ey, ez;  // src: GUESS (low)
        l = sqrtf(by * by + bx * bx + bz * bz);
        if (l > eps) {
            float inv = one / l;  // src: GUESS (low)
            ex = inv * bx;
            ey = inv * by;
            ez = inv * bz;
        } else {
            ex = 0.0f;
            ey = 0.0f;
            ez = 0.0f;
        }
        float cx = dy * ez - dz * ey;  // src: GUESS (low)
        float cy = dz * ex - dx * ez;  // src: GUESS (low)
        float cz = dx * ey - dy * ex;  // src: GUESS (low)
        l = sqrtf(cy * cy + cx * cx + cz * cz);
        if (l > eps) {
            float inv = one / l;  // src: GUESS (low)
            F_14097bd30((char*)this, 0x1d4) = inv * cx;
            F_14097bd30((char*)this, 0x1d8) = inv * cy;
            F_14097bd30((char*)this, 0x1dc) = inv * cz;
        } else {
            F_14097bd30((char*)this, 0x1d4) = 0.0f;
            F_14097bd30((char*)this, 0x1d8) = 0.0f;
            F_14097bd30((char*)this, 0x1dc) = 0.0f;
        }

        NiNode* sel = this->GetSkillNode(this->selectedTree);  // src: GUESS (medium)
        if (sel) {
            float p[3];  // src: GUESS (low)
            p[0] = F_14097bd30((char*)sel, 0xa0) + F_14097bd30((char*)this, 0x1ec);
            p[1] = F_14097bd30((char*)this, 0x1f0) + F_14097bd30((char*)sel, 0xa4);
            p[2] = F_14097bd30((char*)this, 0x1f4) + F_14097bd30((char*)sel, 0xa8);
            NiPoint3_Unitize(p);
            dx = p[0];
            dy = p[1];
            dz = p[2];
        }
        l = sqrtf(dx * dx + dy * dy + dz * dz);
        if (l > eps) {
            float inv = one / l;  // src: GUESS (low)
            dx *= inv;
            dy *= inv;
            dz *= inv;
        } else {
            dx = 0.0f;
            dy = 0.0f;
            dz = 0.0f;
        }
        float upY = F_14097bd30((char*)this, 0x1d8);  // src: GUESS (low)
        float upZ = F_14097bd30((char*)this, 0x1dc);  // src: GUESS (low)
        float upX = F_14097bd30((char*)this, 0x1d4);  // src: GUESS (low)
        float rx = upY * dz - upZ * dy;  // src: GUESS (low)
        float ry = upZ * dx - upX * dz;  // src: GUESS (low)
        float rz = upX * dy - upY * dx;  // src: GUESS (low)
        l = sqrtf(ry * ry + rx * rx + rz * rz);
        if (l > eps) {
            float inv = one / l;  // src: GUESS (low)
            rx *= inv;
            ry *= inv;
            rz *= inv;
        } else {
            rx = 0.0f;
            ry = 0.0f;
            rz = 0.0f;
        }
        float sx = dz * ry - dy * rz;  // src: GUESS (low)
        float sy = dx * rz - dz * rx;  // src: GUESS (low)
        float sz = dy * rx - dx * ry;  // src: GUESS (low)
        float nx = 0.0f, ny, nz;  // src: GUESS (low)
        l = sqrtf(sy * sy + sx * sx + sz * sz);
        if (l > eps) {
            float inv = one / l;  // src: GUESS (low)
            nx = inv * sx;
            ny = inv * sy;
            nz = inv * sz;
        } else {
            ny = 0.0f;
            nz = 0.0f;
        }
        F_14097bd30((char*)this, 0x1d4) = -upX;
        F_14097bd30((char*)this, 0x1d8) = -upY;
        F_14097bd30((char*)this, 0x1dc) = -upZ;
        float m[9];  // src: GUESS (low)
        m[0] = dx;
        m[1] = nx;
        m[2] = rx;
        m[3] = dy;
        m[4] = ny;
        m[5] = ry;
        m[6] = dz;
        m[7] = nz;
        m[8] = rz;
        float q[4];  // src: GUESS (low)
        NiQuaternion_FromRotation(q, m);
        NiQuaternion_ToRotation(q, (float*)(cam + 0x48));
    }
    F_14097bd30(cam, 0x16c) = 1.0f;
    ((void (*)(void* self, void* arg))NiAVObject_Update)(cam, &ud);

    NiCamera* prev = this->camera;  // src: GUESS (medium)
    if ((char*)prev == cam) {
        *(unsigned int*)&prev->lodAdjust = 0;
        return;
    }
    _InterlockedIncrement((volatile long*)(cam + 8));
    *(char**)&this->camera = cam;
    if (prev) {
        if (_InterlockedExchangeAdd((volatile long*)&prev->_refCount, -1) == 1)
            ((VDel)vfn(prev, 8))((char*)prev);
        *(unsigned int*)&this->camera->lodAdjust = 0;
    } else {
        ((Struct_14097bd30_cam*)cam)->lodAdjust = 0;
    }
}

// sub_14097c4b0  name: StatsMenu::InitializeScene  // src: GUESS (confidence: medium) (builds scene root, caches cImage%02i shader props, loads three named animation sequences; called fro)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14097c4b0: initializes scene node, image geometry array, animation sequences, and lights/cameras.
long long StatsMenu::InitializeScene() {
    SKD_FN(14097c4b0);
    this->is3dInitialized = 1;

    NiObject* sceneRoot = NiObject_Clone_dc850((void**)(*(void****)((char*)this->modelHandles[0].entry + 0x28)));  // src: GUESS (medium)
    SetRef((RefObj**)&this->skydomeNode, (RefObj*)sceneRoot);

    BSFadeNode* node = this->skydomeNode;
    node->local.translate.x = NiPoint3_ZERO;
    node->local.translate.y = g_HighProcessData_ctor_float;
    node->local.translate.z = g_HighProcessData_ctor_float_2;

    UI3DSceneManager_pInstance->AttachChild(this->skydomeNode, 6);

    Opaque_14097c4b0_unusedOut* unusedOut = nullptr;  // src: GUESS (low)
    NiAVObject_Update(this->skydomeNode, &unusedOut);
    StatsMenu_SetupCamera(this);

    // Loop over "cImage%02i" children, cache their shader properties and start them at 0.
    for (unsigned int i = 0; i < this->numSelectableTrees; ++i) {
        char nameBuf[16];  // src: GUESS (medium)
        crt_sprintf_s_18990(nameBuf, 0x10, "cImage%02i", i);

        BSFadeNode* root = this->skydomeNode;
        NiAVObject* child;  // src: GUESS (medium)
        {
            FixedStr name(nameBuf);
            child = root->GetObjectByName(&name.data);
        }
        if (child) {
            BSTriShape* geom = child->AsTriShape();
            if (geom) {
                BSShaderProperty* prop = (BSShaderProperty*)*(char**)&geom->shaderProperty;
                *(char**)(((char*)this) + 0x10ULL * i + 0x98) = (char*)prop;
                prop->SetMaterial((BSShaderMaterial*)*(char**)&prop->material, true);
                BSShaderProperty* prop2 = (BSShaderProperty*)*(char**)(((char*)this) + 0x10ULL * i + 0x98);
                prop2->SetMaterialAlpha(0.0f);
            }
        }
    }

    // Find the first controller manager in the scene's controller list.
    for (NiTimeController* j = this->skydomeNode->controllers; j; j = j->next) {
        if (this->skydomeNodeController) {
            break;
        }
        RefObj* ctrl = (RefObj*)((NiObject*)j)->AsNiControllerManager();
        SetRef((RefObj**)&this->skydomeNodeController, ctrl);
    }

    NiControllerManager* mgr = this->skydomeNodeController;
    if (mgr) {
        // Look up the three named animation sequences in the manager's scatter table.
        RefObj* seq0 = nullptr;  // src: GUESS (medium)
        {
            FixedStr introKey(&g_strCameraIntro);
            unsigned int hash0;  // src: GUESS (low)
            BSCRC32_CRC_8Bytes(&hash0, (unsigned long long)introKey.data);
            ScatterEntry* table = (ScatterEntry*)mgr->stringMap.entries;
            if (table) {
                ScatterEntry* e = &table[hash0 & (mgr->stringMap.capacity - 1)];
                if (e->next) {
                    while (e->key != introKey.data) {
                        e = e->next;
                        if (e == (ScatterEntry*)mgr->stringMap.sentinel) {
                            goto done0;
                        }
                    }
                    seq0 = e->val;
                }
            }
        done0:;
        }
        SetRef((RefObj**)&this->cameraIntro, seq0);

        NiControllerSequence* introSequence = this->cameraIntro;
        if (introSequence) {
            introSequence->Activate(0, 0, kFloat_1_copy10, 0.0f, nullptr, 0);
        }

        NiControllerManager* mgr1 = this->skydomeNodeController;
        RefObj* seq1 = nullptr;  // src: GUESS (medium)
        {
            FixedStr outroKey(&g_strCameraOutro);
            unsigned int hash1;  // src: GUESS (low)
            BSCRC32_CRC_8Bytes(&hash1, (unsigned long long)outroKey.data);
            ScatterEntry* table = (ScatterEntry*)mgr1->stringMap.entries;
            if (table) {
                ScatterEntry* e = &table[hash1 & (mgr1->stringMap.capacity - 1)];
                if (e->next) {
                    while (e->key != outroKey.data) {
                        e = e->next;
                        if (e == (ScatterEntry*)mgr1->stringMap.sentinel) {
                            goto done1;
                        }
                    }
                    seq1 = e->val;
                }
            }
        done1:;
        }
        SetRef((RefObj**)&this->cameraOutro, seq1);

        NiControllerManager* mgr2 = this->skydomeNodeController;
        RefObj* seq2 = nullptr;  // src: GUESS (medium)
        {
            FixedStr idleKey(&g_strIdle);
            unsigned int hash2;  // src: GUESS (low)
            BSCRC32_CRC_8Bytes(&hash2, (unsigned long long)idleKey.data);
            ScatterEntry* table = (ScatterEntry*)mgr2->stringMap.entries;
            if (table) {
                ScatterEntry* e = &table[hash2 & (mgr2->stringMap.capacity - 1)];
                if (e->next) {
                    while (e->key != idleKey.data) {
                        e = e->next;
                        if (e == (ScatterEntry*)mgr2->stringMap.sentinel) {
                            goto done2;
                        }
                    }
                    seq2 = e->val;
                }
            }
        done2:;
        }
        SetRef((RefObj**)&this->idle, seq2);
    }

    ImageSpaceModifierInstanceForm* resource = ImageSpaceModifierInstanceForm_CreateInstance(g_strSkillMenuTransition);  // src: GUESS (low)
    SetRef((RefObj**)&this->transitionImageSpaceMod, (RefObj*)resource);

    UI3DSceneManager_AddImageSpaceMod((char*)UI3DSceneManager_pInstance, &this->transitionImageSpaceMod);

    uint32_t demandParams[3];  // src: GUESS (low)
    demandParams[0] = 0;
    demandParams[1] = 3;
    demandParams[2] = 0x1010001;
    BSModelDB_Demand_c92c0(g_pszInterfaceINTPerkStars01Nif, (char**)&this->starsNode, demandParams);

    float scale = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(fStatsStarScale), kMask_AllA));  // src: GUESS (low)
    this->starsNode->local.scale = scale;

    uint32_t demandParams2[3];  // src: GUESS (low)
    demandParams2[0] = 0;
    demandParams2[1] = 3;
    demandParams2[2] = 0x1010001;
    BSModelDB_Demand_c92c0(g_pszInterfaceINTPerkLine01Nif, (char**)&this->linesNode, demandParams2);

    return AppResourceCaching_Resume();
}

// sub_140983b30  name: StatsMenu::Create  // src: GUESS (confidence: medium) (allocates sizeof(StatsMenu) = 0x328, then post-processes)
// Allocates 0x328 bytes via MM vtable slot 0x50 under a TLS tag scope (0x46), post-processes via sub_140975ff0.
// static
StatsMenu* StatsMenu::Create() {
    SKD_FN(140983b30);
    unsigned* tag = (unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tag);  // src: GUESS (medium)
    StatsMenu* menu = (StatsMenu*)((void* (*)(void*, unsigned, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(GMemory_pGlobalHeap, 0x328, 0);  // src: GUESS (medium)
    if (menu)
        menu = menu->Construct();  // src: GUESS (low)
    return menu;  // src: GUESS (low)
}

// sub_1409796c0  name: StatsMenu::UpdateConstellationAnims  // src: GUESS (confidence: low) (builds an ActorValueInfo functor from self state, then iterates the self+0x2c0 callback array until )
// sub_1409796c0: builds a UpdateConstellationAnims functor from self->[0x1c0]/[0x50] state, then invokes it over the self->[0x2c0] pointer array until a callback returns non-1.
long long StatsMenu::UpdateConstellationAnims() {
    SKD_FN(1409796c0);
    Struct_1409796c0_self* self = (Struct_1409796c0_self*)this;
    Functor_1409796c0 functor;  // src: GUESS (medium)
    unsigned int avIndex = self->selectedTree;  // src: GUESS (medium)
    unsigned int avId = 0xb;  // src: GUESS (medium)
    if (g_StatsMenu_flag) {
        if (!avIndex) {
            functor.vt = (void**)UpdateConstellationAnims_vftable;
            functor.val = ((ActorValueInfo * (*)(unsigned int)) ActorValueList_GetActorValueInfo)(0x9e);
            goto L12;
        }
        unsigned int altId = 0x9f;  // src: GUESS (low)
        if (avIndex != 1) altId = 0xb;
        avId = altId;
    } else if (avIndex < self->skillTreeCount) {
        avId = ((unsigned int*)(self->skillTrees))[avIndex];
    }
    functor.vt = (void**)UpdateConstellationAnims_vftable;
    if (avId == 0xa4)  // 0xa4 is treated as "no value" by the callee
        functor.val = 0;
    else
        functor.val = ((ActorValueInfo * (*)(unsigned int)) ActorValueList_GetActorValueInfo)(avId);
L12: {
    // count of callbacks, then the last callback result
    long long callResult = self->callResult;  // src: GUESS (medium)
    if ((unsigned int)callResult) {
        void** cbIt = (void**)self->statsNodes;  // src: GUESS (medium)
        void** cbEnd = cbIt + (unsigned int)callResult;  // src: GUESS (medium)
        for (; cbIt != cbEnd; ++cbIt) {
            callResult = (*(int (**)(void*, void*))functor.vt)(&functor, *cbIt);
            if ((int)callResult != 1)
                break;
        }
    }
    return callResult;  // src: GUESS (low)
}
}

// sub_14097f8b0  name: StatsMenu::HasUnmetPerkRequirements  // src: GUESS (confidence: low) (called from StatsMenu::ProcessMessage; walks skill perk-tree nodes via HasPerk and TESCondition::IsT)
// sub_14097f8b0: gated list scan over a1 state; returns true if some node failed the predicate.
bool StatsMenu::HasUnmetPerkRequirements() {
    SKD_FN(14097f8b0);
    bool result = false;  // src: GUESS (high)
    if (this->menuState == 1) {
        StatsNode* node = this->statsNode;  // src: GUESS (low)
        if (node && (int)node->nodeType == 0) {
            unsigned int index = this->selectedTree;  // src: GUESS (low)
            unsigned int valueId = 0xb;  // src: GUESS (low)
            if (g_StatsMenu_flag) {
                if (index) {
                    if (index == 1) valueId = 0x9f;
                } else {
                    valueId = 0x9e;
                }
            } else if (index < this->skillTrees.size) {
                valueId = *ARRAY_ELEMENT(unsigned int, this->skillTrees.data, index);
            }
            BGSSkillPerkTreeNode* perkTree = ActorValueList_GetActorValueInfo(valueId)->perkTree;
            int rank = ((StatsNode*)this->statsNode)->perkNodeIndex;  // src: GUESS (low)
            Blk blk;  // src: GUESS (medium)
            ((char* (*)(void* blk /* src: GUESS (low) */))BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor)(&blk);
            long long lastNode = 0;  // src: GUESS (low)
            blk.v16 = 0;
            blk.v17 = rank;
            ((int (*)(BGSSkillPerkTreeNode* perkTree /* src: GUESS (low) */, void* blk /* src: GUESS (low) */))BGSSkillPerkTreeNode_ForEachNode_GetPerkNode)(perkTree, &blk);
            unsigned int passCount = 0;  // src: GUESS (medium)
            unsigned int nodeCount = 0;  // src: GUESS (medium)
            if (blk.v16) {
                Struct_14097f8b0_entry* entry = (blk.v16)->unk40;  // src: GUESS (low)
                if (entry) {
                    bool stopped = false;  // src: GUESS (medium)
                    do {
                        if (!stopped) {
                            if (Actor_HasPerk((char*)g_pPlayer, (char*)entry))
                                ++passCount;
                            else
                                stopped = true;
                            lastNode = (long long)entry;
                        }
                        entry = entry->nextPerk;
                        ++nodeCount;
                    } while (entry);
                    if (lastNode && TESCondition_IsTrue_a6e20((void*)(lastNode + 0x58), g_pPlayer, nullptr)) {
                        result = passCount < nodeCount;
                    }
                }
            }
        }
    }
    return result;
}
