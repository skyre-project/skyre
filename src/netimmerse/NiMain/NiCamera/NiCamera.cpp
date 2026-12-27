// NiCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCamera.h
#include "types/NiRefObject.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiCamera.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiAVObject.h"
#include <stddef.h>
#include <new>
#include <xmmintrin.h>
#include "types/NiStream.h"
#include "types/NiObject.h"
#include "mem_tag_field_vcall.h"
#include "skd_ints.h"
#include "types/BSCullingProcess.h"
#include "ni_math.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/NiCloningProcess.h"

namespace {
// Struct_140224660_RD_stream: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140224660_RD_stream {
    unsigned char _pad_0[0x298];
    char* unk298;  // 298
};
static_assert(sizeof(Struct_140224660_RD_stream) == 0x2A0, "Struct_140224660_RD_stream layout");
}

namespace {
// Struct_140935fb0_src_block_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140935fb0_src_block_2 {
    float unk00;  // 00
};
static_assert(sizeof(Struct_140935fb0_src_block_2) == 0x4, "Struct_140935fb0_src_block_2 layout");
}

namespace {
// Struct_140935fb0_src_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140935fb0_src_block {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
    unsigned char _pad_24[0xC];
    float unk30;  // 30
};
static_assert(sizeof(Struct_140935fb0_src_block) == 0x34, "Struct_140935fb0_src_block layout");
}

namespace {
// Struct_140224660_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140224660_unk00 {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
};
static_assert(sizeof(Struct_140224660_unk00) == 0x2A0C, "Struct_140224660_unk00 layout");
}

namespace {
}

namespace {
// Struct_140935fb0_DAT_1432566d0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140935fb0_DAT_1432566d0 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140935fb0_DAT_1432566d0) == 0x40, "Struct_140935fb0_DAT_1432566d0 layout");
}

namespace {
// Struct_140eeeed0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eeeed0_this {
    unsigned char _pad_0[0x110];
    float unk110;  // 110
    unsigned char _pad_114[0xC];
    float unk120;  // 120
    unsigned char _pad_124[0xC];
    float unk130;  // 130
    unsigned char _pad_134[0xC];
    float unk140;  // 140
};
static_assert(sizeof(Struct_140eeeed0_this) == 0x144, "Struct_140eeeed0_this layout");
}

namespace {
// Struct_140eef130_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eef130_this {
    unsigned char _pad_0[0x178];
    unsigned char unk178[0x4];          // 178  src: SHAPE (embedded object: address only)
    unsigned char unk17C[0x4];          // 17C  src: SHAPE (embedded object: address only)
    unsigned char unk180[0x8];          // 180  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140eef130_this) == 0x188, "Struct_140eef130_this layout");
}

namespace {
// Struct_140ef0050_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef0050_this {
    unsigned char _pad_0[0x178];
    float unk178;                       // 178
    float unk17C;                       // 17C
    float unk180;                       // 180
};
static_assert(sizeof(Struct_140ef0050_this) == 0x184, "Struct_140ef0050_this layout");
}

namespace {
// Struct_140ef0050_outB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef0050_outB {
    int unk00;                          // 00
    int unk04;                          // 04
};
static_assert(sizeof(Struct_140ef0050_outB) == 0x8, "Struct_140ef0050_outB layout");
}

namespace {
// Struct_140224660_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140224660_tlsSlot {
    Struct_140224660_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140224660_tlsSlot) == 0x8, "Struct_140224660_tlsSlot layout");
}

extern "C" void sub_140ef76f0(void*, long long);
extern "C" void NiPlane_ctor_f7430(void*);  // 140ef7430
extern "C" void crt_Init_thread_header(void*);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void*);  // 1415a7cac
extern "C" unsigned _tls_index;
extern "C" float DAT_1421a41e0[];
extern "C" int DAT_1421a4240;
extern "C" int DAT_1421a4244;
extern "C" int DAT_1421a4250;
extern "C" long long DAT_1421a4258;
extern "C" int DAT_142079ea0;
extern "C" int DAT_143275610;
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" long DAT_1432567a8;
extern "C" long DAT_1432567ac;
extern "C" char DAT_1432566d0[];
extern "C" char DAT_1432566a3;
extern "C" char DAT_143257c78[];
extern "C" NiCamera* NiCamera_ctor(void*);  // 140eef9a0
// module TLS +0x768
namespace {
struct Obj {
    char d[0x188];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
};
struct TagScope_140eeeed0 {
    unsigned old;
    __forceinline TagScope_140eeeed0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_140eeeed0() { core1_tlsAllocTag = old; }
};
}
extern "C" void NiStream_ReadLinkID(void*);  // 140ee50f0
extern "C" void NiStream_ReadMultipleLinkIDs(void*);  // 140ee51a0
namespace {
typedef int (*RdFn)(char*, void*, int, int*, int);
}
#define RD(dst, n) \
    do { \
        char* r_ = ((Struct_140224660_RD_stream*)stream)->unk298; /* src: GUESS (low) */ \
        sz = (n); \
        int got_ = (*(RdFn*)&((NiBinaryStream*)r_)->_readFn)(r_, (dst), (n), &sz, 1); /* src: GUESS (low) */ \
        ((NiBinaryStream*)r_)->_absoluteCurrentPos += got_; \
    } while (0)
extern "C" void NiAVObject_LinkObject(NiAVObject*, NiStream*);  // 140ee0680
extern "C" void* NiStream_GetObjectFromLinkID(void*);  // 140ee5390
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream*);  // 140ee53f0
namespace {
struct Obj_140eef3f0 {
    void** vt;
    volatile long rc;
};
struct Ref {
    Obj_140eef3f0* p;
    __forceinline Ref(Obj_140eef3f0* q) : p(q) {
        if (p) _InterlockedIncrement(&p->rc);
        _ReadWriteBarrier();
    }
    __forceinline ~Ref() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->rc, -1) == 1) ((void (*)(void*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: high) (read, not recorded)
        }
    }
};
}
namespace {
typedef int (*WrFn)(char*, void*, int, int*, int);
}
#define WR(src, n) \
    do { \
        char* r_ = *(char**)(stream + 0x2a0); \
        sz = (n); \
        int got_ = (*(WrFn*)(r_ + 0x18))(r_, (src), (n), &sz, 1); \
        *(int*)(r_ + 8) += got_; \
    } while (0)
extern "C" char NiAVObject_IsEqual(NiAVObject*, NiObject*);  // 140ee0810
extern "C" void NiFrustum_ctor_f89d0(void*, int);  // 140ef89d0
extern "C" char vtbl_141a485b8[];
extern "C" float DAT_141b5be28;
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" char DAT_141a485b8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_1405057e0_payloadPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405057e0_payloadPtr;
extern "C" char* DAT_1431eeb80;
extern "C" char BSResource_DrainDeferredQueue_083f0(char* obj, char drain);  // 1405083f0
extern "C" long long sub_140506700(char* a1, void** a2);
struct MemoryManager;
namespace {
struct TagScope_140eef900 {
    unsigned* slot;
    unsigned old;
    TagScope_140eef900(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140eef900() { *slot = old; }
};
}
// sub_140eefae0: copy a 0x19-byte settings block (a2) into this+0x150..+0x168; the float at
// +0x160 is a2+0x10 clamped below by a2+0x14 / this[+0x170] and then by this[+0x16c].
namespace {
// Struct_140eefae0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eefae0_src {
    int unk00;                          // 00
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140eefae0_src) == 0x20, "Struct_140eefae0_src layout");
}
namespace {
// Struct_140eefae0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eefae0_self {
    unsigned char _pad_0[0x150];
    int unk150;                         // 150
    int unk154;                         // 154
    int unk158;                         // 158
    int unk15C;                         // 15C
    float unk160;                       // 160
    int unk164;                         // 164
    unsigned char unk168;               // 168
    unsigned char _pad_169[0x3];
    float unk16C;                       // 16C
    float unk170;                       // 170
    unsigned char _pad_174[0x4];
};
static_assert(sizeof(Struct_140eefae0_self) == 0x178, "Struct_140eefae0_self layout");
}
using namespace ni_math;
struct NiCamera;
// 140eef9a0
namespace {
struct TagScope_140ef1980 {
    unsigned old;
    __forceinline TagScope_140ef1980(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140ef1980() {
        core1_tlsAllocTag = old;
    }
};

struct Obj188 {
    char data[0x188];
    __forceinline Obj188() {
        NiCamera_ctor(this);
    }
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};
}
struct NiAVObject;
struct NiCloningProcess;
namespace {
// Struct_140eef050_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eef050_dst {
    unsigned char _pad_0[0xA0];
    unsigned int unkA0;                 // A0
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
    unsigned char _pad_AC[0x64];
    unsigned char unk110[0x10];         // 110  src: SHAPE (embedded object: address only)
    float unk120;                       // 120
    unsigned char _pad_124[0xC];
    float unk130;  // 130
    unsigned char _pad_134[0xC];
    float unk140;  // 140
    unsigned char _pad_144[0xC];
    float unk150;  // 150
    unsigned char _pad_154[0xC];
    double unk160;                      // 160
    unsigned int unk168;                // 168
    unsigned int unk16C;                // 16C
    unsigned int unk170;                // 170
    unsigned char unk174[0x10];         // 174  src: SHAPE (embedded object: address only)
    unsigned int unk184;                // 184
};
static_assert(sizeof(Struct_140eef050_dst) == 0x188, "Struct_140eef050_dst layout");
}
extern "C" void NiAVObject_CopyMembers(NiAVObject* src, NiAVObject* dst, NiCloningProcess* ctx);
extern "C" void sub_140eefc00_dummy_unused();

// sub_140224660  name: NiCamera::BoundInFrustum  // src: COMMONLIB (CommonLibSSE-po3)
char NiCamera::BoundInFrustum(long long cameraKey /* src: GUESS (low) */) {
    SKD_FN(140224660);
    if (cameraKey) {
        // per-thread TLS block; the init counter gates the one-time plane setup
        Struct_140224660_tlsSlot* tlsSlot = (Struct_140224660_tlsSlot*)((char*)__readgsqword(0x58) + 8ull * _tls_index);  // src: GUESS (medium)
        if (NiCamera_BoundInFrustum_guard > tlsSlot->unk00->unk2A08)
            goto do_init;
    back:
        // re-extract the frustum planes only when the cached key or generation changed
        if (g_NiCamera_BoundInFrustum_qword != cameraKey || g_NiCamera_BoundInFrustum_int != appTimer) {
            sub_140ef76f0(NiCamera_BoundInFrustum_static_data, cameraKey);
            g_NiCamera_BoundInFrustum_int = appTimer;
            g_NiCamera_BoundInFrustum_qword = cameraKey;
        }
        int planeIndex = 0;  // src: GUESS (high)
        float* plane = NiCamera_BoundInFrustum_static_data;  // src: GUESS (high)
        float negRadius = -this->unk0C;  // src: GUESS (low)
        float boundX = ((float*)this)[0];  // src: GUESS (medium)
        float boundY = ((float*)this)[1];  // src: GUESS (medium)
        float boundZ = *(float*)&this->_refCount;  // src: GUESS (medium)
        // test the bound against each of the 6 frustum planes; any fully outside -> reject
        while ((boundX * plane[0] + boundY * plane[1]) + boundZ * plane[2] - plane[3] > negRadius) {
            plane += 4;
            if ((unsigned)++planeIndex >= 6)
                return 1;
        }
    }
    return 0;
do_init:
    crt_Init_thread_header(&NiCamera_BoundInFrustum_guard);
    if (NiCamera_BoundInFrustum_guard == -1) {
        char* planeBase = (char*)NiCamera_BoundInFrustum_static_data;  // src: GUESS (high)
        s64 planeCount = 6;  // src: GUESS (high)
        do {
            NiPlane_ctor_f7430(planeBase);
            planeBase += 0x10;
            --planeCount;
        } while (planeCount);
        g_NiCamera_BoundInFrustum_int_2 = 0x3f;
        g_NiCamera_BoundInFrustum_int_3 = 0x3f;
        crt_Init_thread_footer(&NiCamera_BoundInFrustum_guard);
    }
    goto back;
}

// sub_140935fb0  name: UIMessageQueue::CaptureSharedState  // src: GUESS (confidence: medium) (recursive spin-lock guards copy of obj+0x110 block and obj+0x174 into globals, sets a ready flag)
// sub_140935fb0: recursive-aware spin-lock acquire, copy block at a1+0x110 to globals, release.
void NiCamera::CaptureSharedState() {
    SKD_FN(140935fb0);
    if (this) {
        DWORD tid = GetCurrentThreadId();  // src: GUESS (high)
        _mm_lfence();
        // Re-entrant acquire: the owning thread only bumps the recursion count.
        if (g_UIMessageQueue_CaptureSharedState_pBSSpinLock == (long)tid) {
            _InterlockedIncrement(&g_UIMessageQueue_CaptureSharedState_int);
        } else {
            unsigned spin_count = 0;  // src: GUESS (medium)
            if (_InterlockedCompareExchange(&g_UIMessageQueue_CaptureSharedState_int, 1, 0)) {
                _mm_pause();
                if (_InterlockedCompareExchange(&g_UIMessageQueue_CaptureSharedState_int, 1, 0)) {
                LABEL_6:
                    ++spin_count;
                    for (DWORD i = 0;; i = 1) {  // src: GUESS (medium)
                        Sleep(i);
                        if (!_InterlockedCompareExchange(&g_UIMessageQueue_CaptureSharedState_int, 1, 0))
                            break;
                        if (spin_count < 0x2710)
                            goto LABEL_6;
                    }
                }
                _mm_lfence();
            }
            g_UIMessageQueue_CaptureSharedState_pBSSpinLock = tid;
            _mm_sfence();
        }
        Struct_140935fb0_src_block* src_block = (Struct_140935fb0_src_block*)this->worldToCam;  // src: GUESS (medium)
        if (src_block == 0) {
            ((Struct_140935fb0_DAT_1432566d0*)g_UIMessageQueue_CaptureSharedState_vector)->unk00 = 0;
            ((Struct_140935fb0_DAT_1432566d0*)g_UIMessageQueue_CaptureSharedState_vector)->unk08 = 0;
            ((Struct_140935fb0_DAT_1432566d0*)g_UIMessageQueue_CaptureSharedState_vector)->unk10 = 0;
            ((Struct_140935fb0_DAT_1432566d0*)g_UIMessageQueue_CaptureSharedState_vector)->unk18 = 0;
            ((Struct_140935fb0_DAT_1432566d0*)g_UIMessageQueue_CaptureSharedState_vector)->unk20 = 0;
            ((Struct_140935fb0_DAT_1432566d0*)g_UIMessageQueue_CaptureSharedState_vector)->unk28 = 0;
            ((Struct_140935fb0_DAT_1432566d0*)g_UIMessageQueue_CaptureSharedState_vector)->unk30 = 0;
            ((Struct_140935fb0_DAT_1432566d0*)g_UIMessageQueue_CaptureSharedState_vector)->unk38 = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        } else {
            _mm_storeu_ps((float*)(g_UIMessageQueue_CaptureSharedState_vector + 0x00), _mm_loadu_ps(&((Struct_140935fb0_src_block_2*)src_block)->unk00));
            _mm_storeu_ps((float*)&((Struct_140935fb0_DAT_1432566d0*)g_UIMessageQueue_CaptureSharedState_vector)->unk10, _mm_loadu_ps(&src_block->unk10));
            _mm_storeu_ps((float*)&((Struct_140935fb0_DAT_1432566d0*)g_UIMessageQueue_CaptureSharedState_vector)->unk20, _mm_loadu_ps(&src_block->unk20));
            _mm_storeu_ps((float*)&((Struct_140935fb0_DAT_1432566d0*)g_UIMessageQueue_CaptureSharedState_vector)->unk30, _mm_loadu_ps(&src_block->unk30));
        }
        __m128 block_174 = _mm_loadu_ps((const float*)&this->port);  // src: GUESS (medium)
        g_HUDMenu_dtor_33000_flag = 1;  // ready flag for consumers of the copied block
        _mm_storeu_ps((float*)g_UIMessageQueue_CaptureSharedState_vector_2, block_174);
        _mm_lfence();
        // Release: drop the lock only when this is the outermost acquire.
        if (g_UIMessageQueue_CaptureSharedState_pBSSpinLock == (long)GetCurrentThreadId()) {
            if (g_UIMessageQueue_CaptureSharedState_int == 1) {
                g_UIMessageQueue_CaptureSharedState_pBSSpinLock = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_UIMessageQueue_CaptureSharedState_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_UIMessageQueue_CaptureSharedState_int);
            }
        }
    }
}

// sub_140eeeed0  name: NiCamera::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140eeeed0 -- clone: under allocation-tag scope 0x3d (module TLS +0x768), allocate a 0x188-byte
// object from the MemoryManager and construct it (sub_140eef9a0), copy the shared base state with
// sub_140ee04d0((NiAVObject*)src, dst, arg), then copy the derived fields (+0xa0..+0xa8, +0x110..+0x14f,
// +0x150..+0x184). Returns the clone.
NiObject* NiCamera::CreateClone(void* arg /* src: GUESS (low) */) {
    SKD_FN(140eeeed0);
    TagScope_140eeeed0 tag(0x3d);  // src: GUESS (medium) (RAII guard for the allocation tag)
    Obj* raw = new Obj;  // src: GUESS (medium) (freshly allocated 0x188-byte clone storage)
    NiCamera* dst = (NiCamera*)(raw ? (char*)NiCamera_ctor(raw) : 0);  // src: GUESS (medium) (clone object pointer)
    this->CopyMembers(dst, arg);
    _mm_storeu_ps(dst->worldToCam[0], _mm_loadu_ps(this->worldToCam[0]));
    _mm_storeu_ps(dst->worldToCam[1], _mm_loadu_ps(this->worldToCam[1]));
    _mm_storeu_ps(dst->worldToCam[2], _mm_loadu_ps(this->worldToCam[2]));
    _mm_storeu_ps(dst->worldToCam[3], _mm_loadu_ps(this->worldToCam[3]));
    dst->world.translate.x = this->world.translate.x;
    dst->world.translate.y = this->world.translate.y;
    dst->world.translate.z = this->world.translate.z;
    _mm_storeu_ps(&dst->viewFrustum.fLeft, _mm_loadu_ps((const float*)&this->viewFrustum));
    (*(long long*)&dst->viewFrustum.fNear) = *(long long*)&this->viewFrustum.fNear;
    (*(unsigned int*)&dst->viewFrustum.bOrtho) = *(unsigned*)&this->viewFrustum.bOrtho;
    _mm_storeu_ps(&(*(float*)&dst->port), _mm_loadu_ps((const float*)&this->port));
    dst->lodAdjust = this->lodAdjust;
    dst->minNearPlaneDist = this->minNearPlaneDist;
    dst->maxFarNearRatio = this->maxFarNearRatio;
    return dst;
}

// sub_140eef130  name: NiCamera::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140eef130 -- NiSpotLight-family stream load: base load sub_140ee05a0, then a sequence of reads through the
// stream's read callback (stream->+0x298 object, fn at +0x10, accumulates byte count into its +8): a 2-byte
// discarded field, floats/dwords at +0x150..+0x164, a bool byte -> +0x168, dwords +0x174..+0x184;
// finally the stream fix-up steps sub_140ee50f0 and sub_140ee51a0 x2.
void NiCamera::LoadBinary(NiStream* stream__p /* src: GUESS (medium) */) {
    SKD_FN(140eef130);
    char* stream = (char*)stream__p;
    short skip;  // src: GUESS (medium) (2-byte field read and discarded)
    char flag;  // src: GUESS (medium) (bool byte stored to +0x168)
    int sz;  // src: GUESS (low) (byte count passed to the read callback)
    this->NiAVObject::LoadBinary((NiStream*)stream);
    RD(&skip, 2);
    RD((char*)&this->viewFrustum, 4);
    RD((char*)&this->viewFrustum.fRight, 4);
    RD((char*)&this->viewFrustum.fTop, 4);
    RD((char*)&this->viewFrustum.fBottom, 4);
    RD((char*)&this->viewFrustum.fNear, 4);
    RD((char*)&this->viewFrustum.fFar, 4);
    RD(&flag, 1);
    this->viewFrustum.bOrtho = flag != 0;
    RD((char*)&this->port, 4);
    RD((char*)((Struct_140eef130_this*)this)->unk178, 4);
    RD((char*)((Struct_140eef130_this*)this)->unk17C, 4);
    RD((char*)((Struct_140eef130_this*)this)->unk180, 4);
    RD((char*)&this->lodAdjust, 4);
    NiStream_ReadLinkID(stream);
    NiStream_ReadMultipleLinkIDs(stream);
    NiStream_ReadMultipleLinkIDs(stream);
}

// sub_140eef3f0  name: NiCamera::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// sub_140eef3f0 -- stream link/fixup pass: base step sub_140ee0680, then take a held reference on the
// object sub_140ee5390(stream) returns (refcount dword at +8, release = lock xadd -1 == 1 -> vtable slot 1),
// and pop-and-release sub_140ee5390(stream) once per count sub_140ee53f0(stream) reports, twice (two
// separate passes, count re-read each time), then drop the held reference.
void NiCamera::LinkObject(NiStream* stream) {
    SKD_FN(140eef3f0);
    this->NiAVObject::LinkObject(stream);
    Ref held((Obj_140eef3f0*)NiStream_GetObjectFromLinkID(stream));
    unsigned n = NiStream_GetNumberOfLinkIDs(stream);
    if (n) {
        unsigned long long k = n;
        do {
            Obj_140eef3f0* v = (Obj_140eef3f0*)NiStream_GetObjectFromLinkID(stream);
            if (v) _InterlockedIncrement(&v->rc);
            _ReadWriteBarrier();
            if (v) {
                if (_InterlockedExchangeAdd(&v->rc, -1) == 1) ((NiRefObject*)v)->DeleteThis();
            }
            --k;
        } while (k);
    }
    n = NiStream_GetNumberOfLinkIDs(stream);
    if (n) {
        unsigned long long k = n;
        do {
            Obj_140eef3f0* v = (Obj_140eef3f0*)NiStream_GetObjectFromLinkID(stream);
            if (v) _InterlockedIncrement(&v->rc);
            _ReadWriteBarrier();
            if (v) {
                if (_InterlockedExchangeAdd(&v->rc, -1) == 1) ((NiRefObject*)v)->DeleteThis();
            }
            --k;
        } while (k);
    }
}

// sub_140eef4f0  name: NiCamera::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140eef4f0 -- NiSpotLight-family stream save: base save sub_140ee0750, then a sequence of writes through the
// stream's write callback (stream->+0x2a0 object, fn at +0x18, accumulates byte count into its +8): a 2-byte
// zero field, dwords at +0x150..+0x164, the bool byte at +0x168, dwords +0x174..+0x184; then stream vtable
// slot 0x60 (arg 0) and two zero dwords.
void NiCamera::SaveBinary(NiStream* stream__p /* src: GUESS (medium) */) {
    SKD_FN(140eef4f0);
    char* stream = (char*)stream__p;
    char flag;  // src: GUESS (medium) -- bool byte written from +0x168
    short zero;  // src: GUESS (medium) -- 2-byte zero field
    int sz;  // src: GUESS (medium) -- byte-count argument for the write callback
    int zero2;  // src: GUESS (medium) -- zero dword written at the end
    this->NiAVObject::SaveBinary((NiStream*)stream);
    sz = 2;
    zero = 0;
    WR(&zero, 2);
    WR((char*)&this->viewFrustum, 4);
    WR((char*)&this->viewFrustum.fRight, 4);
    WR((char*)&this->viewFrustum.fTop, 4);
    WR((char*)&this->viewFrustum.fBottom, 4);
    WR((char*)&this->viewFrustum.fNear, 4);
    WR((char*)&this->viewFrustum.fFar, 4);
    flag = this->viewFrustum.bOrtho;
    WR(&flag, 1);
    WR((char*)&this->port, 4);
    WR((char*)((Struct_140eef130_this*)this)->unk178, 4);
    WR((char*)((Struct_140eef130_this*)this)->unk17C, 4);
    WR((char*)((Struct_140eef130_this*)this)->unk180, 4);
    WR((char*)&this->lodAdjust, 4);
    (*(void (**)(char*, int))(*(char***)stream + 0x60 / 8))(stream, 0);
    zero2 = 0;
    WR(&zero2, 4);
    WR(&zero2, 4);
}

// sub_140eef7f0  name: NiCamera::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140eef7f0 -- NiSpotLight-family equality: base compare sub_140ee0810, then the floats at
// +0x150..+0x164 and +0x174..+0x184 must all be equal.
bool NiCamera::IsEqual(NiObject* object) {
    SKD_FN(140eef7f0);
    return NiAVObject_IsEqual(this, object) && this->viewFrustum.fLeft == ((float*)object)[0x54] && this->viewFrustum.fRight == ((float*)object)[0x55] && this->viewFrustum.fTop == ((float*)object)[0x56] && this->viewFrustum.fBottom == ((float*)object)[0x57] && this->viewFrustum.fNear == ((float*)object)[0x58] && this->viewFrustum.fFar == ((float*)object)[0x59] && ((float*)this)[0x5D] == ((float*)object)[0x5D] && ((float*)this)[0x5E] == ((float*)object)[0x5E] && ((float*)this)[0x5F] == ((float*)object)[0x5F] && ((float*)this)[0x60] == ((float*)object)[0x60] && this->lodAdjust == ((float*)object)[0x61];
}

// sub_140eef9a0  name: NiCamera::NiCamera  // src: FO4_PDB (NiCamera::NiCamera, name bridge: our GUESS name, sim 0.70, call graph consistent)
// sub_140eef9a0 -- NiCamera ctor: base sub_140ee10b0((NiAVObject*)this), vptr = vtbl_141a485b8, frustum sub-object sub_140ef89d0(this+0x150, 0),
// default frustum/viewport values (-0.5,0.5,2.0,1.0,0.1,10000,...), sub_140eebf40(this, &{0,0}), sub_140ef1310(this),
// copy world translate (+0xa0..0xa8) to +0xe4..0xec. Compile: -EHs + per-call wrappers.
NiCamera* NiCamera::Construct() {
    SKD_FN(140eef9a0);
    T_(this->NiAVObject::Construct_140ee10b0());
    (*(void**)this) = vtbl_141a485b8;
    NiFrustum_ctor_f89d0(&this->viewFrustum, 0);
    *(unsigned long long*)this->port = 0;
    this->viewFrustum.fNear = 1.0f;
    this->viewFrustum.fFar = 2.0f;
    this->viewFrustum.fTop = 0.5f;
    this->viewFrustum.fBottom = -0.5f;
    this->viewFrustum.fLeft = -0.5f;
    this->viewFrustum.fRight = 0.5f;
    (*(unsigned char*)&this->viewFrustum.bOrtho) = 0;
    this->minNearPlaneDist = 0.1f;
    *(unsigned long long*)&this->maxFarNearRatio = 0x461c4000;
    *(unsigned long long*)&this->port[2] = 0x3f800000;
    this->port[1] = 1.0f;
    this->lodAdjust = 1.0f;
    struct {
        float x;
        unsigned y;
    } updateData;  // src: GUESS (low) (zeroed {x,y} passed to UpdateWorldData)
    updateData.x = 0.0f;
    updateData.y = 0;
    this->NiAVObject::UpdateWorldData((NiUpdateData*)&updateData);
    this->WorldToCameraMatrix();
    *(unsigned*)&this->worldBound.center.x = *(unsigned*)&this->world.translate.x;
    *(unsigned*)&this->worldBound.center.y = *(unsigned*)&this->world.translate.y;
    *(unsigned*)&this->worldBound.center.z = *(unsigned*)&this->world.translate.z;
    return this;
}

// sub_140ef0050  name: NiCamera::WindowPointToRay  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ef0050: NiCamera - map a pixel (x, y) in a w*h viewport to a world-space ray.
// Writes the ray origin to a5 and the ray direction (or ortho point) to a4; false if outside the frustum.
bool NiCamera::WindowPointToRay(int x /* src: GUESS (high) */, int y /* src: GUESS (high) */, float* outB /* src: GUESS (medium) */, float* outA /* src: GUESS (medium) */, float width /* src: GUESS (high) */, float height /* src: GUESS (high) */) {
    SKD_FN(140ef0050);
    float left = *(float*)&this->port, right = ((Struct_140ef0050_this*)this)->unk178;  // src: GUESS (medium)
    float top = ((Struct_140ef0050_this*)this)->unk17C, bottom = ((Struct_140ef0050_this*)this)->unk180;  // src: GUESS (medium)
    float fx = (float)x / width;  // src: GUESS (medium)
    if (fx > right || fx < left) return false;
    float fy = kFloat_1_copy10 - (float)y / height;  // src: GUESS (medium)
    if (fy > top || fy < bottom) return false;

    float u = (fx - left) / (right - left) * (this->viewFrustum.fRight - this->viewFrustum.fLeft) + this->viewFrustum.fLeft;  // src: GUESS (low)
    float v = (fy - bottom) / (top - bottom) * (this->viewFrustum.fTop - this->viewFrustum.fBottom) + this->viewFrustum.fBottom;  // src: GUESS (low)

    if (*(char*)&this->viewFrustum.bOrtho != 0) {
        outA[0] = this->world.rotate.entry[0][0];
        outA[1] = this->world.rotate.entry[1][0];
        outA[2] = this->world.rotate.entry[2][0];
        NiPoint3_Unitize(outA);
        float p0 = v * this->world.rotate.entry[0][1] + this->world.rotate.entry[0][2] * u;  // src: GUESS (low)
        float p1 = v * this->world.rotate.entry[1][1] + this->world.rotate.entry[1][2] * u;  // src: GUESS (low)
        float p2 = v * this->world.rotate.entry[2][1] + this->world.rotate.entry[2][2] * u;  // src: GUESS (low)
        outB[0] = p0 + this->world.translate.x;
        outB[1] = p1 + this->world.translate.y;
        outB[2] = p2 + this->world.translate.z;
        return true;
    }
    float q0 = v * this->world.rotate.entry[0][1] + this->world.rotate.entry[0][2] * u;  // src: GUESS (low)
    float q1 = v * this->world.rotate.entry[1][1] + this->world.rotate.entry[1][2] * u;  // src: GUESS (low)
    float q2 = v * this->world.rotate.entry[2][1] + this->world.rotate.entry[2][2] * u;  // src: GUESS (low)
    outA[0] = q0;
    outA[1] = q1;
    outA[2] = q2;
    outA[1] = this->world.rotate.entry[1][0] + q1;
    outA[0] = q0 + this->world.rotate.entry[0][0];
    outA[2] = this->world.rotate.entry[2][0] + q2;
    NiPoint3_Unitize(outA);
    ((Struct_140ef0050_outB*)outB)->unk00 = *(int*)&this->world.translate.x;
    ((Struct_140ef0050_outB*)outB)->unk04 = *(int*)&this->world.translate.y;
    outB[2] = this->world.translate.z;
    return true;
}

// sub_140ef1770  name: NiCamera::UpdateWorldData  // src: COMMONLIB (vtable slot 0x30: void UpdateWorldData(NiUpdateData* a_data) override)
// sub_140ef1770: forwards (a1, a2) to sub_140eebf40, then tail-calls sub_140ef1310(a1)
void NiCamera::UpdateWorldData(NiUpdateData* data /* src: GUESS (medium) */) {
    SKD_FN(140ef1770);
    this->NiAVObject::UpdateWorldData(data);
    this->WorldToCameraMatrix();
}

// sub_140ef1a10  name: NiCamera::~NiCamera  // src: COMMONLIB (vtable slot 0x0: ~NiCamera() override)
NiCamera* NiCamera::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140ef1a10);
    (*(void**)this) = NiCamera_vftable;
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x188);
    return this;
}

// sub_140eef900  name: NiCamera::CreateObject  // src: FO4_PDB (NiCamera::CreateObject, obj order: same position between paired neighbours, sim 0.72)
// sub_140eef900: allocate a 0x188 byte object from the MemoryManager (alloc tag 0x3d) and run its ctor sub_140eef9a0.
// static
NiCamera* NiCamera::CreateObject() {
    SKD_FN(140eef900);
    TagScope_140eef900 g(&core1_tlsAllocTag, 0x3d);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    NiCamera* camera = static_cast<NiCamera*>(((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x188, 0, 0));  // src: GUESS (medium) (raw allocation typed as the object it becomes)
    if (camera)
        camera = camera->Construct();  // src: GUESS (low)
    return camera;  // src: GUESS (low)
}

// sub_140eefae0  name: NiCamera::SetViewFrustum  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; NiCamera::SetViewFrustum: copies an NiFrustum into the camera and limits the near plane by the far plane and the smallest distance; callers build a frustum)
// sub_140eefae0: copy a 0x19-byte settings block (a2) into this+0x150..+0x168; the float at
// +0x160 is a2+0x10 clamped below by a2+0x14 / this[+0x170] and then by this[+0x16c].
void NiCamera::SetViewFrustum(void* src__p) {
    SKD_FN(140eefae0);
    Struct_140eefae0_self* self = (Struct_140eefae0_self*)this;
    const Struct_140eefae0_src* src = (const Struct_140eefae0_src*)src__p;
    float value = src->unk10;  // src: GUESS (medium) (raw setting, clamped below)
    self->unk160 = value;
    float minFromRatio = src->unk14 / self->unk170;  // src: GUESS (low) (ratio of two floats)
    if (!(value >= minFromRatio)) {
        self->unk160 = minFromRatio;
        value = minFromRatio;
    }
    float floorLimit = self->unk16C;  // src: GUESS (low) (second lower bound on the stored value)
    if (!(value >= floorLimit))
        self->unk160 = floorLimit;
    self->unk150 = src->unk00;
    self->unk154 = src->unk04;
    self->unk158 = src->unk08;
    self->unk15C = src->unk0C;
    self->unk164 = *(const int*)&src->unk14;
    self->unk168 = src->unk18;
}

// sub_140ef0300  name: NiCamera::ViewPointToRay  // src: FO4_PDB (order: between 140ef0050 and 140ef04b0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 417, here 426)
// The ray into the world that goes through a point of the view plane.
void NiCamera::ViewPointToRay(float x, float y, void* origin__p, void* direction__p) {
    SKD_FN(140ef0300);
    Point3* origin = (Point3*)origin__p;
    Point3* direction = (Point3*)direction__p;
    const clib::NiTransform& world = this->world;
    const Matrix3& axes = world.rotate;  // its columns: ahead, up, right
    const Point3 ahead = {axes.entry[0][0], axes.entry[1][0], axes.entry[2][0]};
    const Point3 offset = {y * axes.entry[0][1] + axes.entry[0][2] * x, axes.entry[1][1] * y + axes.entry[1][2] * x, axes.entry[2][1] * y + axes.entry[2][2] * x};
    if (this->viewFrustum.bOrtho) {
        *direction = ahead;
        ((void (*)(Point3* vector))NiPoint3_Unitize)(direction);
        *origin = offset + world.translate;
    } else {
        *direction = offset + ahead;
        ((void (*)(Point3* vector))NiPoint3_Unitize)(direction);
        *origin = world.translate;
    }
}

// sub_140ef1980  name: NiCamera::Create  // src: GUESS (confidence: medium) (Allocates a 0x188-byte object under tag 0x3D and returns it after NiCamera::NiCamera construction)
// Allocates and constructs a 0x188-byte camera/scene object under alloc tag 0x3D.
// sub_140cde250 is MemoryManager::GetThreadScrapHeap (the allocator called from Obj188::operator new).
// static
void* NiCamera::Create() {
    SKD_FN(140ef1980);
    TagScope_140ef1980 scope(0x3D);
    return new Obj188();
}

// sub_140eef050  name: NiCamera::CopyMembers  // src: FO4_PDB (order: between 140eeeed0 and 140eef130; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 264, here 216)
unsigned int NiCamera::CopyMembers_140eef050(void* dst__p, NiCloningProcess* ctx /* src: GUESS (medium) */) {
    SKD_FN(140eef050);
    Struct_140eef050_dst* src = (Struct_140eef050_dst*)this;
    Struct_140eef050_dst* dst = (Struct_140eef050_dst*)dst__p;
    // Base copy first, then the camera-specific fields at 0x110+ (offsets per NiCamera layout).
    NiAVObject_CopyMembers((NiAVObject*)src, (NiAVObject*)dst, ctx);
    _mm_storeu_ps((float*)&dst->unk110, _mm_loadu_ps((float*)&src->unk110));
    _mm_storeu_ps(&dst->unk120, _mm_loadu_ps(&src->unk120));
    _mm_storeu_ps(&dst->unk130, _mm_loadu_ps(&src->unk130));
    _mm_storeu_ps(&dst->unk140, _mm_loadu_ps(&src->unk140));
    dst->unkA0 = src->unkA0;
    dst->unkA4 = src->unkA4;
    dst->unkA8 = src->unkA8;
    _mm_storeu_ps(&dst->unk150, _mm_loadu_ps(&src->unk150));
    dst->unk160 = src->unk160;
    dst->unk168 = src->unk168;
    _mm_storeu_ps((float*)&dst->unk174, _mm_loadu_ps((float*)&src->unk174));
    dst->unk184 = src->unk184;
    dst->unk16C = src->unk16C;
    // 0x170 is maxFarNearRatio; copied as raw 32-bit bits and returned.
    unsigned int result /* src: GUESS (medium) */ = src->unk170;
    dst->unk170 = result;
    return result;
}

// sub_140eefc00  name: NiCamera::FitNearAndFarToBound  // src: FO4_PDB (?FitNearAndFarToBound@NiCamera@@QEAA_NAEBVNiBound@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 7.8 above the next one)
// sub_140eefc00: project point against this-offset plane; if positive, store values and invoke vfuncs +0x180/+0x178.
char NiCamera::FitNearAndFarToBound(float* pos /* src: GUESS (medium) */) {
    SKD_FN(140eefc00);
    float* cam /* src: GUESS (medium) */ = (float*)this;
    float w = pos[3];  // src: GUESS (low)
    float planeDist = ((pos[1] - cam[0x29]) * cam[0x22] + (pos[0] - cam[0x28]) * cam[0x1F])  // src: GUESS (low)
                      + (pos[2] - cam[0x2A]) * cam[0x25];  // src: GUESS (medium)
    float dist = w + planeDist;  // src: GUESS (medium)
    if (!(dist > 0.0f))
        return 0;
    const NiCamera_vtbl* vtable = (*(NiCamera_vtbl**)cam);  // src: GUESS (medium)
    cam[0x59] = dist;
    float ratio = dist / cam[0x5C];  // src: GUESS (low)
    long long result64 = 0;  // src: GUESS (low)
    float d = planeDist - w;  // src: GUESS (low)
    float m = ratio > d ? ratio : d;  // src: GUESS (low)
    cam[0x58] = m > cam[0x5B] ? m : cam[0x5B];
    // vtbl slot 0x30 (UpdateWorldData), then slot 0x2F (UpdateWorldBound)
    vtable->UpdateWorldData((NiCamera*)cam, &result64);
    (*(NiCamera_vtbl**)cam)->UpdateWorldBound((NiCamera*)cam);
    return 1;
}

// sub_140ef0df0  name: NiCamera::WorldPtToScreenPt  // src: FO4_PDB (order: between 140ef0970 and 140ef1180; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 437, here 437)
// Projects a 3D world point to 2D viewport coordinates with NDC bounds checking.
// self is a NiCamera viewed as floats: matrix rows at float index 0x44-0x53, port rect at 0x5D-0x60.
bool NiCamera::WorldPtToScreenPt(float* pt /* src: GUESS (high) */, float* outX /* src: GUESS (high) */, float* outY /* src: GUESS (high) */, float minW /* src: GUESS (medium) */) {
    SKD_FN(140ef0df0);
    // Clip-space w from the last matrix row; reject points at or behind the near limit.
    float w = pt[0] * ((NiCamera*)((float*)this))->worldToCam[3][0] + pt[1] * ((NiCamera*)((float*)this))->worldToCam[3][1] + pt[2] * ((NiCamera*)((float*)this))->worldToCam[3][2] + ((NiCamera*)((float*)this))->worldToCam[3][3];  // src: GUESS (medium)
    if (w <= minW)
        return false;

    float invW = 1.0f / w;  // src: GUESS (medium)
    *outX = pt[0] * ((NiCamera*)((float*)this))->worldToCam[0][0] + pt[1] * ((NiCamera*)((float*)this))->worldToCam[0][1] + pt[2] * ((NiCamera*)((float*)this))->worldToCam[0][2] + ((NiCamera*)((float*)this))->worldToCam[0][3];
    *outY = ((NiCamera*)((float*)this))->worldToCam[1][1] * pt[1] + ((NiCamera*)((float*)this))->worldToCam[1][0] * pt[0] + ((NiCamera*)((float*)this))->worldToCam[1][2] * pt[2] + ((NiCamera*)((float*)this))->worldToCam[1][3];

    // Perspective divide to NDC.
    *outX = invW * *outX;
    float ny = invW * *outY;  // src: GUESS (medium)
    *outY = ny;
    float nx = *outX;  // src: GUESS (medium)

    if (nx < -1.0f || nx > 1.0f || ny < -1.0f || ny > 1.0f)
        return false;

    // Map NDC to viewport using the port rect (0x174..0x184).
    *outX = (((float*)this)[0x5E] - *(float*)((NiCamera*)((float*)this))->port) * 0.5f * nx;
    *outY = (((float*)this)[0x5F] - ((float*)this)[0x60]) * 0.5f * *outY;
    *outX = (((float*)this)[0x5E] + *(float*)((NiCamera*)((float*)this))->port) * 0.5f + *outX;
    *outY = (((float*)this)[0x5F] + ((float*)this)[0x60]) * 0.5f + *outY;
    return true;
}
