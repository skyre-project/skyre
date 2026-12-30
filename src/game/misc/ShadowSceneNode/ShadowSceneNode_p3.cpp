// ShadowSceneNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ShadowSceneNode.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ShadowSceneNode.cpp.
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/BSShadowParabolicLight.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiCullingProcess.h"
#include "types/ShadowSceneNode.h"
#include "types/BSGeometryListCullingProcess.h"
#include <stddef.h>
#include "types/NiPointLight.h"
#include "types/NiAVObject.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "types/BSLight.h"
#include <intrin.h>
#include "types/NiNode.h"
#include "types/BSPortalGraph.h"
#include "field_vcall_fixed_strings_ref.h"
#include <windows.h>
#include "types/Struct_140222820.h"
#include "types/NiLight.h"
#include <string.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include "types/NiDirectionalLight.h"
#include "types/BSShadowLight.h"
#include "types/BSShadowDirectionalLight.h"
#include "types/BSShaderProperty.h"
#include "types/BSGeometry.h"
#include "skd_ints.h"
#include "types/BSCullingProcess.h"
#include "ni_math.h"
#include "types/Struct_140fe5010.h"
#include "types/BSMultiBoundShape.h"
#include "types/BSSimpleDListNode.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14150d240_it: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14150d240_it {
    unsigned char _pad_0[0x40];
    void* light;  // 40  src: GUESS (low)
};
}

namespace {
// Struct_14150c7b0_block: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14150c7b0_block {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x7];           // 01  src: SHAPE (embedded object: address only)
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_14150c7b0_block) == 0x30, "Struct_14150c7b0_block layout");
}

namespace {
// Struct_14150e400_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14150e400_obj {
    unsigned char _pad_0[0x528];
    unsigned char unk528[0x8];  // 528  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14150e400_obj) == 0x530, "Struct_14150e400_obj layout");
}

namespace {
// Struct_14150f3d0_lightObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14150f3d0_lightObj {
    unsigned char _pad_0[0x110];
    double ambientColor;                      // 110  src: GUESS (low)
    unsigned int unk118;                // 118
    unsigned char diffuse[0x8];          // 11C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiDirectionalLight)
    unsigned int unk124;                // 124
};
static_assert(sizeof(Struct_14150f3d0_lightObj) == 0x128, "Struct_14150f3d0_lightObj layout");
}

namespace {
// Struct_14150f580_allocNiLight: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14150f580_allocNiLight {
    unsigned char _pad_0[0x110];
    double ambientColor;                      // 110  src: GUESS (low)
    int unk118;                         // 118
    unsigned char diffuse[0x8];          // 11C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiDirectionalLight)
    int unk124;                         // 124
};
static_assert(sizeof(Struct_14150f580_allocNiLight) == 0x128, "Struct_14150f580_allocNiLight layout");
}

namespace {
// Struct_14150f710_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14150f710_rec {
    unsigned char _pad_0[0x48];
    char* light;  // 48  src: GUESS (low) (field of BSLight)
};
static_assert(sizeof(Struct_14150f710_rec) == 0x50, "Struct_14150f710_rec layout");
}

namespace {
// Struct_1415120a0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415120a0_node {
    unsigned char _pad_0[0x118];
    char* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1415120a0_node) == 0x128, "Struct_1415120a0_node layout");
}

namespace {
// Struct_14150d240_lightList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14150d240_lightList {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14150d240_lightList) == 0x14, "Struct_14150d240_lightList layout");
}

namespace {
struct Struct_1415120a0_rtti;
}

// Opaque_14150e500_childNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14150e500_childNode;

// Opaque_141511ff0_geom: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141511ff0_geom;

namespace {
// Struct_14150d240_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14150d240_obj {
    unsigned char _pad_0[0x138];
    long long unk138;  // 138
};
static_assert(sizeof(Struct_14150d240_obj) == 0x140, "Struct_14150d240_obj layout");
}

namespace {
// Struct_1415120a0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415120a0_rtti {
    unsigned char _pad_0[0x8];
    Struct_1415120a0_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415120a0_rtti) == 0x10, "Struct_1415120a0_rtti layout");
}
extern "C" void BSCullingProcess_ClearSharedMap(void*);  // 140fee8a0
extern "C" unsigned char DAT_1420d6970;
extern "C" long long DAT_1433d3d28;
extern "C" float DAT_1433d4c38;
extern "C" float DAT_1433d4c40;
extern "C" float DAT_1433d4c3c;
extern "C" float DAT_1420d6818;
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" void BSTArray_NiPointer_NiAVObject_Add(void* a, NiAVObject* obj);  // 140222820
namespace {
// Struct_14150d240_nodeList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14150d240_nodeList {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int endCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14150d240_nodeList) == 0x20, "Struct_14150d240_nodeList layout");
}
extern "C" long long BSLight_RemoveFromPortalGraph(BSLight*);  // 1415772e0
extern "C" long long BSTArray_RemoveRange_14530(long long, unsigned int, unsigned int);  // 141514530
extern "C" void sub_141516f70(void*);
extern "C" void BSPortalGraph_DetachAlwaysRenderChild(BSPortalGraph*, void*);  // 140fda4e0
namespace {
struct LockHold {
    unsigned* l;
    LockHold(void* src) { BSAutoLock_BSSpinLock_ctor(&l, src); }
    ~LockHold() {
        if (l) LockLeaveRaw(l);
    }
};
struct TagScope_14150e1f0 {
    unsigned* p;
    unsigned old;
    TagScope_14150e1f0(unsigned v) {
        p = &tls_memContext;
        old = *p;
        *p = v;
    }
    ~TagScope_14150e1f0() { *p = old; }
};
}
extern "C" void sub_14150e330(ShadowSceneNode* self, BSLight* light);
extern "C" unsigned int DAT_14369a278;
extern "C" void BSTArray_PushRefPtr(long long* arr, BSLight* item);  // 1415123a0
namespace {
struct Guard {
    void* p;
    Guard(void* lock /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
    ~Guard() {
        void* v = p;  // src: GUESS (low)
        if (v) {
            _mm_lfence();
            if (((clib::BSSpinLock*)v)->owningThread == (int)GetCurrentThreadId()) {
                if (*((int*)v + 1) == 1) {
                    ((clib::BSSpinLock*)v)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)v)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)v)->lockCount);
                }
            }
        }
    }
};
}
extern "C" char* DAT_1420d68b0;
extern "C" void BSLight_RemoveAllGeometry(BSLight*);  // 141576870
extern "C" void sub_141512540(void*, BSLight*, void*, unsigned char);
extern "C" void ShadowSceneNode_UpdateLightPortalVisibility(void*, BSLight*, void*, unsigned char);  // 141513290
extern "C" char* BSPortalGraph_GetAlwaysRenderAt(char* a, char* b);  // 140fda6c0
extern "C" unsigned int BSPortalGraph_GetAlwaysRenderArrayCount(char* a);  // 140fda6e0
extern "C" void BSLight_AddObject(BSLight* self, long long* a, void* b, char c);  // 141576390
namespace {
struct SpinLockGuard {
    volatile unsigned long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        volatile unsigned long* p = lock;
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&p[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&p[1]);
                }
            }
        }
    }
};
}
namespace {
// Struct_14150e680_guardSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14150e680_guardSlot {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14150e680_guardSlot) == 0x8, "Struct_14150e680_guardSlot layout");
}
struct BSLight;
extern "C" NiLight* NiDirectionalLight_Ctor(NiDirectionalLight* self);  // 140f04570
extern "C" char DAT_14331d6f0[];
extern "C" char DAT_14331d6f8[];
extern "C" float BSLight_GetLuminanceAtPoint(void* obj, __int64 callCtx /* src: GUESS (low) */, __int64 callCtx2 /* src: GUESS (low) */);  // 141576ca0
extern "C" unsigned short BSLight_TestFrustumCull(char* self, NiCullingProcess* vol);  // 141575d20
extern "C" void BSShaderPropertyLightData_RemoveGeometryFromLights(void*, BSGeometry*);  // 141568f90
extern "C" void ShadowSceneNode_UnlinkChildLights(ShadowSceneNode* self, NiNode* node);  // 141511ff0
extern "C" char DAT_14331c660[];
namespace {
// Struct_1415121a0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415121a0_list {
    void* lights;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1415121a0_list) == 0x18, "Struct_1415121a0_list layout");
}
struct NiAVObject;
struct NiUpdateData;
namespace {
// Struct_14150cd30_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14150cd30_target_2 {
    unsigned char _pad_0[0x128];
    unsigned char radius[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiPointLight)
};
static_assert(sizeof(Struct_14150cd30_target_2) == 0x130, "Struct_14150cd30_target_2 layout");
}
namespace {
// Struct_14150cd30_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14150cd30_target {
    unsigned char _pad_0[0x130];
    unsigned int unk130;  // 130
};
static_assert(sizeof(Struct_14150cd30_target) == 0x134, "Struct_14150cd30_target layout");
}
namespace {
struct Struct_14150cd30_rtti;
struct Struct_14150cd30_rtti2;
}
// Opaque_14150cd30_childNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14150cd30_childNode;
// Opaque_14150cd30_zeroArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14150cd30_zeroArg;
namespace {
// Struct_14150cd30_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14150cd30_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14150cd30_node) == 0x128, "Struct_14150cd30_node layout");
}
namespace {
// Struct_14150cd30_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14150cd30_rtti {
    unsigned char _pad_0[0x8];
    Struct_14150cd30_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14150cd30_rtti) == 0x10, "Struct_14150cd30_rtti layout");
}
namespace {
// Struct_14150cd30_rtti2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14150cd30_rtti2 {
    unsigned char _pad_0[0x8];
    Struct_14150cd30_rtti2* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14150cd30_rtti2) == 0x10, "Struct_14150cd30_rtti2 layout");
}
namespace {
struct Params {
    uint8_t b0;
    uint8_t b1;
    uint8_t b2;
    uint8_t b3;
    uint8_t b4;
    uint8_t b5;
    uint8_t pad6[2];
    float f8;
    float fC;
    float f10;
    uint32_t u14;
    uint32_t u18;
    uint32_t pad1C;
    __m128 v20;
};
}
extern "C" char DAT_14331d7f0[];
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" unsigned int ShadowSceneNode_AddAllLightsFromNode_Recurse(ShadowSceneNode* self, Struct_14150cd30_node* node /* src: GUESS (medium) */, float val /* src: GUESS (medium) */);
struct ShadowSceneNode;
extern "C" long long* ShadowSceneNode_ProcessQueuedLights(long long self, BSCullingProcess* camera);  // 14150d410
struct NiLight;
extern "C" float BSLight_ComputeLightContribution(BSLight* light, void* point, void* viewer, NiLight* ignored);  // 141576db0
// 141576db0: the light it gives there
namespace {
__forceinline float Larger(float a, float b) { return a > b ? a : b; }
__forceinline float Smaller(float a, float b) { return a < b ? a : b; }
__forceinline float Brightest(const clib::NiColor& color) { return Larger(Larger(color.blue, color.green), color.red); }
}
struct BSMultiBoundShape;
struct BSOcclusionShape;
// Opaque_14052c760_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052c760_a3;
extern "C" bool BSMultiBoundShape_VisibleAgainstActiveOccluders(BSMultiBoundShape* self, void* p2, void* akCuller, BSOcclusionShape* apOccluder);  // 140fe5010
namespace {
// Struct_141511070_lightRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141511070_lightRef {
    unsigned char _pad_0[0x48];
    char* lightObj;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_141511070_lightRef) == 0x50, "Struct_141511070_lightRef layout");
}
namespace {
// Struct_141511070_lightObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141511070_lightObj {
    unsigned char _pad_0[0xA0];
    float x;                        // A0  src: GUESS (medium)
    float y;                        // A4  src: GUESS (medium)
    float z;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x48];
    unsigned char flags;  // F4  src: GUESS (low) (field of NiLight)
    unsigned char _pad_F5[0x27];
    float red;                       // 11C  src: GUESS (low)
    float green;                       // 120  src: GUESS (low)
    float blue;                       // 124  src: GUESS (low)
    float radius;                       // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x8];
    float fade;  // 134  src: GUESS (low) (field of NiLight)
};
static_assert(sizeof(Struct_141511070_lightObj) == 0x138, "Struct_141511070_lightObj layout");
}
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_1433d4110[];
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
inline float Sqrt(float v) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v))); }
inline float Max(float a, float b) { return a > b ? a : b; }
inline float Min(float a, float b) { return a < b ? a : b; }
}
struct BSGeometry;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// sub_14150c710  name: ShadowSceneNode::PreOnVisible  // src: LE_MAP (?PreOnVisible@ShadowSceneNode@@QAEXAAVBSCullingProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14150c710: caches a1[0x218] byte and a2[0x18] qword into globals, computes a float lerp into DAT_1433d4c38.
unsigned long long ShadowSceneNode::PreOnVisible(NiCullingProcess* process /* src: GUESS (medium) */) {
    SKD_FN(14150c710);
    BSCullingProcess_ClearSharedMap(process);
    long long cameraBits = (long long)process->camera;  // src: GUESS (medium) camera pointer, stored as raw qword
    unsigned char sceneGraphIndex = this->sceneGraphIndex;  // src: GUESS (high)
    g_TESWaterSystem_UpdateWaterSystem_flag = sceneGraphIndex;
    g_pNiCamera = cameraBits;
    g_ShadowSceneNode_float = (g_ShadowSceneNode_float_3 - g_ShadowSceneNode_float_2) * g_Sky_Update_float + g_ShadowSceneNode_float_2;
    return sceneGraphIndex;  // src: GUESS (low)
}

// sub_14150c780  name: ShadowSceneNode::CopyToStackFrame  // src: GUESS (confidence: low) (stack-allocates 0x30228 bytes, memcpy-style copies from src, returns buffer; caller is RenderWorld)
// Stack-allocates a 0x30228-byte frame, copies (0x30228-0x30) bytes from a2 into it, returns the buffer.
char* ShadowSceneNode::CopyToStackFrame(BSGeometryListCullingProcess* src /* src: GUESS (medium) */) {
    SKD_FN(14150c780);
    char buf[0x30228];  // src: GUESS (medium)
    crt_memcpy(buf, src, (size_t)(unsigned)(0x30228 - 0x30));
    return buf;
}

// sub_14150c7b0  name: ShadowSceneNode::AddLight  // src: LE_MAP (?AddLight@ShadowSceneNode@@QAEPAVBSLight@@PAVNiLight@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14150c7b0 -- build a 0x30-byte option block {flag=c, 0,0,1,1, 1, 1.0f, 1.0f, 5.0f, 0, 0..}
// on the stack and forward to sub_14150c810(a, src, &block) (rdx passed through).
void* ShadowSceneNode::AddLight(NiPointLight* data /* src: GUESS (low) */, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(14150c7b0);
    char block[0x30];  // src: GUESS (medium) option block passed to AddLight
    float five = 5.0f;  // src: GUESS (low) constant stored at block+0x10
    block[0] = flag;
    ((Struct_14150c7b0_block*)block)->unk10 = five;
    ((Struct_14150c7b0_block*)block)->unk20 = 0;
    ((Struct_14150c7b0_block*)block)->unk28 = 0;
    *(unsigned*)((Struct_14150c7b0_block*)block)->unk01 = 0x1010000;
    block[5] = 1;
    ((Struct_14150c7b0_block*)block)->unk08 = 0x3f800000;
    ((Struct_14150c7b0_block*)block)->unk0C = 0x3f800000;
    ((Struct_14150c7b0_block*)block)->unk18 = 0;
    return this->AddLight(data, (Opaque_14150c810_params__p*)block);
}

// sub_14150cf20  name: ShadowSceneNode::AddObject  // src: LE_MAP (?AddObject@ShadowSceneNode@@QAEXPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 6.3)
// sub_14150cf20 -- if obj && !(obj->+0xf4 & 1): under scoped recursive lock (self+0x1f8) and alloc-tag 0x20: sub_140222820(self+0x1c8, obj).
void ShadowSceneNode::AddObject(NiAVObject* obj /* src: GUESS (medium) */) {
    SKD_FN(14150cf20);
    if (obj != nullptr) {
        // flags byte at +0xF4; bit 0 marks the object as excluded
        if ((*((unsigned char*)&obj->flags) & 1) == 0) {
            LockGuard g((char*)&this->objectListLock);  // src: GUESS (low)
            {
                TagScope tag(0x20);  // src: GUESS (low)
                BSTArray_NiPointer_NiAVObject_Add(&this->objectList1, obj);
            }
        }
    }
}

// sub_14150d240  name: ShadowSceneNode::RemoveQueuedLight  // src: LE_MAP (?RemoveQueuedLight@ShadowSceneNode@@QAEXABV?$NiPointer@VBSLight@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14150d240 - unregister an object from a manager's lists
long long ShadowSceneNode::RemoveQueuedLight(long long* objRef /* src: GUESS (medium) */) {
    SKD_FN(14150d240);
    Struct_14150d240_lightList* lightList = (Struct_14150d240_lightList*)&this->activeLights.data;  // src: GUESS (medium) activeLights, swapped to shadow list below
    long long retval;  // src: GUESS (low)
    char isShadow = ((BSLight*)(*objRef))->IsShadowLight();  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (medium)
    if (isShadow) {
        lightList = (Struct_14150d240_lightList*)&this->activeShadowLights.data;
        for (long long slotIndex = 0; (unsigned int)slotIndex < this->shadowLightsAccum.size; slotIndex = (unsigned int)(slotIndex + 1))  // src: GUESS (medium)
        {
            s64* slot = &((s64*)this->shadowLightsAccum.data)[(unsigned int)slotIndex];  // src: GUESS (medium)
            retval = *objRef;
            if (*slot == *objRef)
                *slot = 0;
        }
    }
    BSLight* light = (BSLight*)(*objRef);  // src: GUESS (medium)
    BSLight* obj = (BSLight*)*objRef;  // src: GUESS (medium)
    if (!*(long long*)&((BSLight*)(*objRef))->objectNode) {
        retval = (long long)this->portalGraph;
        if ((long long)light->portalGraph == retval) {
            if (retval) {
                retval = BSLight_RemoveFromPortalGraph(light);  // src: GUESS (low)
                obj = (BSLight*)*objRef;
            }
        }
    }
    Struct_14150d240_nodeList* nodeList = (Struct_14150d240_nodeList*)obj->lensFlareData;  // src: GUESS (low)
    if (nodeList) {
        long long it = 0;  // src: GUESS (medium)
        if (nodeList->endCount)
            it = nodeList->entries;
        while (true) {
            long long endCount = nodeList->endCount;  // src: GUESS (medium)
            retval = (unsigned int)endCount ? nodeList->entries + 8 * endCount : 0LL;
            if (it == retval)
                break;
            BSShadowParabolicLight* refCounter = *(BSShadowParabolicLight**)&((Struct_14150d240_it*)(*(long long*)it))->light;  // src: GUESS (medium) [retyped vcall BSShadowParabolicLight: GUESS (confidence: medium), read off the code]
            if (refCounter) {
                *(long long*)&((Struct_14150d240_it*)(*(long long*)it))->light = 0;
                if (_InterlockedExchangeAdd((volatile long*)refCounter + 2, -1) == 1)
                    refCounter->DeleteThis();
            }
            it += 8;
        }
    }
    unsigned int count = lightList->count;  // src: GUESS (medium)
    unsigned int foundIndex = 0xFFFFFFFF;  // src: GUESS (medium)
    if (count) {
        do {
            retval = index;
            if (foundIndex != 0xFFFFFFFF)
                break;
            foundIndex = index;
            retval = *objRef;
            long long scanIndex = index++;  // src: GUESS (low)
            if (((long long*)(*(long long*)lightList))[scanIndex] != *objRef)
                foundIndex = 0xFFFFFFFF;
        } while (index < count);
    }
    if (foundIndex < count)
        return BSTArray_RemoveRange_14530((long long)lightList, foundIndex, 1u);
    return retval;  // src: GUESS (low)
}

// sub_14150e1f0  name: ShadowSceneNode::RemoveObject  // src: FO4_PDB (order: between 14150e090 and 14150e500; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 176, here 253)
// sub_14150e1f0 -- under lock (this+0x1f8, sub_140199fa0 hold) and alloc-tag scope 0x20: sub_141516f70(item);
// sub_140222820(this+0x1b0, item); if (a && this->+0x228) call sub_140fda4e0 ((BSPortalGraph*)b) / sub_140fda870 ((BSPortalGraph*)(!b)) on (this->+0x228, item).
void ShadowSceneNode::RemoveObject(NiNode* item, bool updatePortals /* src: GUESS (low) */, bool insert /* src: GUESS (low) */) {
    SKD_FN(14150e1f0);
    LockHold lh(&this->objectListLock);  // lock at +0x1f8
    if (item) {
        TagScope_14150e1f0 scope(0x20);
        sub_141516f70(item);
        BSTArray_NiPointer_NiAVObject_Add(&this->litGeometry, item);  // +0x1b0 array
        if (updatePortals && this->portalGraph) {
            if (insert)
                BSPortalGraph_DetachAlwaysRenderChild(this->portalGraph, item);
            else
                this->portalGraph->DetachQAlwaysRenderChild(item);
        }
    }
}

// sub_14150e300  name: ShadowSceneNode::UpdateLight  // src: LE_MAP (?UpdateLight@ShadowSceneNode@@QAEXPAVNiLight@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 7.2)
// sub_14150e300 -- if sub_14150f710(a) yields an object, forward (a, obj) to sub_14150e330.
void ShadowSceneNode::UpdateLight(NiPointLight* light /* src: GUESS (low) */) {
    SKD_FN(14150e300);
    BSLight* obj = this->FindLightRecord(light);  // src: GUESS (medium)
    if (obj != 0) sub_14150e330(this, obj);
}

// sub_14150e330  name: ShadowSceneNode::EnqueueLightLocked  // src: GUESS (confidence: low) (guarded push to unk190 under lightQueueLock)
// Scoped recursive-lock acquire on this+0x1a8 with TLS tag 0x41 around sub_1415123a0 (guarded enqueue).
void ShadowSceneNode::EnqueueLightLocked(BSLight* light /* src: GUESS (medium) */) {
    SKD_FN(14150e330);
    if (light) {
        // lightQueueLock guards the lightQueueUpdate light queue
        Guard g(&this->lightQueueLock);  // src: GUESS (medium)
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
        int* tlsFlag = (int*)&tls[g_tls_index]->memContext;  // src: GUESS (medium)
        int savedFlag = *tlsFlag;  // src: GUESS (medium)
        // TLS tag 0x41 is held while the array push runs (BSTArray_PushRefPtr)
        *tlsFlag = 0x41;
        BSTArray_PushRefPtr((long long*)&this->lightQueueUpdate, light);
        *tlsFlag = savedFlag;
    }
}

// sub_14150e400  name: ShadowSceneNode::UpdateQueuedLight  // src: FO4_PDB (?UpdateQueuedLight@ShadowSceneNode@@QEAAXPEAVBSLight@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14150e400 -- route an object `obj` through the owner `self`: when obj says (vslot 3) it is
// not a proxy, or the owner has a non-empty pending list (+0x228 -> +0x50), either hand it to
// sub_141576870 (flag bit 0 of obj->+0x48->+0xf4 set, or its float +0x134 below 0.05) or
// record the owner list on obj (+0x120) and dispatch through sub_141512540 / sub_141513290 with
// a "is the primary" flag (obj+0x46 set and self == DAT_1420d68b0).
void ShadowSceneNode::UpdateQueuedLight(BSLight* obj /* src: GUESS (medium) */) {
    SKD_FN(14150e400);
    typedef char (*Fn)(void*);
    if (!obj->IsShadowLight() || (this->portalGraph && (int)this->portalGraph->rooms.size != 0)) {
        NiLight* d = obj->light;  // src: GUESS (low) (object at +0x48, flags at +0xf4)
        if ((*(char*)&d->flags & 1) || 0.05f > d->fade) {
            BSLight_RemoveAllGeometry(obj);
            return;
        }
        obj->portalGraph = this->portalGraph;
        unsigned char primary = (obj->dynamic && ((char*)this) == g_pMainShadowSceneNode) ? 1 : 0;  // src: GUESS (medium) (true when this is the primary owner)
        Struct_140222820* sub = (Struct_140222820*)((Struct_14150e400_obj*)obj)->unk528;  // src: GUESS (low) (sub-object at +0x528)
        if (obj->IsShadowLight() && sub != 0) {
            sub_141512540(this, obj, sub, primary);
            return;
        }
        ShadowSceneNode_UpdateLightPortalVisibility(this, obj, 0, primary);
    }
}

// sub_14150e500  name: ShadowSceneNode::UpdateLightHavokCaster  // src: FO4_PDB (ShadowSceneNode::UpdateLightHavokCaster, loose hash (mnemonics + operand kinds), unique on both sides)
// Iterates two entry tables on a1, calling sub_141576390 on each non-null entry against a2.
long long ShadowSceneNode::UpdateLightHavokCaster(BSLight* collector /* src: GUESS (low) */) {
    SKD_FN(14150e500);
    long long count;  // src: GUESS (low)
    unsigned int childIdx = 0;  // src: GUESS (medium)
    unsigned int portalIdx = 0;  // src: GUESS (medium)
    BSLight_RemoveAllGeometry(collector);
    if (this->children.freeIdx) {
        do {
            NiAVObject* /* src: FO4_PDB */ child = (NiAVObject*)((char**)this->children.data)[(size_t)childIdx];  // src: GUESS (medium)
            if (child) {
                Opaque_14150e500_childNode* childNode = (Opaque_14150e500_childNode*)child->AsNode();  // src: GUESS (low)
                if (childNode)
                    BSLight_AddObject(collector, (long long*)childNode, 0, 0);
            }
            count = this->children.freeIdx;
            ++childIdx;
        } while (childIdx < (unsigned int)count);
    }
    BSPortalGraph* portal = this->portalGraph;  // src: GUESS (low)
    if (portal) {
        count = BSPortalGraph_GetAlwaysRenderArrayCount((char*)portal);  // src: GUESS (low)
        if ((unsigned int)count) {
            do {
                NiAVObject* entry = (NiAVObject*)BSPortalGraph_GetAlwaysRenderAt((char*)this->portalGraph, (char*)(unsigned long long)portalIdx);  // src: GUESS (low)
                if (entry)
                    BSLight_AddObject(collector, (long long*)entry, 0, 0);
                ++portalIdx;
                count = BSPortalGraph_GetAlwaysRenderArrayCount((char*)this->portalGraph);  // src: GUESS (low)
            } while (portalIdx < (unsigned int)count);
        }
    }
    return count;  // src: GUESS (low)
}

// sub_14150e5e0  name: ShadowSceneNode::QueueLight  // src: GUESS (confidence: medium) (looks up an item by key, then pushes it into an array under lightQueueLock spinlock)
// sub_14150e5e0: fetch item via sub_14150f710 and push to array under spinlock at +0x1A8
void ShadowSceneNode::QueueLight(NiPointLight* key /* src: GUESS (low) */) {
    SKD_FN(14150e5e0);
    // callee takes a raw char* object pointer; the cast does not change the value
    BSLight* item = this->FindLightRecord(key);  // src: GUESS (medium)
    if (item) {
        SpinLockGuard guard((volatile unsigned long*)&this->lightQueueLock);  // src: GUESS (medium)
        BSTArray_PushRefPtr((long long*)&this->lightQueueUpdate, item);
    }
}

// sub_14150e680  name: ShadowSceneNode::AddLightToQueue  // src: GUESS (confidence: medium) (takes a BSAutoLock on lightQueueLock, appends item to the array at +0x190, then releases the lock)
// Recursive-lock release of a per-thread slot at self+0x1a8 after registering item at self+0x190.
void ShadowSceneNode::AddLightToQueue(BSLight* item /* src: GUESS (medium) */) {
    SKD_FN(14150e680);
    if (!item)
        return;
    Struct_14150e680_guardSlot* guard = 0;  // src: GUESS (medium) BSAutoLock guard storage
    BSAutoLock_BSSpinLock_ctor(&guard, &this->lightQueueLock);
    BSTArray_PushRefPtr((long long*)&this->lightQueueUpdate, item);
    Struct_14150e680_guardSlot* guardSlot = guard;  // src: GUESS (medium) per-thread lock record: owner thread id at +0, recursion count at +4
    if (guardSlot) {
        _mm_lfence();
        if (*(volatile long*)&guardSlot->owningThread == (long)GetCurrentThreadId()) {
            if (*(volatile long*)&guardSlot->lockCount == 1) {
                // last recursion level: clear owner, then drop count
                guardSlot->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&guardSlot->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guardSlot->lockCount);
            }
        }
    }
}

// sub_14150f340  name: sub_14150f340 -> ShadowSceneNode::RemoveActiveLights  // src: GUESS (confidence: medium) (walks activeLights, removes each, then RemoveAllLights)
void ShadowSceneNode::RemoveActiveLights(bool clearLights /* src: GUESS (low) */, bool keepAll /* src: GUESS (low) */) {
    SKD_FN(14150f340);
    if (clearLights) {
        // walk activeLights and enqueue each non-null light for removal
        void** it;  // src: GUESS (medium) iterator over activeLights
        if (this->activeLights.size)
            it = (void**)this->activeLights.data;
        else
            it = 0;
        for (;;) {
            unsigned count = this->activeLights.size;  // src: GUESS (medium) element count
            void** end = count ? (void**)this->activeLights.data + count : 0;  // src: GUESS (medium) end iterator
            if (it == end)
                break;
            if (*it)
                sub_14150e330(this, (BSLight*)*it);
            ++it;
        }
        // keepAll skips the final full clear
        if (!keepAll)
            this->RemoveAllLights();
    }
}

// sub_14150f3d0  name: ShadowSceneNode::SetSunLight  // src: FO4_PDB (ShadowSceneNode::SetSunLight, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 2, other 0)
// sub_14150f3d0: release self->+0x200, then build/attach a 0x140 object and dispatch via vtbl+0x10 (with optional +0x210 tail call)
long long ShadowSceneNode::SetSunLight(char* lightObj /* src: GUESS (medium) */) {
    SKD_FN(14150f3d0);
    char** oldSunLight = (char**)this->sunLight;  // src: GUESS (high)
    BSLight* newSunLight = 0;  // src: GUESS (high)
    if (oldSunLight) {
        // release the previous sun light through its vtable deleting dtor
        ((PolymorphicObject*)oldSunLight)->DeletingDtor(1);
        this->sunLight = 0;
    }
    if (!lightObj) {
        // no caller-supplied light: create a 0x158 NiDirectionalLight and initialise its fields
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSLight* dirLightMem = (BSLight*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x158, 0, 0);  // src: GUESS (medium)
        if (dirLightMem)
            lightObj = (char*)NiDirectionalLight_Ctor((NiDirectionalLight*)dirLightMem);
        else
            lightObj = 0;
        ((Struct_14150f3d0_lightObj*)lightObj)->ambientColor = *(double*)NiColor_BLACK;
        ((Struct_14150f3d0_lightObj*)lightObj)->unk118 = *(unsigned*)g_TESObjectLIGH_GenDynamic_float;
        *(double*)((Struct_14150f3d0_lightObj*)lightObj)->diffuse = *(double*)NiColor_BLACK;
        ((Struct_14150f3d0_lightObj*)lightObj)->unk124 = *(unsigned*)g_TESObjectLIGH_GenDynamic_float;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSLight* wrapperMem = (BSLight*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, 0);  // src: GUESS (medium)
        if (wrapperMem)
            newSunLight = wrapperMem->Construct();
        this->sunLight = newSunLight;
        char** o = (char**)newSunLight;  // src: GUESS (medium)
        // dispatch the new light's vtbl+0x10 slot with the light object
        return ((long long (*)(char**, char*))(*(const BSLight_vtbl**)o)->SetLight)(o, lightObj);
    }
    // caller supplied a light: create the 0x140 sun light and dispatch to it
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSLight* sunMem = (BSLight*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, 0);  // src: GUESS (medium)
    if (sunMem)
        newSunLight = sunMem->Construct();
    this->sunLight = newSunLight;
    long long result = ((long long (*)(char*, char*))(*(const BSLight_vtbl**)newSunLight)->SetLight)((char*)newSunLight, lightObj);  // src: GUESS (medium)
    // optional tail dispatch through the shadow directional light, if present
    char** shadowDir = (char**)this->sunShadowDirLight;  // src: GUESS (medium)
    if (shadowDir)
        return ((long long (*)(char**, char*))(*(const BSLight_vtbl**)shadowDir)->SetLight)(shadowDir, lightObj);
    return result;
}

// sub_14150f580  name: ShadowSceneNode::SetCloudSunLight  // src: FO4_PDB (ShadowSceneNode::SetCloudSunLight, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.23; callees same 2, other 0)
// sub_14150f580: release held ptr at +0x208, allocate 0x140 or 0x158 object (with float init), store at +0x208, tail-call vfunc+0x10.
__int64 ShadowSceneNode::SetCloudLight(__int64 allocNiLight /* src: GUESS (medium) */) {
    SKD_FN(14150f580);
    BSLight* oldCloudLight = this->cloudLight;  // src: GUESS (low)
    BSLight* newCloudLight = 0;  // src: GUESS (medium)
    if (oldCloudLight) {
        ((void (*)(void*, __int64))(*(BSLight_vtbl**)(oldCloudLight))->__vecDelDtor)(oldCloudLight, 1);
        this->cloudLight = nullptr;
    }
    if (allocNiLight) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BSLight* mem = (BSLight*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, 0);  // src: GUESS (medium) [retyped mem -> BSLight: GUESS (confidence: medium), read off the code]
        if (mem)
            newCloudLight = mem->Construct();
    } else {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        NiDirectionalLight* mem = (NiDirectionalLight*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x158, 0, 0);  // src: GUESS (medium)
        if (mem)
            allocNiLight = (__int64)mem->Ctor();
        else
            allocNiLight = 0;
        // float init of the NiDirectionalLight fields (values from DAT_ constants)
        ((Struct_14150f580_allocNiLight*)allocNiLight)->ambientColor = (*(double*)&NiColor_BLACK);
        ((Struct_14150f580_allocNiLight*)allocNiLight)->unk118 = (*(int*)&g_TESObjectLIGH_GenDynamic_float);
        *(double*)((Struct_14150f580_allocNiLight*)allocNiLight)->diffuse = (*(double*)&NiColor_BLACK);
        ((Struct_14150f580_allocNiLight*)allocNiLight)->unk124 = (*(int*)&g_TESObjectLIGH_GenDynamic_float);
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BSLight* mem2 = (BSLight*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, 0);  // src: GUESS (medium)
        if (mem2)
            newCloudLight = mem2->Construct();
    }
    this->cloudLight = newCloudLight;
    return ((__int64 (*)(char*, __int64))(*(const BSLight_vtbl**)newCloudLight)->SetLight)((char*)newCloudLight, allocNiLight);
}

// sub_14150f710  name: ShadowSceneNode::FindLightRecord  // src: GUESS (confidence: medium) (scans two record arrays at +0x130 and +0x148 for an entry whose +0x48 NiLight matches the argument, )
// sub_14150f710: ShadowSceneNode -- find the light record (BSLight) whose NiLight (+0x48) is a2: first in the array
// at +0x130 (count +0x140), then in the array at +0x148 (count +0x158); returns the record or 0.
// Retail asm: both loops re-read the array pointer for the end (`mov rcx,[r9+0x130]; lea rcx,[rcx+r8*8]`), skip null
// entries (`test rcx,rcx; jz next`), compare `cmp [rcx+0x48],rdx`.
BSLight* ShadowSceneNode::FindLightRecord(NiPointLight* niLight /* src: GUESS (medium) */) {
    SKD_FN(14150f710);
    {
        uint64_t count = this->activeLights.size;  // src: GUESS (medium)
        char** cur = count ? (char**)this->activeLights.data : nullptr;  // src: GUESS (medium)
        for (;;) {
            char** end = count ? (char**)this->activeLights.data + count : nullptr;  // src: GUESS (medium)
            if (cur == end)
                break;
            Struct_14150f710_rec* rec = (Struct_14150f710_rec*)*cur;  // src: GUESS (medium)
            if (rec && rec->light == (char*)niLight)
                return (BSLight*)rec;  // src: GUESS (low)
            ++cur;
        }
    }
    {
        uint64_t count = this->activeShadowLights.size;  // src: GUESS (medium)
        char** cur = count ? (char**)this->activeShadowLights.data : nullptr;  // src: GUESS (medium)
        for (;;) {
            char** end = count ? (char**)this->activeShadowLights.data + count : nullptr;  // src: GUESS (medium)
            if (cur == end)
                break;
            Struct_14150f710_rec* rec = (Struct_14150f710_rec*)*cur;  // src: GUESS (medium)
            if (rec && rec->light == (char*)niLight)
                return (BSLight*)rec;  // src: GUESS (low)
            ++cur;
        }
    }
    return nullptr;
}

// sub_14150f7b0  name: ShadowSceneNode::GetQueuedLight  // src: FO4_PDB (ShadowSceneNode::GetQueuedLight, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.55; callees same 0, other 0)
// find first element in pointer array (+0x160, count +0x170) whose [0x48] == key
BSLight* ShadowSceneNode::FindLightByKey(NiPointLight* key /* src: GUESS (medium) */) {
    SKD_FN(14150f7b0);
    unsigned count = this->lightQueueAdd.size;  // src: GUESS (medium) element count
    BSLight* found = 0;  // src: GUESS (high) result: first match, 0 if none
    long long* cursor = 0;  // src: GUESS (medium) cursor into element array
    if (count != 0) cursor = (long long*)this->lightQueueAdd.data;
    for (;;) {
        long long* endPtr = 0;  // src: GUESS (medium) one past last element
        if (count != 0) endPtr = (long long*)(&((unsigned long long*)this->lightQueueAdd.data)[(unsigned long long)count]);
        if (cursor == endPtr || found != 0) break;
        BSLight* elem = (BSLight*)*cursor;  // src: GUESS (medium) current element pointer
        if (elem != 0 && (long long)elem->light == (long long)key) found = elem;
        cursor++;
    }
    return found;
}

// sub_14150f830  name: ShadowSceneNode::GetLight  // src: GUESS (confidence: medium) (linear scan returns index-th pointer from self's array field, 0 if absent)
// sub_14150f830: returns the a2-th element of the pointer array at +0x130 (count at +0x140), 0 if absent/null
long long ShadowSceneNode::GetLight(int index /* src: GUESS (high) */) {
    SKD_FN(14150f830);
    uint32_t count = this->activeLights.size;  // src: GUESS (medium)
    BSLight** it = count ? (BSLight**)this->activeLights.data : (BSLight**)0;  // src: GUESS (medium)
    BSLight* found = 0;  // src: GUESS (medium)
    int idx = 0;  // src: GUESS (medium)
    for (;;) {
        BSLight** end = count ? (BSLight**)this->activeLights.data + count : (BSLight**)0;  // src: GUESS (medium)
        if (it == end || found)
            break;
        int cur = idx;  // src: GUESS (low)
        ++idx;
        if (index == cur)
            found = *it;
        ++it;
    }
    return (long long)found;
}

// sub_14150f8b0  name: ShadowSceneNode::GetShadowLight  // src: LE_MAP (?GetShadowLight@ShadowSceneNode@@QAEPAVBSShadowLight@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 3.9)
// sub_14150f8b0: scans a 0x148-pointer array of 0x158 entries and returns the entry at index a2 (or 0).
BSShadowLight* ShadowSceneNode::GetShadowLight(int index /* src: GUESS (medium) */) {
    SKD_FN(14150f8b0);
    unsigned int count = this->activeShadowLights.size;  // src: GUESS (high)
    unsigned int bit = 0;  // src: GUESS (low)
    BSShadowLight* found = 0;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (high)
    long long* cur = count ? (long long*)this->activeShadowLights.data : (long long*)0;  // src: GUESS (medium)
    for (;;) {
        unsigned int bitSet = bit | 1;  // src: GUESS (low)
        long long* end = count ? ((long long*)this->activeShadowLights.data + count) : (long long*)0;  // src: GUESS (medium)
        if (cur == end || found)
            break;
        unsigned int idx = i;  // src: GUESS (medium)
        bit = bitSet & 0xFFFFFFFEu;
        ++i;
        if (index == (int)idx)
            found = (BSShadowLight*)*cur;
        ++cur;
    }
    return found;
}

// sub_14150f930  name: ShadowSceneNode::GetLuminanceAtPoint  // src: FO4_PDB (?GetLuminanceAtPoint@ShadowSceneNode@@QEAAMVNiPoint3@@AEAHAEAM2PEAVNiLight@@PEBV?$BSBitField@VBSBitFieldHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Accumulates callee results over two pointer arrays, then writes two float outputs from the object at +0x200.
float ShadowSceneNode::GetLuminanceAtPoint(__int64 ctx /* src: GUESS (low) */, int* hitCount /* src: GUESS (medium) */, float* outAvg /* src: GUESS (medium) */, float* outTotal /* src: GUESS (medium) */, __int64 ctx2 /* src: GUESS (low) */, int shadowMask /* src: GUESS (medium) */) {
    SKD_FN(14150f930);
    float lightSum = 0.0f;  // src: GUESS (medium)
    __int64* lightCur;  // src: GUESS (medium)
    __int64 lightCount;  // src: GUESS (medium)
    __int64 lightEnd;  // src: GUESS (medium)
    int shadowBit;  // src: GUESS (medium)
    __int64* shadowCur;  // src: GUESS (medium)
    __int64 shadowCount;  // src: GUESS (medium)
    __int64 shadowEnd;  // src: GUESS (medium)
    NiLight* sunLightData;  // src: GUESS (medium)
    if (this->activeLights.size)
        lightCur = (__int64*)this->activeLights.data;
    else
        lightCur = 0;
    while (1) {
        lightCount = this->activeLights.size;
        lightEnd = (int)lightCount ? (long long)this->activeLights.data + 8 * lightCount : 0;
        if (lightCur == (__int64*)lightEnd)
            break;
        if (*lightCur) {
            lightSum = lightSum + BSLight_GetLuminanceAtPoint((void*)*lightCur, ctx, ctx2);
            if (lightSum > 0.0f)
                ++*hitCount;
        }
        ++lightCur;
    }
    shadowBit = 1;
    if (this->activeShadowLights.size)
        shadowCur = (__int64*)this->activeShadowLights.data;
    else
        shadowCur = 0;
    while (1) {
        shadowCount = this->activeShadowLights.size;
        shadowEnd = (int)shadowCount ? (long long)this->activeShadowLights.data + 8 * shadowCount : 0;
        if (shadowCur == (__int64*)shadowEnd)
            break;
        if (*shadowCur) {
            if ((shadowBit & shadowMask) != 0) {
                lightSum = lightSum + BSLight_GetLuminanceAtPoint((void*)*shadowCur, ctx, ctx2);
                if (lightSum > 0.0f)
                    ++*hitCount;
            }
        }
        shadowBit *= 2;
        ++shadowCur;
    }
    sunLightData = (NiLight*)*(__int64*)&this->sunLight->light;
    *outAvg = (sunLightData->ambient.green + sunLightData->ambient.red + sunLightData->ambient.blue) * 0.33333334f;
    *outTotal = (sunLightData->diffuse.red + sunLightData->diffuse.green + sunLightData->diffuse.blue) * sunLightData->fade * 0.33333334f;
    return lightSum;  // the sun's part is in outAvg and outTotal
}

// sub_14150fff0  name: ShadowSceneNode::ForEachActiveLight  // src: GUESS (confidence: medium) (walks activeLights, calls sub_141575d20 on each entry)
char* ShadowSceneNode::ForEachActiveLight(NiCullingProcess* vol /* src: GUESS (low) */) {
    SKD_FN(14150fff0);
    BSLight** lightIter;  // src: GUESS (medium)
    char* endPtr;  // src: GUESS (medium)
    if (this->activeLights.size)
        lightIter = (BSLight**)this->activeLights.data;
    else
        lightIter = 0;
    for (;;) {
        // size is re-read each pass to recompute the end pointer
        unsigned long long lightCount = this->activeLights.size;  // src: GUESS (high)
        endPtr = (unsigned int)lightCount ? (char*)&((unsigned long long*)this->activeLights.data)[lightCount] : 0;
        if (lightIter == (BSLight**)endPtr)
            break;
        if (*lightIter)
            BSLight_TestFrustumCull((char*)*lightIter, vol);
        ++lightIter;
    }
    return endPtr;  // src: GUESS (low)
}

// sub_141511f00  name: ShadowSceneNode::ResetShadowLights  // src: GUESS (confidence: medium) (returns sun light shadowmaps, then virtual-calls each entry of activeShadowLights array)
// sub_141511f00: release-notify the +0x210 object, then vcall slot 0x60 on each non-null entry of the +0x148 array; returns end pointer.
void** ShadowSceneNode::ResetShadowLights() {
    SKD_FN(141511f00);
    BSShadowDirectionalLight* shadowLight = this->sunShadowDirLight;  // src: GUESS (medium)
    if (shadowLight)
        shadowLight->ReturnShadowmaps();
    void** cur = this->activeShadowLights.size ? (void**)this->activeShadowLights.data : (void**)0;  // src: GUESS (medium)
    for (;;) {
        unsigned int count = this->activeShadowLights.size;  // src: GUESS (medium)
        void** end = count ? (void**)this->activeShadowLights.data + count : (void**)0;  // src: GUESS (medium)
        if (cur == end)
            return end;  // src: GUESS (low)
        void* light = *cur;  // src: GUESS (low)
        if (light)
            (*(void (**)(void*))(*(char**)light + 0x60))(light);
        ++cur;
    }
}

// sub_141511ff0  name: ShadowSceneNode::UnlinkChildLights  // src: COMMUNITY (CrashLogger; the code agrees: recurses children, removing each geometry from light lists)
// sub_141511ff0 -- for each child of node (node+0x118 list, count u16 at +0x122): if child->vslot7()==0: recurse on child->vslot3(); else if child->+0x128 && its +0x70: sub_141568f90(+0x70, child).
void ShadowSceneNode::UnlinkChildLights_11ff0(NiNode* node /* src: GUESS (medium) */) {
    SKD_FN(141511ff0);
    unsigned int childIndex = 0;  // src: GUESS (high)
    if (node->children.freeIdx != 0) {
        do {
            BSGeometry* child = (BSGeometry*)(((void**)*(void**)&node->children.data)[childIndex]);  // src: GUESS (high)
            if (child != 0) {
                // vtbl slot 7 (AsGeometry): a non-null result means the child is geometry
                Opaque_141511ff0_geom* geom = (Opaque_141511ff0_geom*)child->AsGeometry();  // src: GUESS (medium)
                if (geom == 0) {
                    // vtbl slot 3 (AsNode): recurse into child node
                    NiNode* childNode = (NiNode*)(child->AsNode());  // src: GUESS (medium)
                    if (childNode != 0) ShadowSceneNode_UnlinkChildLights(this, childNode);
                } else {
                    BSShaderProperty* cb = child->shaderProperty;  // src: GUESS (low)
                    if (cb != 0 && cb->lightData != nullptr) BSShaderPropertyLightData_RemoveGeometryFromLights(cb->lightData, child);
                }
            }
            childIndex = childIndex + 1;
        } while (childIndex < node->children.freeIdx);
    }
}

// sub_1415120a0  name: ShadowSceneNode::FindAndCullLightRecurse  // src: LE_MAP (?FindAndCullLightRecurse@ShadowSceneNode@@IAEXPAVNiNode@@_N1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1415120a0: recursive node traversal updating flag bit at +0xF4 on matching children
void ShadowSceneNode::SetLightFlagRecursive(char* node, bool setFlag, bool notify) {
    SKD_FN(1415120a0);
    uint16_t count = ((Struct_1415120a0_node*)node)->childCount;  // src: GUESS (medium) child-array length
    if (count) {
        size_t offset = 0;  // src: GUESS (medium) byte offset into child array
        size_t rem = count;  // src: GUESS (medium) children left to visit
        do {
            NiAVObject* child = (NiAVObject*)*(char**)(((Struct_1415120a0_node*)node)->children + offset);  // src: GUESS (medium) child object
            if (child) {
                Struct_1415120a0_rtti* rtti = (Struct_1415120a0_rtti*)child->GetRTTI();  // src: GUESS (medium) child's RTTI chain
                bool matched = false;  // src: GUESS (high) set when target RTTI found in chain
                while (rtti) {
                    // walk RTTI parent chain looking for the target type
                    if ((char*)rtti == NiLight_ms_RTTI) {
                        matched = true;
                        break;
                    }
                    rtti = rtti->next;
                }
                if (matched) {
                    uint32_t val = child->flags;  // src: GUESS (medium) current flags
                    child->flags = setFlag ? (val | 1u) : (val & ~1u);
                    if (notify) {
                        this->RemoveLight((NiPointLight*)child);
                    }
                } else {
                    // non-matching child: recurse into it if the vtable slot reports children
                    if (child->AsNode()) {
                        this->SetLightFlagRecursive((char*)child, setFlag, notify);
                    }
                }
            }
            offset += 8;
            --rem;
        } while (rem);
    }
}

// sub_1415121a0  name: ShadowSceneNode::UpdateLightList  // src: LE_MAP (?UpdateLightList@ShadowSceneNode@@IAEXAAV?$BSTArray@V?$NiPointer@VBSLight@@@@VBSTArrayHeapAllocator@@@@PAVBSCullingProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1415121a0: walk pointer array at a2, fix up/relocate entries, return end-pointer (result)
char* ShadowSceneNode::UpdateLightList(void* list__p, NiCullingProcess* vol /* src: GUESS (low) */) {
    SKD_FN(1415121a0);
    Struct_1415121a0_list* list /* src: GUESS (medium) */ = (Struct_1415121a0_list*)list__p;
    char** cur;  // src: GUESS (medium)
    char* end;  // src: GUESS (medium)
    if (list->count)
        cur = (char**)list->lights;
    else
        cur = 0;
    for (;;) {
        unsigned count = list->count;  // src: GUESS (medium)
        end = count ? (char*)list->lights + 8 * (unsigned long long)count : 0;
        if (cur == (char**)end)
            break;
        BSLight* bsLight = (BSLight*)(*cur);  // src: GUESS (medium)
        if (!bsLight) {
            ++cur;
            continue;
        }
        NiLight* niLight = bsLight->light;  // src: GUESS (medium)
        if (!niLight || niLight->_refCount == 1) {
            // light is dead or unused: detach it from the list and re-derive the cursor
            if (bsLight->portalGraph == this->portalGraph)
                BSLight_RemoveFromPortalGraph(bsLight);
            long long slot = ((char*)cur - (char*)list->lights) >> 3;  // src: GUESS (medium)
            ((void (*)(long long* arr, unsigned idx, unsigned count))BSTArray_RemoveRange_14530)((long long*)list, slot, 1);
            if (list->count)
                cur = (char**)((char*)list->lights + 8 * (unsigned)slot);
            else
                cur = 0;
        } else {
            if (bsLight->dynamic && bsLight->pointLight) {
                if (*(unsigned char*)&niLight->flags & 1) {
                    BSLight_RemoveAllGeometry(bsLight);
                } else if (bsLight->frustrumCull != 0xFF) {
                    float translateX = niLight->world.translate.x;  // src: GUESS (low)
                    float translateY = niLight->world.translate.y;  // src: GUESS (low)
                    float translateZ = niLight->world.translate.z;  // src: GUESS (low)
                    bsLight->worldTranslate.x = translateX;
                    bsLight->worldTranslate.y = translateY;
                    bsLight->worldTranslate.z = translateZ;
                    this->UpdateQueuedLight(bsLight);
                }
            }
            if (vol)
                bsLight->TestFrustumCull(vol);
            ++cur;
        }
    }
    return end;  // src: GUESS (low)
}

// sub_14150cd30  name: ShadowSceneNode::AddAllLightsFromNode_Recurse  // src: LE_MAP (?AddAllLightsFromNode_Recurse@ShadowSceneNode@@QAEIPAVNiNode@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14150cd30: recursive scene graph traversal configuring matching nodes
unsigned int ShadowSceneNode::AddAllLightsFromNode_Recurse(void* node__p, float val /* src: GUESS (medium) */) {
    SKD_FN(14150cd30);
    Struct_14150cd30_node* node /* src: GUESS (medium) */ = (Struct_14150cd30_node*)node__p;
    unsigned int matchCount = 0;  // src: GUESS (medium)
    unsigned int childIndex = 0;  // src: GUESS (medium)
    if (node->childCount > 0) {
        do {
            void** child = ((void***)node->children)[childIndex];
            if (child) {
                Opaque_14150cd30_childNode* childNode = (Opaque_14150cd30_childNode*)(*(char* (**)(void**))(*(char**)child + 0x18))(child);  // src: GUESS (medium)
                if (childNode) {
                    matchCount += ShadowSceneNode_AddAllLightsFromNode_Recurse(this, (Struct_14150cd30_node*)childNode, val);  // src: GUESS (low)
                } else {
                    Struct_14150cd30_rtti* rtti = (Struct_14150cd30_rtti*)(*(void** (**)(void**))(*(char**)child + 0x10))(child);
                    bool foundRtti1 = false;  // src: GUESS (medium)
                    while (rtti) {
                        if ((char*)rtti == NiLight_ms_RTTI) {
                            foundRtti1 = true;
                            break;
                        }
                        rtti = rtti->next;
                    }
                    NiAVObject* geometry = (NiAVObject*)(foundRtti1 ? child : nullptr);  // src: GUESS (medium)
                    if (geometry) {
                        Params params;  // src: GUESS (medium)
                        params.u18 = 0;
                        *(uint32_t*)&params.b1 = 0x01010000;
                        params.b5 = 1;
                        params.f8 = 1.0f;
                        params.v20 = _mm_setzero_ps();
                        params.fC = 1.0f;
                        params.f10 = 5.0f;
                        params.b0 = 1;
                        this->AddLight(geometry, (Opaque_14150c810_params__p*)&params);
                        Opaque_14150cd30_zeroArg* zeroArg = nullptr;
                        NiAVObject_Update(geometry, (NiUpdateData*)&zeroArg);
                        Struct_14150cd30_rtti2* rtti2 = (Struct_14150cd30_rtti2*)geometry->GetRTTI();
                        bool foundRtti2 = false;  // src: GUESS (medium)
                        while (rtti2) {
                            if ((char*)rtti2 == NiPointLight_ms_RTTI) {
                                foundRtti2 = true;
                                break;
                            }
                            rtti2 = rtti2->next;
                        }
                        Struct_14150cd30_target* target = (Struct_14150cd30_target*)(foundRtti2 ? (char*)geometry : nullptr);  // src: GUESS (medium)
                        if (target) {
                            __m128 v = _mm_unpacklo_ps(_mm_set_ss(val), _mm_setzero_ps());
                            uint32_t zero = 0;  // src: GUESS (low)
                            _mm_storel_pi((__m64*)((Struct_14150cd30_target_2*)target)->radius, v);
                            target->unk130 = zero;
                        }
                        ++matchCount;
                    }
                }
            }
            ++childIndex;
        } while (childIndex < node->childCount);
    }
    return matchCount;  // src: GUESS (low)
}

// sub_14150e040  name: ShadowSceneNode::ProcessAllQueuedLights  // src: LE_MAP (?ProcessAllQueuedLights@ShadowSceneNode@@SAXPAVBSCullingProcess@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 9.8)
// sub_14150e040: for each of 4 non-null table entries, call sub_14150d410(entry, a1); return last result.
// static
long long ShadowSceneNode::ProcessAllQueuedLights(BSGeometryListCullingProcess* self) {
    SKD_FN(14150e040);
    long long* entries = (long long*)&(*(ShadowSceneNode**)&g_pMainShadowSceneNode);  // src: GUESS (medium) table of 4 handler pointers
    s64 remaining = 4;  // src: GUESS (medium) loop counter
    long long result;  // src: GUESS (low) last callee return value
    do {
        if (*entries)
            result = (long long)ShadowSceneNode_ProcessQueuedLights(*entries, self);
        ++entries;
        --remaining;
    } while (remaining);
    return result;
}

// sub_14150fae0  name: ShadowSceneNode::GetViewLuminanceAtPoint  // src: LE_MAP (?GetViewLuminanceAtPoint@ShadowSceneNode@@QAEMVNiPoint3@@AAHAAM20PAVNiLight@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 3.3)
// sub_14150fae0: how bright a thing at `point` looks from `viewer`: the sum of all point lights, a quarter of the sun's ambient
// light and the sun's direct light as far as it comes from behind the thing.
float ShadowSceneNode::GetViewLuminanceAtPoint(const clib::NiPoint3* point /* src: GUESS (medium) */, int* lightCount /* src: GUESS (medium) */, float* sunAmbient /* src: GUESS (high) */, float* sunDiffuse /* src: GUESS (high) */, const clib::NiPoint3* viewer /* src: GUESS (medium) */, const NiLight* ignored /* src: GUESS (medium) */) {
    SKD_FN(14150fae0);
    using namespace ni_math;
    float sum = 0.0f;  // src: GUESS (high)
    float sumSoFar = 0.0f;  // src: GUESS (high)
    *lightCount = 0;
    for (BSLight** light = this->activeLights.size ? this->activeLights.items : nullptr;
         light != (this->activeLights.size ? this->activeLights.items + this->activeLights.size : nullptr); ++light) {
        if (!*light) continue;
        sum += BSLight_ComputeLightContribution(*light, (void*)point, (void*)viewer, (NiLight*)ignored);
        if (sum > sumSoFar) {
            ++*lightCount;
            sumSoFar = sum;
        }
    }
    // retail: the sum so far stays what it was after the first list
    for (BSLight** light = this->activeShadowLights.size ? this->activeShadowLights.items : nullptr;
         light != (this->activeShadowLights.size ? this->activeShadowLights.items + this->activeShadowLights.size : nullptr); ++light) {
        if (!*light) continue;
        sum += BSLight_ComputeLightContribution(*light, (void*)point, (void*)viewer, (NiLight*)ignored);
        if (sum > sumSoFar) ++*lightCount;
    }

    const NiDirectionalLight* sun = (const NiDirectionalLight*)this->sunLight->light;  // src: GUESS (high)
    const float ambient = Brightest(sun->ambient);  // src: GUESS (high)
    *sunAmbient = ambient;
    sum += ambient * 0.25f;
    const clib::NiPoint3 sunDirection = sun->worldDir;  // src: GUESS (high)
    const float diffuse = Brightest(sun->diffuse);  // src: GUESS (high)
    *sunDiffuse = diffuse;

    const float along = Dot(Unitized(*viewer - *point) * 0.75f, Unitized(sunDirection));  // src: GUESS (high)
    return (1.0f - Larger(Smaller(along + 0.25f, 1.0f), 0.0f)) * diffuse + sum;
}

// sub_14150fe20  name: ShadowSceneNode::GetActiveLightCount  // src: FO4_PDB (?GetActiveLightCount@ShadowSceneNode@@QEAAGXZ, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 8.4)
// sub_14150fe20: the number of lights in use; TestRenderCost shows it.
unsigned short ShadowSceneNode::GetActiveLightCount() {
    SKD_FN(14150fe20);
    constexpr unsigned int kNotVisible = 0xFF;  // src: GUESS (medium)
    const auto& lights = this->activeLights;  // src: GUESS (high)
    unsigned short count = 0;  // src: GUESS (high)
    for (unsigned int i = 0; i < lights.size; ++i) {
        const BSLight* light = lights.items[i];  // src: GUESS (high)
        if (light && light->frustrumCull != kNotVisible) ++count;
    }
    return count;
}

// sub_14150fe80  name: ShadowSceneNode::SetShadowAccumFlag  // src: FO4_PDB (?SetShadowAccumFlag@ShadowSceneNode@@QEAAXPEAVBSShadowLight@@II@Z, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 3.0)
// sub_14150fe80: stores `entry` into slots [start, start+count) of the pointer array at +0x230;
// a displaced, different non-null occupant gets 0xFF written at +0x520.
void ShadowSceneNode::SetShadowAccumFlag(BSShadowLight* entry /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(14150fe80);
    if (start < start + count) {
        u64 idx = start;  // src: GUESS (medium) slot cursor
        u64 n = count;  // src: GUESS (medium) remaining slots
        do {
            // Mark the displaced light (if it is a different one) before its slot is overwritten.
            BSShadowLight* occupant = this->shadowLightsAccum.items[idx];  // src: GUESS (medium) previous slot value
            if (occupant && occupant != entry)
                occupant->maskIndex = 0xFF;
            ((BSShadowLight**)this->shadowLightsAccum.data)[idx] = entry;
            ++idx;
        } while (--n);
    }
}

// sub_141510db0  name: ShadowSceneNode::UpdateMultiboundVisibility  // src: LE_MAP (?UpdateMultiboundVisibility@ShadowSceneNode@@QAEXPAVBSMultiBoundNode@@ABVNiPoint3@@AAVBSCullingProcess@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long ShadowSceneNode::UpdateMultiboundVisibility_141510db0(int* ctx /* src: GUESS (low) */, void* scratch__p, BSCullingProcess* process /* src: GUESS (medium) */) {
    SKD_FN(141510db0);
    Opaque_14052c760_a3* scratch /* src: GUESS (low) */ = (Opaque_14052c760_a3*)scratch__p;
    int state;  // src: GUESS (medium)
    int savedActivePlanes;  // src: GUESS (low)
    long long result;  // src: GUESS (medium)
    BSPortalGraph* portalGraph;  // src: GUESS (medium)
    BSSimpleDListNode* node;  // src: GUESS (low)
    Struct_140fe5010* entryObject;  // src: GUESS (low)
    state = ctx[4];
    result = (unsigned)((*(int*)&process->cullMode) - 1);
    if ((result & 0xFFFFFFFD) == 0) {
        state = 1;
        goto L3;
    }
    if (state)
        goto L3;
    // Preserve the active planes across the visit; restored before returning.
    savedActivePlanes = process->planes.activePlanes;
    result = ((BSMultiBoundShape*)ctx)->WithinFrustum(&process->planes);
    ctx[4] = 2 - ((char)result != 0);
    if ((char)result) {
        portalGraph = this->portalGraph;
        if (portalGraph) {
            node = (BSSimpleDListNode*)portalGraph->occlusionShapes.head;
            state = 1;
            if (node) {
                for (;;) {
                    entryObject = (Struct_140fe5010*)node->item;
                    result = (long long)&node->item;
                    node = node->next;
                    if (entryObject) {
                        if ((int)entryObject->cullResult == 1) {
                            result = BSMultiBoundShape_VisibleAgainstActiveOccluders((BSMultiBoundShape*)ctx, scratch, process, (BSOcclusionShape*)entryObject);  // src: GUESS (low)
                            if (!(char)result)
                                break;
                        }
                    }
                    if (!node) {
                        process->planes.activePlanes = savedActivePlanes;
                        ctx[4] = 1;
                        return result;  // src: GUESS (low)
                    }
                }
                state = 2;
            }
        }
    }
    process->planes.activePlanes = savedActivePlanes;
    ctx[4] = state;
    return result;  // src: GUESS (low)
L3:
    ctx[4] = state;
    return result;  // src: GUESS (low)
}

// sub_141511070  name: ShadowSceneNode::ComputeAverageLightPos  // src: FO4_PDB (?ComputeAverageLightPos@ShadowSceneNode@@QEAAXAEBVNiPoint3@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 3.6)
// sub_141511070: ShadowSceneNode dominant light direction: writes a4 = a2 + direction (a2 = sample position, a3 =
// surface normal). With a bright ambient/sun (weight sum*1/3 > 0.4) or no usable point lights, the direction is
// the (negated, normalised, x1000) sun vector at light+0x140; otherwise up to 100 lights (list via sub_14150f830 /
// the array at a1+0x130) are weighted by attenuation * n.l * brightness, and the ambient triple at DAT_14331c458 is
// shifted by the weighted light offsets. Returns whether any light (count) was produced.
// Statics (magic-static guarded): weights DAT_1433d41e0[100], DAT_1433d4370[100], offsets DAT_1433d4500[100][3].
bool ShadowSceneNode::ComputeAverageLightPos(float* samplePos /* src: GUESS (medium) */, float* surfaceNormal /* src: GUESS (medium) */, float* outDir /* src: GUESS (medium) */) {
    SKD_FN(141511070);
    float* const weights = (float*)(g_BSCompoundFrustum + 0xd0);  // 0x1433d41e0
    float* const weights2 = (float*)(g_BSCompoundFrustum + 0x260);  // 0x1433d4370
    float* const offs = (float*)(g_BSCompoundFrustum + 0x3f0);  // 0x1433d4500
    int* const guard = (int*)(g_BSCompoundFrustum + 0x8a0);  // 0x1433d49b0

    unsigned lightCount = 0;  // src: GUESS (medium)
    float ambZ = *(float*)g_HighProcessData_ctor_float_2;  // src: GUESS (medium)
    float ambX = *(float*)NiPoint3_ZERO;  // src: GUESS (medium)
    float ambY = *(float*)g_HighProcessData_ctor_float;  // src: GUESS (medium)
    NiLight* sunData = this->sunLight->light;  // src: GUESS (medium)
    float luminance = (((sunData->diffuse.green + sunData->diffuse.red) + sunData->diffuse.blue) * sunData->fade) * 0.33333334f;  // src: GUESS (medium)

    if ((double)luminance <= 0.4) {
        if (*guard > _Init_thread_epoch) {
            crt_Init_thread_header(guard);
            if (*guard == -1) {
                for (int i = 0; i < 75; ++i)
                    _mm_store_ps(offs + 4 * i, _mm_setzero_ps());
                crt_Init_thread_footer(guard);
            }
        }
        float total = 0.0f;
        int sig = 0;
        unsigned short idx = 0;
        float amb = Max(Max(*(float*)g_HighProcessData_ctor_float, *(float*)NiPoint3_ZERO), *(float*)g_HighProcessData_ctor_float_2);
        Struct_141511070_lightRef* lightRef = (Struct_141511070_lightRef*)this->GetLight(0);  // src: GUESS (medium)
        bool useSun = false;
        if (!lightRef) {
            useSun = true;
        } else {
            do {
                if (lightCount >= 100)
                    break;
                Struct_141511070_lightObj* lightObj = (Struct_141511070_lightObj*)lightRef->lightObj;  // src: GUESS (medium)
                if ((lightObj->flags & 1) == 0) {
                    float dx = lightObj->x - samplePos[0];  // src: GUESS (medium)
                    float dy = lightObj->y - samplePos[1];  // src: GUESS (medium)
                    float dz = lightObj->z - samplePos[2];  // src: GUESS (medium)
                    float dist = Sqrt((dy * dy + dx * dx) + dz * dz);
                    float nx, ny, nz;
                    if (dist <= 0.000001f) {
                        nx = 0.0f;
                        ny = 0.0f;
                        nz = 0.0f;
                    } else {
                        nx = dx * (1.0f / dist);
                        ny = dy * (1.0f / dist);
                        nz = dz * (1.0f / dist);
                    }
                    unsigned i = lightCount++;
                    float w = (Min(Max(1.0f - (dist - amb) / lightObj->radius, 0.0f), 1.0f) *
                               Max((ny * surfaceNormal[1] + nx * surfaceNormal[0]) + nz * surfaceNormal[2], 0.0f)) *
                              ((((lightObj->green + lightObj->red) + lightObj->blue) * lightObj->fade));
                    w = w * 0.33333334f;
                    weights[i] = w;
                    weights2[i] = w;
                    offs[i * 3] = dx;
                    offs[i * 3 + 1] = dy;
                    offs[i * 3 + 2] = dz;
                    total = total + w;
                    if (w > 0.0099999998f)
                        ++sig;
                }
                unsigned count = this->activeLights.size;
                ++idx;
                lightRef = 0;
                int n = 0;
                long long* it = nullptr;
                if (count)
                    it = (long long*)this->activeLights.data;
                while (true) {
                    long long* end = count ? (long long*)(&((unsigned long long*)this->activeLights.data)[count]) : nullptr;
                    if (it == end || lightRef)
                        break;
                    int k = n++;
                    if (idx == k)
                        lightRef = (Struct_141511070_lightRef*)*it;
                    ++it;
                }
            } while (lightRef);
            if (sig > 0) {
                float inv = 1.0f / total;
                for (unsigned i = 0; i < lightCount; ++i) {
                    float wgt = inv * weights2[i];
                    if (wgt > 0.0f) {
                        ambX = ambX + wgt * offs[i * 3];
                        ambY = ambY + wgt * offs[i * 3 + 1];
                        ambZ = ambZ + wgt * offs[i * 3 + 2];
                    }
                }
            } else {
                useSun = true;
            }
        }
        if (useSun) {
            float* sunObj = (float*)this->sunLight->light;  // src: GUESS (medium)
            float x = -sunObj[0x50], y = -sunObj[0x51], z = -sunObj[0x52];
            float len = Sqrt((y * y + x * x) + z * z);
            float rx, ry, rz;
            if (len <= 0.000001f) {
                rx = 0.0f;
                ry = 0.0f;
                rz = 0.0f;
            } else {
                rx = (1.0f / len) * x;
                ry = (1.0f / len) * y;
                rz = (1.0f / len) * z;
            }
            lightCount = 1;
            ambX = rx * 1000.0f;
            ambY = ry * 1000.0f;
            ambZ = rz * 1000.0f;
        }
    } else {
        float x = -((NiDirectionalLight*)sunData)->worldDir.x;
        float y = -((NiDirectionalLight*)sunData)->worldDir.y;
        float z = -((NiDirectionalLight*)sunData)->worldDir.z;
        float len = Sqrt((y * y + x * x) + z * z);
        float rx, ry, rz;
        if (len <= 0.000001f) {
            rx = 0.0f;
            ry = 0.0f;
            rz = 0.0f;
        } else {
            rx = (1.0f / len) * x;
            ry = (1.0f / len) * y;
            rz = (1.0f / len) * z;
        }
        lightCount = 1;
        ambX = rx * 1000.0f;
        ambY = ry * 1000.0f;
        ambZ = rz * 1000.0f;
    }
    float outY = ambY + samplePos[1];  // src: GUESS (medium)
    float outZ = ambZ + samplePos[2];  // src: GUESS (medium)
    outDir[0] = ambX + samplePos[0];
    outDir[1] = outY;
    outDir[2] = outZ;
    return lightCount != 0;
}

// sub_141511f80  name: ShadowSceneNode::RemoveQueuedObject  // src: FO4_PDB (order: between 141511980 and 141514840; same size, bytes alike, no other candidate close; FO4 size 105, here 105)
// sub_141511f80: dispatch on object vtbl (+0x38 test, +0x18 fetch); tail-calls sub_141568f90 or sub_141511ff0.
void ShadowSceneNode::RemoveQueuedObject(BSGeometry* node /* src: GUESS (medium) */) {
    SKD_FN(141511f80);
    BSShaderProperty* data;  // src: GUESS (low)
    if (node->AsGeometry()) {
        data = node->shaderProperty;
        if (data) {
            long long list = (long long)data->lightData;  // src: GUESS (low)
            if (list) {
                BSShaderPropertyLightData_RemoveGeometryFromLights((long long*)list, node);
                return;
            }
        }
        return;
    }
    data = (BSShaderProperty*)node->AsNode();
    if (data) {
        ((void (*)(ShadowSceneNode* ctx, void* node))ShadowSceneNode_UnlinkChildLights)(this, data);
    }
    return;
}

// sub_141514100  name: ShadowSceneNode::~ShadowSceneNode  // src: GUESS (confidence: medium) (frees a guarded array, zeroes its size, destroys member at +0x10, then tail-calls base cleanup)
// sub_141514100: conditional holder reset (if *a1 { ed0(a1); a1->+0x10 = 0 }), ca0(a1+0x10), tail-call f0(a1)
void ShadowSceneNode::Destruct_141514100() {
    SKD_FN(141514100);
    clib::BSTArray<void>* holder /* src: GUESS (low) */ = (clib::BSTArray<void>*)this;
    try {
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)holder + 0x10);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(holder);
}
