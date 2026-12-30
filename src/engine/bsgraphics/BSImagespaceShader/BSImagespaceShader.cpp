// BSImagespaceShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShader.h
#include "polymorphic_object.h"
#include "types/BSComputeShader.h"
#include "types/Struct_141522870.h"
#include "types/Struct_141550010.h"
#include "d3d11_slots.h"
#include "types/Struct_141541f40.h"
#include "types/BSSpinLockState.h"
#include "types/Struct_14043c9d0.h"
#include "types/MemoryManager.h"
#include "types/NiAVObject.h"
#include "types/BSImagespaceShader.h"
#include "types/NiCamera.h"
#include "types/ShadowSceneNode.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include <new>
#include "types/BSShader.h"
#include "types/BSRenderPass.h"
#include "types/ImageSpaceEffect.h"
#include "types/ImageSpaceShaderParam.h"
#include "types/BSTriShape.h"
#include <windows.h>
#include "types/Struct_141589c10.h"
#include <stddef.h>

namespace {
// Struct_141541f40_r15_base_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141541f40_r15_base_h {
    unsigned char _pad_0[0x20A0];
    unsigned char depthStencils[0x8];  // 20A0  src: GUESS (medium)
};
}

namespace {
// Struct_141541f40_r15_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141541f40_r15_base_el {
    unsigned long long shaderView;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x90];         // 08
};
}

namespace {
// Struct_141541f40_r15_base_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141541f40_r15_base_el_b {
    unsigned long long shaderView;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_141541f40_r15_base_el_c: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141541f40_r15_base_el_c {
    unsigned long long shaderView;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_141541f40_r15_base_el_d: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141541f40_r15_base_el_d {
    unsigned long long shaderView;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_141541f40_r15_base_el_e: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141541f40_r15_base_el_e {
    unsigned long long shaderView;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_141541f40_r15_base_el_f: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141541f40_r15_base_el_f {
    unsigned long long shaderView;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_141541f40_r15_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141541f40_r15_base {
    unsigned char _pad_0[0xA70];
    unsigned long long shaderView;  // A70  src: GUESS (medium)
};
}

namespace {
// Struct_141564a80_dst0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141564a80_dst0 {
    unsigned long long unk00;           // 00
    float invHalfWidth;                        // 08  src: GUESS (medium)
    float invHalfHeight;                        // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_141564a80_stateA_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141564a80_stateA_b {
    unsigned char _pad_0[0x50];
    unsigned char constantOffset;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_141564a80_stateB: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141564a80_stateB {
    unsigned char _pad_0[0x40];
    unsigned char constantOffset;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_14158c1a0_dst_b: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 7 accesses, class not known)
struct Struct_14158c1a0_dst_b {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
};
}

namespace {
// Struct_14158c1a0_a1: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14158c1a0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x10];          // 20
    unsigned char unk30[0x8];           // 30
};
}

namespace {
// Struct_1415652a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415652a0_self {
    unsigned char _pad_0[0x111];
    char isComputeShader;  // 111  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415652a0_self) == 0x112, "Struct_1415652a0_self layout");
}

namespace {
// Struct_141540db0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141540db0_this {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x2C];
    unsigned int height;  // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141540db0_this) == 0x50, "Struct_141540db0_this layout");
}

namespace {
// Struct_141564a80_DAT_143698a80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141564a80_DAT_143698a80 {
    unsigned char _pad_0[0x30];
    void* vsConstants;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    void* psConstants;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141564a80_DAT_143698a80) == 0x48, "Struct_141564a80_DAT_143698a80 layout");
}

namespace {
// Struct_141564e30_DAT_1433d40a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141564e30_DAT_1433d40a0 {
    unsigned char _pad_0[0x14];
    int scissorRight;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141564e30_DAT_1433d40a0) == 0x18, "Struct_141564e30_DAT_1433d40a0 layout");
}

namespace {
// Struct_141564a80_stateA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141564a80_stateA {
    unsigned char _pad_0[0x38];
    unsigned char vsConstantBuffer[0x18];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char constantOffset;                // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_141564a80_stateA) == 0x51, "Struct_141564a80_stateA layout");
}

// Opaque_141541f40_v79: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141541f40_v79;

// Opaque_141564a80_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141564a80_elem;

// Opaque_141564df0_firstResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141564df0_firstResult;

namespace {
// Struct_141564a80_psCbSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141564a80_psCbSlot {
    void* buffer;                        // 00  src: GUESS (medium)
    void* pData;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141564a80_psCbSlot) == 0x10, "Struct_141564a80_psCbSlot layout");
}

namespace {
// Struct_141564e30_guard: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141564e30_guard {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_141564e30_guard) == 0x8, "Struct_141564e30_guard layout");
}

namespace {
// Struct_14158c1a0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14158c1a0_dst {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_14158c1a0_dst) == 0x40, "Struct_14158c1a0_dst layout");
}
extern "C" void BSGraphics_Renderer_CSSetStructuredBufferUAV(void*, int, unsigned long long);  // 14100f660
extern "C" void BSGraphics_State_SetShaderResourceSlot(void*, int, unsigned long long);  // 14100f720
extern "C" void BSGraphics_UpdateCachedShaderConstant(void*, int, unsigned);  // 14100f8b0
extern "C" void BSGraphics_Renderer_SetCSUnorderedAccessTarget(void*, int, unsigned);  // 14100f930
extern "C" void BSGraphics_Renderer_SetCSTextureRenderTarget(void*, int, unsigned);  // 14100f7e0
extern "C" void BSGraphics_Renderer_SetComputeConstants(void*, void*, unsigned);  // 141010570
extern "C" void BSImagespaceShader_SetSubRegion(void*, void*);  // 14158b350
extern "C" void EmptyFunction_0f920();  // 14100f920
extern "C" char DAT_143331f40[];
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
#include "types/_nested.h"
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
#include "types/BSGraphics__Renderer.h"
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" float BSGraphics_Renderer_UpdateViewPort(void* unused, int width, unsigned int height, char skipScale);  // 141009960
extern "C" void BSGraphics_Renderer_ApplyState(long long self, char flag);  // 14100a050
extern "C" void BSGraphics_Renderer_SetClearColor(void* self, float r, float g, float b, float a);  // 14100a3f0
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(char* a);  // 14100a460
extern "C" unsigned BSGraphics_State_FlushDeferredState(char keepOnly400);  // 141010de0
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* unused, int slot, int mode, int a4, char flush);  // 141015670
extern "C" int GetDepthStencilTarget_MAIN(void* a1);  // 141015790
extern "C" char* BSShaderManager_GetFogProperty(char* a);  // 1414ec040
extern "C" __int64 ImageSpaceManager_RenderEffect_ee060(char* self, unsigned index, unsigned a3, unsigned a4, char* a5);  // 1414ee060
extern "C" unsigned int GetGlobal_3c8f0();  // 14153c8f0
extern "C" unsigned int ImageSpaceEffectTemporalAA_GetHistoryTarget();  // 14153c900
extern "C" long long BSImagespaceShader_Render_65090(void* self, void* a2);  // 141565090
extern "C" void sub_14158b880(char* self, void* src);
extern "C" void sub_14158b950(char* self, void* value);
extern "C" void BSImagespaceShader_UpdateConstantBuffer_8ba20(char* self, void* a2);  // 14158ba20
extern "C" void sub_14158bb00(char* self, void* src);
extern "C" void sub_14158bc40(char* self, const void* src);
extern "C" void sub_14158bd80(char* self, void* src);
extern "C" void sub_14158bec0(char* self, void* record);
extern "C" void BSImagespaceShader_UpdateConstantBuffer_8bfb0(char* self, void* record);  // 14158bfb0
extern "C" void sub_14158c0a0(char* self, void* src);
extern "C" void BSImagespaceShader_UpdateConstantBuffer_8c1a0(char* self, void* record);  // 14158c1a0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" float crt_powf(float x, float y);  // 1415a98ca
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" __m128 DAT_141b44ea0;
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfc04;
extern "C" unsigned int DAT_1420cfc08;
extern "C" unsigned int DAT_1420cfcbc;
extern "C" unsigned int DAT_1420cfcc0;
extern "C" unsigned int DAT_1420cfcc4;
extern "C" unsigned int DAT_1420cfcc8;
extern "C" unsigned int DAT_1420cfccc;
extern "C" unsigned int DAT_1420cfcd0;
extern "C" unsigned int DAT_1420cfcd4;
extern "C" unsigned int DAT_1420cfcfc;
extern "C" unsigned int DAT_1420cfd00;
extern "C" unsigned int DAT_1420cfd04;
extern "C" unsigned int DAT_1420cfd08;
extern "C" unsigned int DAT_1420cfd0c;
extern "C" unsigned int DAT_1420cfd10;
extern "C" unsigned int DAT_1420cfd14;
extern "C" uint64_t DAT_1420cfd40;
extern "C" uint64_t DAT_1420cfd48;
extern "C" uint64_t DAT_1420cfd50;
extern "C" uint64_t DAT_1420cfd58;
extern "C" uint64_t DAT_1420cfd60;
extern "C" uint64_t DAT_1420cfd68;
extern "C" uint64_t DAT_1420cfd70;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" float DAT_1420d694c;
extern "C" uint8_t DAT_1420d6970;
extern "C" uint8_t DAT_1420d6ce8;
extern "C" float DAT_1420d86c8;
extern "C" float DAT_1420d8770;
extern "C" uint8_t DAT_1420d8798;
extern "C" uint8_t DAT_1420d8880;
extern "C" uint8_t DAT_1420d8898;
extern "C" float DAT_1420d88b0;
extern "C" float DAT_1420d88c8;
extern "C" float DAT_1420d88e0;
extern "C" float DAT_1420d88f8;
extern "C" float DAT_1420d8910;
extern "C" float DAT_1420d8928;
extern "C" uint8_t DAT_1420d8940;
extern "C" float DAT_1420d8958;
extern "C" uint8_t DAT_1420d8970;
extern "C" float DAT_1420d8988;
extern "C" int DAT_1420d89a0;
extern "C" float DAT_1420d89b8;
extern "C" float DAT_1420d89d0;
extern "C" float DAT_1420d89e8;
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" uint8_t DAT_143331f72;
extern "C" uint64_t DAT_143332b00;
extern "C" uint64_t DAT_143332d10;
extern "C" uint64_t DAT_1433332e0;
extern "C" uint64_t DAT_143333eb0;
extern "C" char DAT_143335600[];
extern "C" int DAT_14333561c;
extern "C" int DAT_143335620;
extern "C" int DAT_14333637c;
extern "C" NiCamera* DAT_1433d3d28;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (gtype: typed_globals.csv)
extern "C" uint8_t DAT_143436378;
extern "C" float DAT_14343637c;
extern "C" float DAT_143436380;
extern "C" float DAT_143436384;
extern "C" float DAT_143436388;
extern "C" float DAT_14343638c;
extern "C" float DAT_143436390;
extern "C" float DAT_143436394;
extern "C" uint8_t DAT_143436398;
extern "C" uint8_t DAT_14343639a;
extern "C" uint8_t DAT_14343639b;
extern "C" uint8_t DAT_14343639c;
extern "C" uint8_t DAT_14343639d;
namespace {

__forceinline __m128 pack4(float x, float y, float z, float w) {
    __m128 vx = _mm_set_ss(x);
    __m128 vy = _mm_set_ss(y);
    __m128 vz = _mm_set_ss(z);
    __m128 vw = _mm_set_ss(w);
    __m128 t = _mm_shuffle_ps(vx, vx, 0xE1);
    t = _mm_move_ss(t, vy);
    t = _mm_shuffle_ps(t, t, 0xC6);
    t = _mm_move_ss(t, vz);
    t = _mm_shuffle_ps(t, t, 0x27);
    t = _mm_move_ss(t, vw);
    return _mm_shuffle_ps(t, t, 0x39);
}

__forceinline __m128 pack2(float x, float y) {
    __m128 vx = _mm_set_ss(x);
    __m128 vy = _mm_set_ss(y);
    __m128 t = _mm_setzero_ps();
    t = _mm_move_ss(t, vx);
    t = _mm_shuffle_ps(t, t, 0xE1);
    t = _mm_move_ss(t, vy);
    return _mm_shuffle_ps(t, t, 0xE1);
}

}
struct IAllocatorFunctor;
extern "C" {
void* BSShader_ctor(void* a1, void* a2);
void** BSShader_dtor_78a30(BSShader* self);
void* ImageSpaceEffect_ctor_53950(void* self);
void ImageSpaceEffect_dtor_53a30(void*);
char* BSTArrayHeapAllocator_ctor(char* a);
void BSTArrayHeapAllocator_dtor(void* self);
char* BSTArrayBase_ctor(char* a);
void BSTArrayBase_dtor_e0ca0(void* self);
void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);
unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
extern char vtbl_141b4a610[], vtbl_141b4a690[], vtbl_141b4a6a8[], vtbl_141b4a6b8[];
extern char vtbl_1417e16e8[], vtbl_1417e1408[];
extern char str_141b4a708[];
extern char str_141b4a718[];
}
namespace {
struct ArrData {
    char b[0x10];
    __forceinline ArrData() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrData() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrSize {
    char b[8];
    __forceinline ArrSize() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrSize() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr {
    ArrData d;
    ArrSize s;
    __forceinline ~Arr() {
        if (*(void**)this) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)this);
            *(int*)&this->s = 0;
        }
    }
};
struct Base0 {
    char b[0x90];
    __forceinline Base0(void* ctorArg /* src: GUESS (low) */) { BSShader_ctor(this, ctorArg); }
    __forceinline ~Base0() { BSShader_dtor_78a30((BSShader*)this); }
};
struct Base90 {
    char b[0x90];
    __forceinline Base90() {
        ImageSpaceEffect_ctor_53950(this);
        char* o = (char*)this - 0x90;  // src: GUESS (medium)
        *(void**)o = vtbl_141b4a610;
        *(void**)(o + 0x10) = vtbl_141b4a690;
        *(void**)(o + 0x18) = vtbl_141b4a6a8;
        *(void**)this = vtbl_141b4a6b8;
    }
    __forceinline ~Base90() { ImageSpaceEffect_dtor_53a30(this); }
};
struct Functor {
    void* vtbl;
    void* arr;
    __forceinline Functor(void* a /* src: GUESS (low) */) : vtbl(vtbl_1417e16e8), arr(a) {}
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};

struct IS : Base0, Base90 {
    void* typeName;
    void* pad128;
    int f130;
    unsigned char f134;
    char pad135[3];
    Arr a138, a150, a168, a180;
    unsigned long long q198;
    unsigned short w1a0;
    __forceinline IS(void* ctorArg /* src: GUESS (low) */) : Base0(ctorArg) {
        ((BSShader*)this)->shaderType = 5;
        char* arr = (char*)&a138;  // src: GUESS (medium)
        Functor fn(arr);  // src: GUESS (low)
        unsigned idx = BSTArrayBase_AddUninitialized(&((clib::BSTArray<void*>*)arr)->size, (IAllocatorFunctor*)&fn, ((clib::BSTArray<void*>*)arr)->capacity, 8);  // src: GUESS (medium)
        if (idx != 0xffffffffu) ((void**)((clib::BSTArray<void*>*)arr)->data)[idx] = str_GeometryOffset;
        typeName = str_ImagespaceShader;
        f130 = 0;
        f134 = 0;
        w1a0 = 0;
        q198 = 0;
    }
};
}
extern "C" {
void** BSShader_dtor_78a30(BSShader* self);
void ImageSpaceEffect_dtor_53a30(void*);
void BSTArrayHeapAllocator_dtor(void* self);  // array data block dtor
void BSTArrayBase_dtor_e0ca0(void* self);
void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // array clear
extern char vtbl_141b4a610[], vtbl_141b4a690[], vtbl_141b4a6a8[], vtbl_141b4a6b8[];
}
namespace {
// One BSTArray<const char*> member: clear if allocated, then size block, then data block.
static __forceinline void DestroyArr(char* aArg) {
    clib::BSTArray<void>* a = (clib::BSTArray<void>*)aArg;
    if (*(void**)a) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)a);
        a->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&a->size);
    BSTArrayHeapAllocator_dtor(a);
}
}
extern "C" unsigned int DAT_1420d910c;
extern "C" unsigned int DAT_1420cfcb0;
extern "C" unsigned char DAT_1420cfcb4;
extern "C" int DAT_1420cfc88;
extern "C" int DAT_1420cfc8c;
extern "C" unsigned int sub_1415550b0(char* a);
extern "C" void BSGraphics_State_SetPSTextureSlot(void* a, unsigned int b);  // 141555140
extern "C" char* DAT_1420cff48;
extern "C" char* DAT_1420cff50;
extern "C" void* DAT_143331f30;
extern "C" float DAT_1433364b4;
extern "C" float DAT_1433364b8;
extern "C" int DAT_1433364c8;
extern "C" char* DAT_143698a80;
namespace {
struct MappedSubresource {
    void* pData;
    unsigned int RowPitch;
    unsigned int DepthPitch;
};
}
extern "C" void BSGraphics_UnbindPixelShaderTexture(void* p, unsigned int idx);  // 141555260
extern "C" void BSShader_ReloadShaders_78e40();  // 141578e40
extern "C" void* BSComputeShader_FreeComputeShaders(void*);  // 141589eb0
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentRenderTarget(void* a, unsigned int b, unsigned int c, unsigned int d);  // 141015730
extern "C" void BSGraphics_SetScissorRect(void* a, int b, int c, int d, int e);  // 141010620
extern "C" void* BSGraphics_GetThreadRenderContext();  // 141555990
extern "C" void* BSShader_MakeRenderPass(BSShader* self, void* a2, BSTriShape* a3, int a4, unsigned char dataCount, void* dataSrc);  // 141555820
extern "C" void BSBatchRenderer_RenderPassImmediately(BSRenderPass* obj, unsigned int a, unsigned int b, unsigned int c);  // 141560340
extern "C" void BSRenderPass_ClearRenderPass(BSRenderPass* obj);  // 141555920
extern "C" long long BSBatchRenderer_EndPass(bool a);  // 1415608d0
extern "C" char DAT_143698ab0[];
extern "C" char DAT_143336401;
extern "C" int DAT_1420cfca4;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* BSComputeShader_ctor(void* obj, void* arg);  // 141589c10
extern "C" void BSComputeShader_LoadTechniquesFromStream(void* obj, void* arg);  // 141589d80
extern "C" void BSShader_LoadShaders(void* self, void* arg);  // 141578f50
extern "C" void* DAT_143698aa0;
namespace {
struct Helper {
    char b[0x50];  // src: GUESS (low) (object payload, size from new(0x50))
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
    Helper(void* a) { BSComputeShader_ctor(this, a); }
};
}
extern "C" long long BSShader_DeleteShaders(void* p);  // 141579050
extern "C" char DAT_141b4a610[];
extern "C" char DAT_141b4a690[];
extern "C" char DAT_141b4a6a8[];
extern "C" char DAT_141b4a6b8[];
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" long long* sub_1410104f0(void* a, void* b, long long* out, int mode);
extern "C" void EmptyFunction_79240();  // 141579240
// sub_141540f70 -- store six dwords at +0x40..+0x54 and clear the qword at +0x58. Returns 0.
namespace {
// Struct_141540f70_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141540f70_obj {
    unsigned char _pad_0[0x40];
    int unk40;                          // 40
    int unk44;                          // 44
    int unk48;                          // 48
    int unk4C;                          // 4C
    int unk50;                          // 50
    int unk54;                          // 54
    long long pixelShaders;                    // 58  src: GUESS (low) (field of BSImagespaceShader)
};
static_assert(sizeof(Struct_141540f70_obj) == 0x60, "Struct_141540f70_obj layout");
}

// sub_141540db0  name: BSImagespaceShader::DispatchCopySubRegion  // src: COMMONLIB (CommonLibSSE-po3)
// Dispatches on state at +0x60, flushes via flt_143331F40 helpers, copies 0x20-byte block, vcall +0x60, returns 0.
long long BSImagespaceShader::DispatchCopySubRegion() {
    SKD_FN(141540db0);
    int state = this->pixelShaders.pad08;  // src: GUESS (medium) dispatch selector
    if (state) {
        if (state == 1) {
            ((void (*)(void*, int, unsigned))EmptyFunction_0f920)(BSGraphics_gRenderer, 0, this->vertexShaders.good);
            BSGraphics_UpdateCachedShaderConstant(BSGraphics_gRenderer, 0, this->vertexShaders.free);
        } else if (state == 2) {
            BSGraphics_Renderer_SetCSUnorderedAccessTarget(BSGraphics_gRenderer, 0, this->vertexShaders.capacity);
            BSGraphics_Renderer_SetCSTextureRenderTarget(BSGraphics_gRenderer, 0, this->vertexShaders.pad08);
        }
    } else {
        BSGraphics_Renderer_CSSetStructuredBufferUAV(BSGraphics_gRenderer, 0, ((Struct_141540db0_this*)this)->unk18);
        BSGraphics_State_SetShaderResourceSlot(BSGraphics_gRenderer, 0, *(unsigned long long*)&static_cast<NiBoneMatrixSetterI&>(*this));
    }
    BSGraphics_Renderer_SetComputeConstants(BSGraphics_gRenderer, &this->vertexShaders.sentinel, 0x20);
    BSImagespaceShader_SetSubRegion((*(void**)this), &this->vertexShaders.sentinel);
    BSImagespaceShader* obj = (BSImagespaceShader*)((*(void**)this));  // src: GUESS (low) object whose vtable is dispatched
    obj->DispatchComputeShader((*(unsigned int*)&this->vertexShaders.allocPad + 7) >> 3, (((Struct_141540db0_this*)this)->height + 7) >> 3, 1);
    BSGraphics_Renderer_CSSetStructuredBufferUAV(BSGraphics_gRenderer, 0, 0);
    BSGraphics_State_SetShaderResourceSlot(BSGraphics_gRenderer, 0, 0);
    return 0;
}

// sub_141541f40  name: BSImagespaceShader::RenderSSAO  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141541f40: ambient occlusion / screen-space reflection render pass
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int BSImagespaceShader::RenderSSAO(int stage /* src: GUESS (medium) */, unsigned int targetSlot /* src: GUESS (medium) */) {
    SKD_FN(141541f40);
    BSImagespaceShader* const self_ = this;  // src: GUESS (medium)
    int64_t stageIndex = stage;
    char* r15_base = BSGraphics_gRenderer;

    if (!g_Main_RenderWorld_flag_2) {
        int frameParity = ++(((int*)&this->vertexShaders.entries)[1]);
        if (frameParity > 1)
            frameParity = 0;
        ((int*)&this->vertexShaders.entries)[1] = frameParity;

        NiCamera* camera = g_pNiCamera;  // src: GUESS (medium)
        float nearDist = camera->viewFrustum.fNear;
        float farDist = camera->viewFrustum.fFar;
        float saved_v8 = farDist;  // src: GUESS (low)
        int targetHeight = g_BSGraphics_ApplyImageSpacePostPass_int;
        int copy = g_BSGraphics_ApplyImageSpacePostPass_int_2;
        int saved_v10 = copy;  // src: GUESS (low)

        float frustumWidth = camera->viewFrustum.fRight - camera->viewFrustum.fLeft;
        float projScaleX = (1.0f / frustumWidth) + (1.0f / frustumWidth);
        float frustumHeight = camera->viewFrustum.fTop - camera->viewFrustum.fBottom;
        float projScaleY = (1.0f / frustumHeight) + (1.0f / frustumHeight);

        if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                try {
                    MersenneTwister_ctor(g_MersenneTwister);
                    crt_atexit(AtExit_SharedRandomGenerator);
                    crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                } catch (...) {
                    throw;
                }
            }
        }

        unsigned int rng_val = BSRandom_UnsignedInt((unsigned*)g_MersenneTwister, 0xFFFFFFFF);  // src: GUESS (medium)
        float randomValue = (float)(int64_t)rng_val * 7.3145906e-10f;

        BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, -1, 3, 0, 0);
        BSGraphics_Renderer_ApplyState((long long)r15_base, 0);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, 0x32, 3, 1);

        int idx_37c = g_UI_RenderMenus_6ac80_int;  // src: GUESS (low)
        uint64_t depthView = (idx_37c == -1) ? 0 : *(uint64_t*)&((Struct_141541f40_r15_base_el*)((Struct_141541f40_r15_base_h*)r15_base)->depthStencils)[(int64_t)idx_37c].shaderView;
        if (g_BSGraphics_Renderer_Init_07b70_ptr != depthView) {
            g_BSGraphics_Renderer_Init_07b70_ptr = depthView;
            g_BSGraphics_Renderer_Init_07b70_index |= 1u;
            g_BSGraphics_ExecuteImagespacePass_flag = 1;
            g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
        }

        float nearFarProduct = farDist * nearDist;
        float nearMinusFar = nearDist - farDist;
        __m128 buf_ba20[2];
        buf_ba20[0] = pack4(nearFarProduct, nearMinusFar, farDist, g_ConfigureDDOF_Execute_float_2);
        buf_ba20[1] = pack2((float)(int64_t)targetHeight, (float)(int64_t)copy);

        BSImagespaceShader_UpdateConstantBuffer_8ba20(*(char**)&static_cast<NiBoneMatrixSetterI&>(*this), buf_ba20);
        BSImagespaceShader_Render_65090(*(char**)&static_cast<NiBoneMatrixSetterI&>(*this), 0);

        if (g_BSGraphics_Renderer_Init_07b70_ptr != 0) {
            g_BSGraphics_Renderer_Init_07b70_ptr = 0;
            g_BSGraphics_Renderer_Init_07b70_index |= 1u;
            g_BSGraphics_ExecuteImagespacePass_flag = 1;
            g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
        }
        BSGraphics_State_FlushDeferredState(0);

        unsigned int mipCount = GetGlobal_3c8f0();
        uint8_t useHighQuality = g_ConfigureDDOF_Execute_flag;
        for (unsigned int i = 1; i < mipCount; ++i) {
            unsigned int shr_v9 = (unsigned int)targetHeight >> (i - 1);  // src: GUESS (low)
            unsigned int mipHeight = (unsigned int)copy >> (i - 1);
            float texelY = (i > 4) ? 0.0f : (0.5f / (float)(int64_t)mipHeight);
            float f_v9 = (float)(int64_t)shr_v9;  // src: GUESS (low)
            float texelX = (i > 4) ? 0.0f : (0.5f / f_v9);

            struct {  // src: GUESS (medium)
                __m128 v[2];
                int flag;
                int pad[3];
            } bec0_buf;
            bec0_buf.v[0] = pack4(f_v9, (float)(int64_t)mipHeight, texelX, texelY);
            bec0_buf.flag = (i == 1) ? 1 : 0;

            sub_14158bec0(*(char**)&this->vertexShaders.pad08, &bec0_buf);

            unsigned int intFlags = g_BSGraphics_Renderer_Init_07b70_int;
            if (i <= 4) {
                if (g_BSGraphics_Renderer_Init_07b70_int_5 != 0) {
                    g_BSGraphics_Renderer_Init_07b70_int_5 = 0;
                    intFlags |= 1u;
                    g_BSGraphics_Renderer_Init_07b70_int = intFlags;
                }
                if (g_BSGraphics_Renderer_Init_07b70_int_20 != 0) {
                    g_BSGraphics_Renderer_Init_07b70_int_20 = 0;
                    intFlags |= 1u;
                    g_BSGraphics_Renderer_Init_07b70_int = intFlags;
                }
            } else {
                if (g_BSGraphics_Renderer_Init_07b70_int_5 != 0) {
                    g_BSGraphics_Renderer_Init_07b70_int_5 = 0;
                    intFlags |= 1u;
                    g_BSGraphics_Renderer_Init_07b70_int = intFlags;
                }
                if (g_BSGraphics_Renderer_Init_07b70_int_20 != 1) {
                    g_BSGraphics_Renderer_Init_07b70_int_20 = 1;
                    intFlags |= 1u;
                    g_BSGraphics_Renderer_Init_07b70_int = intFlags;
                }
            }

            uint64_t tex_i = *(uint64_t*)&((Struct_141541f40_r15_base_el_b*)&((BSGraphics__Renderer*)r15_base)->unk13A0)[(int64_t)(int)i].shaderView;  // src: GUESS (low)
            if (g_BSGraphics_Renderer_Init_07b70_ptr != tex_i) {
                g_BSGraphics_Renderer_Init_07b70_ptr = tex_i;
                g_BSGraphics_Renderer_Init_07b70_index |= 1u;
            }

            BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, i + 0x32, 3, 0);
            BSGraphics_Renderer_UpdateViewPort(r15_base, 0, 0, 1);

            BSImagespaceShader* draw_obj;  // src: GUESS (medium)
            if (useHighQuality && mipHeight <= 0x10) {
                struct {  // src: GUESS (medium)
                    __m128 v0;
                    __m128 v1;
                    int flag;
                    int pad[3];
                } bfb0_buf;
                bfb0_buf.v0 = bec0_buf.v[0];
                float inv_val = 1.0f / (g_ConfigureDDOF_Execute_float + 1.1920929e-7f);  // src: GUESS (low)
                bfb0_buf.v1 = _mm_set_ss(inv_val);
                bfb0_buf.flag = bec0_buf.flag;
                BSImagespaceShader_UpdateConstantBuffer_8bfb0(*(char**)&this->vertexShaders.free, &bfb0_buf);
                useHighQuality = 0;
                draw_obj = (BSImagespaceShader*)*(char**)&this->vertexShaders.free;
            } else {
                draw_obj = (BSImagespaceShader*)*(char**)&this->vertexShaders.pad08;
            }
            BSImagespaceShader_Render_65090(draw_obj, 0);

            if (g_BSGraphics_Renderer_Init_07b70_ptr != 0) {
                g_BSGraphics_Renderer_Init_07b70_ptr = 0;
                g_BSGraphics_Renderer_Init_07b70_index |= 1u;
            }
            BSGraphics_State_FlushDeferredState(0);
            copy = saved_v10;
        }

        uint8_t isHalfRes = g_ConfigureSAO_Execute_flag;
        if (isHalfRes) {
            targetHeight = (unsigned int)targetHeight >> 1;
            copy = (unsigned int)copy >> 1;
        }

        float bufferWidth = (float)(int64_t)(unsigned int)targetHeight;  // src: GUESS (low)
        float bufferHeight = (float)(int64_t)(unsigned int)copy;  // src: GUESS (low)
        __m128 projParams = pack4(-2.0f / (bufferWidth * projScaleX), -2.0f / (bufferHeight * projScaleY), 1.0f / projScaleX, 1.0f / projScaleY);
        float invWidth = 1.0f / bufferWidth;
        float invHeight = 1.0f / bufferHeight;
        __m128 sizeParams = pack4(bufferWidth, bufferHeight, invWidth, invHeight);

        float aoScale = g_ConfigureSAO_Execute_float_3;
        float pow_res = crt_powf(aoScale, 6.0f);  // src: GUESS (low)
        __m128 noiseParams = pack4(randomValue, aoScale * 100.0f, g_ConfigureSAO_Execute_float_2, g_ConfigureSAO_Execute_float / pow_res);
        __m128 aoParams = pack4(g_ConfigureSAO_Execute_float_4, aoScale * aoScale, g_ConfigureSAO_Execute_float_5, nearFarProduct / ((nearMinusFar * 0.01f) + saved_v8));

        struct {  // src: GUESS (medium)
            __m128 a, b, c, d;
        } c0a0_buf = {projParams, noiseParams, sizeParams, aoParams};

        int parity = ((int*)&this->vertexShaders.entries)[1];
        int slotBase = (int)isHalfRes + 2 * parity;
        int idx_sub = (int)isHalfRes - 2 * parity + 2;  // src: GUESS (low)

        unsigned int indexFlags = g_BSGraphics_Renderer_Init_07b70_index;
        if (g_BSGraphics_Renderer_Init_07b70_ptr != g_BSImagespaceShader_RenderSSAO_qword) {
            g_BSGraphics_Renderer_Init_07b70_ptr = g_BSImagespaceShader_RenderSSAO_qword;
            indexFlags |= 1u;
            g_BSGraphics_Renderer_Init_07b70_index = indexFlags;
        }
        uint64_t tex_1610 = *(uint64_t*)&((Struct_141541f40_r15_base_el_c*)&((BSGraphics__Renderer*)r15_base)->unk1610)[(int64_t)idx_sub].shaderView;  // src: GUESS (low)
        if (g_BSGraphics_Renderer_Init_07b70_ptr_3 != tex_1610) {
            g_BSGraphics_Renderer_Init_07b70_ptr_3 = tex_1610;
            indexFlags |= 4u;
            g_BSGraphics_Renderer_Init_07b70_index = indexFlags;
        }

        unsigned int intBits = g_BSGraphics_Renderer_Init_07b70_int;
        if (g_BSGraphics_Renderer_Init_07b70_int_7 != 0) {
            g_BSGraphics_Renderer_Init_07b70_int_7 = 0;
            intBits |= 4u;
            g_BSGraphics_Renderer_Init_07b70_int = intBits;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_22 != 1) {
            g_BSGraphics_Renderer_Init_07b70_int_22 = 1;
            intBits |= 4u;
            g_BSGraphics_Renderer_Init_07b70_int = intBits;
        }

        if (g_BSGraphics_Renderer_Init_07b70_ptr_4 != g_ImageSpaceEffectDepthOfField_Render_3e620_qword) {
            g_BSGraphics_Renderer_Init_07b70_ptr_4 = g_ImageSpaceEffectDepthOfField_Render_3e620_qword;
            indexFlags |= 8u;
            g_BSGraphics_Renderer_Init_07b70_index = indexFlags;
        }

        int idx_900 = ImageSpaceEffectTemporalAA_GetHistoryTarget();  // src: GUESS (low)
        uint64_t tex_a70 = *(uint64_t*)&((Struct_141541f40_r15_base_el_d*)&((BSGraphics__Renderer*)r15_base)->renderTargets)[(int64_t)idx_900].shaderView;  // src: GUESS (low)
        if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != tex_a70) {
            g_BSGraphics_Renderer_Init_07b70_ptr_2 = tex_a70;
            g_BSGraphics_Renderer_Init_07b70_index |= 2u;
        }

        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, slotBase + 0x3E, 3, 1);

        unsigned int intMode = g_BSGraphics_Renderer_Init_07b70_int;
        if (g_BSGraphics_Renderer_Init_07b70_int_5 != 0) {
            g_BSGraphics_Renderer_Init_07b70_int_5 = 0;
            intMode |= 1u;
            g_BSGraphics_Renderer_Init_07b70_int = intMode;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_20 != 2) {
            g_BSGraphics_Renderer_Init_07b70_int_20 = 2;
            intMode |= 1u;
            g_BSGraphics_Renderer_Init_07b70_int = intMode;
        }

        BSImagespaceShader* obj_40_48;  // src: GUESS (low)
        if (g_CraftingMenu_ProcessMessage_flag) {
            sub_14158c0a0((char*)self_->vertexShaders.sentinel, &c0a0_buf);
            obj_40_48 = (BSImagespaceShader*)self_->vertexShaders.sentinel;
        } else {
            __m128 c1a0_buf[4] = {c0a0_buf.a, c0a0_buf.b, c0a0_buf.c, c0a0_buf.d};
            BSImagespaceShader_UpdateConstantBuffer_8c1a0((char*)self_->vertexShaders.allocPad, c1a0_buf);
            obj_40_48 = (BSImagespaceShader*)*(char**)&self_->vertexShaders.allocPad;
        }
        BSImagespaceShader_Render_65090(obj_40_48, 0);

        unsigned int intSet = g_BSGraphics_Renderer_Init_07b70_int;
        if (g_BSGraphics_Renderer_Init_07b70_int_5 != 0) {
            g_BSGraphics_Renderer_Init_07b70_int_5 = 0;
            intSet |= 1u;
            g_BSGraphics_Renderer_Init_07b70_int = intSet;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_20 != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_20 = 3;
            intSet |= 1u;
            g_BSGraphics_Renderer_Init_07b70_int = intSet;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_7 != 0) {
            g_BSGraphics_Renderer_Init_07b70_int_7 = 0;
            intSet |= 4u;
            g_BSGraphics_Renderer_Init_07b70_int = intSet;
        }
        if (g_BSGraphics_Renderer_Init_07b70_int_22 != 3) {
            g_BSGraphics_Renderer_Init_07b70_int_22 = 3;
            intSet |= 4u;
            g_BSGraphics_Renderer_Init_07b70_int = intSet;
        }

        unsigned int indexBits = g_BSGraphics_Renderer_Init_07b70_index;
        if (g_BSGraphics_Renderer_Init_07b70_ptr != 0) {
            g_BSGraphics_Renderer_Init_07b70_ptr = 0;
            indexBits |= 1u;
            g_BSGraphics_Renderer_Init_07b70_index = indexBits;
        }
        if (g_BSGraphics_Renderer_Init_07b70_ptr_3 != 0) {
            g_BSGraphics_Renderer_Init_07b70_ptr_3 = 0;
            indexBits |= 4u;
            g_BSGraphics_Renderer_Init_07b70_index = indexBits;
        }
        if (g_BSGraphics_Renderer_Init_07b70_ptr_4 != 0) {
            g_BSGraphics_Renderer_Init_07b70_ptr_4 = 0;
            indexBits |= 8u;
            g_BSGraphics_Renderer_Init_07b70_index = indexBits;
        }
        if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != 0) {
            g_BSGraphics_Renderer_Init_07b70_ptr_2 = 0;
            indexBits |= 2u;
            g_BSGraphics_Renderer_Init_07b70_index = indexBits;
        }
        BSGraphics_State_FlushDeferredState(0);

        __m128 b880_buf = pack4(bufferWidth, bufferHeight, invWidth, invHeight);  // src: GUESS (low)
        sub_14158b880(((char**)this)[0], &b880_buf);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, (int)g_ConfigureSAO_Execute_flag + 0x42, 3, 1);

        uint64_t tex_56 = *(uint64_t*)&((Struct_141541f40_r15_base_el_c*)&((BSGraphics__Renderer*)r15_base)->unk1610)[(int64_t)slotBase].shaderView;  // src: GUESS (low)
        if (g_BSGraphics_Renderer_Init_07b70_ptr != tex_56) {
            g_BSGraphics_Renderer_Init_07b70_ptr = tex_56;
            g_BSGraphics_Renderer_Init_07b70_index |= 1u;
        }
        BSImagespaceShader_Render_65090(((char**)this)[0], 0);
        if (g_BSGraphics_Renderer_Init_07b70_ptr != 0) {
            g_BSGraphics_Renderer_Init_07b70_ptr = 0;
            g_BSGraphics_Renderer_Init_07b70_index |= 1u;
        }
        BSGraphics_State_FlushDeferredState(0);

        __m128 b950_buf = pack4(bufferWidth, bufferHeight, invWidth, invHeight);  // src: GUESS (low)
        sub_14158b950(*(char**)&this->_refCount, &b950_buf);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, (int)g_ConfigureSAO_Execute_flag + 0x2E, 3, 1);

        uint64_t tex_16d0 = *(uint64_t*)&((Struct_141541f40_r15_base_el_e*)&((BSGraphics__Renderer*)r15_base)->unk16D0)[(int64_t)g_ConfigureSAO_Execute_flag].shaderView;  // src: GUESS (low)
        if (g_BSGraphics_Renderer_Init_07b70_ptr != tex_16d0) {
            g_BSGraphics_Renderer_Init_07b70_ptr = tex_16d0;
            g_BSGraphics_Renderer_Init_07b70_index |= 1u;
        }
        BSImagespaceShader_Render_65090(*(char**)&this->_refCount, 0);
        if (g_BSGraphics_Renderer_Init_07b70_ptr != 0) {
            g_BSGraphics_Renderer_Init_07b70_ptr = 0;
            g_BSGraphics_Renderer_Init_07b70_index |= 1u;
        }
        BSGraphics_State_FlushDeferredState(0);
        return targetSlot;
    }

    NiCamera* camera2 = g_pNiCamera;  // src: GUESS (medium)
    float nearClip = camera2->viewFrustum.fNear;
    float farClip = camera2->viewFrustum.fFar;

    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, targetSlot, 3, 1);

    unsigned int indexMask = g_BSGraphics_Renderer_Init_07b70_index;
    uint64_t tex0 = *(uint64_t*)&((Struct_141541f40_r15_base_el_d*)&((BSGraphics__Renderer*)r15_base)->renderTargets)[stageIndex].shaderView;  // src: GUESS (low)
    if (g_BSGraphics_Renderer_Init_07b70_ptr != tex0) {
        g_BSGraphics_Renderer_Init_07b70_ptr = tex0;
        indexMask |= 1u;
        g_BSGraphics_Renderer_Init_07b70_index = indexMask;
    }

    uint64_t tex1 = *(uint64_t*)&((Struct_141541f40_r15_base_el_f*)&((BSGraphics__Renderer*)r15_base)->unk1310)[(int64_t)g_ConfigureSAO_Execute_flag].shaderView;  // src: GUESS (low)
    if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != tex1) {
        g_BSGraphics_Renderer_Init_07b70_ptr_2 = tex1;
        indexMask |= 2u;
        g_BSGraphics_Renderer_Init_07b70_index = indexMask;
    }

    int idx_37c = g_UI_RenderMenus_6ac80_int;  // src: GUESS (low)
    uint64_t depthTarget = (idx_37c == -1) ? 0 : *(uint64_t*)&((Struct_141541f40_r15_base_el*)((Struct_141541f40_r15_base_h*)r15_base)->depthStencils)[(int64_t)idx_37c].shaderView;
    if (g_BSGraphics_Renderer_Init_07b70_ptr_3 != depthTarget) {
        g_BSGraphics_Renderer_Init_07b70_ptr_3 = depthTarget;
        g_BSGraphics_Renderer_Init_07b70_index = indexMask | 4u;
        g_BSGraphics_ExecuteImagespacePass_flag = 1;
        g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
    }

    int idx_900 = ImageSpaceEffectTemporalAA_GetHistoryTarget();  // src: GUESS (low)
    uint64_t tex3 = *(uint64_t*)&((Struct_141541f40_r15_base_el_d*)&((BSGraphics__Renderer*)r15_base)->renderTargets)[(int64_t)idx_900].shaderView;  // src: GUESS (low)
    unsigned int indexFlagsLate = g_BSGraphics_Renderer_Init_07b70_index;
    if (g_BSGraphics_Renderer_Init_07b70_ptr_4 != tex3) {
        g_BSGraphics_Renderer_Init_07b70_ptr_4 = tex3;
        indexFlagsLate |= 8u;
        g_BSGraphics_Renderer_Init_07b70_index = indexFlagsLate;
    }

    if (g_BSGraphics_Renderer_Init_07b70_ptr_5 != g_BSImagespaceShader_qword) {
        g_BSGraphics_Renderer_Init_07b70_ptr_5 = g_BSImagespaceShader_qword;
        indexFlagsLate |= 0x10u;
        g_BSGraphics_Renderer_Init_07b70_index = indexFlagsLate;
    }

    if (g_BSGraphics_Renderer_Init_07b70_ptr_6 != g_BSGrassShader_SetupTechnique_ptr) {
        g_BSGraphics_Renderer_Init_07b70_ptr_6 = g_BSGrassShader_SetupTechnique_ptr;
        indexFlagsLate |= 0x20u;
        g_BSGraphics_Renderer_Init_07b70_index = indexFlagsLate;
    }

    int64_t off_77 = g_ConfigureR_Execute_flag ? 0x1470 : 0x14a0;  // src: GUESS (low)
    uint64_t tex6 = ((Struct_141541f40_r15_base*)((char*)r15_base + off_77))->shaderView;  // src: GUESS (low)
    if (g_BSGraphics_Renderer_Init_07b70_ptr_7 != tex6) {
        g_BSGraphics_Renderer_Init_07b70_ptr_7 = tex6;
        g_BSGraphics_Renderer_Init_07b70_index = indexFlagsLate | 0x40u;
    }

    unsigned int intBitsLate = g_BSGraphics_Renderer_Init_07b70_int;
    if (g_BSGraphics_Renderer_Init_07b70_int_5 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_5 = 0;
        intBitsLate |= 1u;
        g_BSGraphics_Renderer_Init_07b70_int = intBitsLate;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_20 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_20 = 0;
        intBitsLate |= 1u;
        g_BSGraphics_Renderer_Init_07b70_int = intBitsLate;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_6 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_6 = 0;
        intBitsLate |= 2u;
        g_BSGraphics_Renderer_Init_07b70_int = intBitsLate;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_21 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_21 = 0;
        intBitsLate |= 2u;
        g_BSGraphics_Renderer_Init_07b70_int = intBitsLate;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_7 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_7 = 0;
        intBitsLate |= 4u;
        g_BSGraphics_Renderer_Init_07b70_int = intBitsLate;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_22 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_22 = 0;
        intBitsLate |= 4u;
        g_BSGraphics_Renderer_Init_07b70_int = intBitsLate;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_8 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_8 = 0;
        intBitsLate |= 8u;
        g_BSGraphics_Renderer_Init_07b70_int = intBitsLate;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_23 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_23 = 0;
        intBitsLate |= 8u;
        g_BSGraphics_Renderer_Init_07b70_int = intBitsLate;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_9 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_9 = 0;
        intBitsLate |= 0x10u;
        g_BSGraphics_Renderer_Init_07b70_int = intBitsLate;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_24 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_24 = 0;
        intBitsLate |= 0x10u;
        g_BSGraphics_Renderer_Init_07b70_int = intBitsLate;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_10 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_10 = 0;
        intBitsLate |= 0x20u;
        g_BSGraphics_Renderer_Init_07b70_int = intBitsLate;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_25 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_25 = 0;
        intBitsLate |= 0x20u;
        g_BSGraphics_Renderer_Init_07b70_int = intBitsLate;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_11 != 0) {
        g_BSGraphics_Renderer_Init_07b70_int_11 = 0;
        intBitsLate |= 0x40u;
        g_BSGraphics_Renderer_Init_07b70_int = intBitsLate;
    }
    if (g_BSGraphics_Renderer_Init_07b70_int_26 != 1) {
        g_BSGraphics_Renderer_Init_07b70_int_26 = 1;
        intBitsLate |= 0x40u;
        g_BSGraphics_Renderer_Init_07b70_int = intBitsLate;
    }

    Opaque_141541f40_v79* fogState = (Opaque_141541f40_v79*)BSShaderManager_GetFogProperty((char*)(uintptr_t)g_TESWaterSystem_UpdateWaterSystem_flag);
    uint8_t entryFlag = *((uint8_t*)&this->vertexShaders.entries);

    if (!entryFlag && !g_Main_RenderWorld_flag_2) {
        BSGraphics_Renderer_SetClearColor(r15_base, 1.0f, 1.0f, 1.0f, 1.0f);
        BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, -1, 3, 0, 0);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, (int)g_ConfigureSAO_Execute_flag + 0x2E, 0, 1);
        BSGraphics_Renderer_ApplyState((long long)r15_base, 0);
        BSGraphics_Renderer_RestorePreviousClearColor(r15_base);
    }

    bool hasFog = (fogState != nullptr) && (g_ToggleFog_Execute_flag != 0);
    __m128 clipRange = pack2(nearClip, farClip);

    __m128 sunDirection = _mm_setzero_ps();
    Struct_141550010* node_210 = (Struct_141550010*)*(char**)&g_pMainShadowSceneNode->sunShadowDirLight;  // src: GUESS (medium)
    if (node_210) {
        float* unk48 = (float*)node_210->unk48;
        float dirX = ((NiAVObject*)unk48)->world.rotate.entry[0][0];
        float dirY = ((NiAVObject*)unk48)->world.rotate.entry[1][0];
        float dirZ = ((NiAVObject*)unk48)->world.rotate.entry[2][0];
        float sq = (dirY * dirY + dirX * dirX) + (dirZ * dirZ);
        float dirLength = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sq)));
        float tmp[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        if (dirLength > 1e-6f) {
            float inv = 1.0f / dirLength;
            tmp[0] = inv * dirX;
            tmp[1] = inv * dirY;
            tmp[2] = inv * dirZ;
        }
        sunDirection = _mm_loadu_ps(tmp);
    }

    NiCamera* cam2 = g_pNiCamera;  // src: GUESS (medium)
    float c_a0 = cam2->world.translate.x;  // src: GUESS (low)
    float c_a4 = cam2->world.translate.y;  // src: GUESS (low)
    float c_a8 = cam2->world.translate.z;  // src: GUESS (low)
    float c_w = bEnableImprovedSnow_Display ? 1.0f : 0.0f;  // src: GUESS (low)
    __m128 cameraPos = pack4(c_a0, c_a4, c_a8, c_w);

    float sum = fSparklesSize_Display;
    float sparkDensity = fSparklesDensity_Display;
    float colorR = 0.0f, v97 = 0.0f, v98 = 0.0f;

    int mode_9a0 = iSnowSparklesColor_Display;  // src: GUESS (low)
    if (mode_9a0 == 0) {
        float* p = (float*)&this->pixelShaders;
        colorR = p[0];
        v97 = p[1];
        v98 = p[2];
    } else if (mode_9a0 == 1) {
        float* p = (float*)&this->pixelShaders.capacity;
        colorR = p[0];
        v97 = p[1];
        v98 = p[2];
    } else if (mode_9a0 == 2) {
        Struct_141541f40* sunLightObj = (Struct_141541f40*)*(char**)&g_pMainShadowSceneNode->sunLight;
        float* p = (float*)&sunLightObj->unk48->unk11C;
        colorR = p[0];
        v97 = p[1];
        v98 = p[2];
    } else if (mode_9a0 == 3) {
        colorR = fSnowSparklesColorR_Display;
        v97 = fSnowSparklesColorG_Display;
        v98 = fSnowSparklesColorB_Display;
    }

    uint8_t flag_970 = bUsePrecomputedNoise_Display;  // src: GUESS (low)
    if (flag_970) {
        sum += 1.0f;
        sparkDensity += -0.5f;
    }

    __m128 sparkleParams = pack4(fSparklesIntensity_Display, fSpecularSparklesIntensity_Display, fSparklesSpecularPower_Display, sparkDensity);
    float onlySparkles = bSparklesOnly_Display ? 1.0f : 0.0f;  // src: GUESS (low)
    float sparkleToggle = bToggleSparkles_Display ? 1.0f : 0.0f;  // src: GUESS (low)
    __m128 sparkleMix = pack4(sum, fNonSpecularSparklesIntensity_Display, sparkleToggle, onlySparkles);

    float noAoOnSnow = bDeactivateAOOnSnow_Display ? 1.0f : 0.0f;  // src: GUESS (low)
    __m128 snowParams = pack4(noAoOnSnow, fSparklesMaxDistance_Display, flag_970, 0.0f);
    __m128 sparkleColor = pack4(fShadowSparkleIntensity_Display, colorR, v97, v98);

    float v153_f[4] = {// src: GUESS (low)
                       fReflectionsIntensityScale_Display * 0.80000001f,
                       fClampScale_Display,
                       g_Main_RenderWorld_flag_3 ? 1.0f : 0.0f,
                       0.0f};
    __m128 reflectParams = _mm_loadu_ps(v153_f);

    struct {  // src: GUESS (medium)
        __m128 v143;
        __m128 v144;
        __m128 v145;
        __m128 v146;
        __m128 v147;
        __m128 v148;
        __m128 v149;
        __m128 v150;
        __m128 v151;
        __m128 v152;
        __m128 v153;
    } bd80_buf;

    bd80_buf.v146 = clipRange;
    bd80_buf.v147 = sunDirection;
    bd80_buf.v148 = cameraPos;
    bd80_buf.v149 = sparkleParams;
    bd80_buf.v150 = sparkleMix;
    bd80_buf.v151 = snowParams;
    bd80_buf.v152 = sparkleColor;
    bd80_buf.v153 = reflectParams;

    if (hasFog) {
        float* fogFloats = (float*)fogState;  // src: GUESS (low)
        bd80_buf.v144 = pack4(fogFloats[14], fogFloats[15], fogFloats[16], g_SetFramebufferRange_Execute_float);
        bd80_buf.v145 = pack4(fogFloats[17], fogFloats[18], fogFloats[19], g_SetFramebufferRange_Execute_float);
        float rangeMin = fogFloats[20];
        float rangeMax = fogFloats[21];
        if (rangeMax == rangeMin) {
            bd80_buf.v143 = kVec4_5000000_0p1_1_0;
        } else {
            float inv = 1.0f / (rangeMax - rangeMin);
            bd80_buf.v143 = pack4(inv * rangeMin, inv, fogFloats[33], fogFloats[34]);
        }
    }

    if (entryFlag) {
        if (hasFog) {
            sub_14158bd80((char*)self_->vertexShaders.pad00, &bd80_buf);
            BSImagespaceShader_Render_65090((char*)self_->vertexShaders.pad00, 0);
        } else {
            __m128 bb00_buf[11];  // src: GUESS (low)
            bb00_buf[4] = bd80_buf.v147;
            bb00_buf[5] = bd80_buf.v148;
            bb00_buf[6] = bd80_buf.v149;
            bb00_buf[7] = bd80_buf.v150;
            bb00_buf[8] = bd80_buf.v151;
            bb00_buf[9] = bd80_buf.v152;
            bb00_buf[10] = bd80_buf.v153;
            sub_14158bb00(*(char**)&this->__vftable_BSReloadShaderI_, bb00_buf);
            BSImagespaceShader_Render_65090(this->__vftable_BSReloadShaderI_, 0);
        }
    } else if (hasFog) {
        __m128 bc40_buf[11];  // src: GUESS (low)
        bc40_buf[0] = bd80_buf.v143;
        bc40_buf[1] = bd80_buf.v144;
        bc40_buf[2] = bd80_buf.v145;
        bc40_buf[3] = bd80_buf.v146;
        bc40_buf[4] = bd80_buf.v147;
        bc40_buf[5] = bd80_buf.v148;
        bc40_buf[6] = bd80_buf.v149;
        bc40_buf[7] = bd80_buf.v150;
        bc40_buf[8] = bd80_buf.v151;
        bc40_buf[9] = bd80_buf.v152;
        bc40_buf[10] = bd80_buf.v153;
        sub_14158bc40(*(char**)&this->shaderType, bc40_buf);
        BSImagespaceShader_Render_65090(*(char**)&this->shaderType, 0);
    } else {
        ImageSpaceManager_RenderEffect_ee060((char*)ImageSpaceManager_pInstance, 0x22u, stageIndex, 1u, nullptr);
    }

    g_BSGraphics_ExecuteImagespacePass_flag = 0;
    g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
    unsigned int indexBitsEnd = g_BSGraphics_Renderer_Init_07b70_index;
    if (g_BSGraphics_Renderer_Init_07b70_ptr != 0) {
        g_BSGraphics_Renderer_Init_07b70_ptr = 0;
        indexBitsEnd |= 1u;
        g_BSGraphics_Renderer_Init_07b70_index = indexBitsEnd;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_2 != 0) {
        g_BSGraphics_Renderer_Init_07b70_ptr_2 = 0;
        indexBitsEnd |= 2u;
        g_BSGraphics_Renderer_Init_07b70_index = indexBitsEnd;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_3 != 0) {
        g_BSGraphics_Renderer_Init_07b70_ptr_3 = 0;
        indexBitsEnd |= 4u;
        g_BSGraphics_Renderer_Init_07b70_index = indexBitsEnd;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_4 != 0) {
        g_BSGraphics_Renderer_Init_07b70_ptr_4 = 0;
        indexBitsEnd |= 8u;
        g_BSGraphics_Renderer_Init_07b70_index = indexBitsEnd;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_5 != 0) {
        g_BSGraphics_Renderer_Init_07b70_ptr_5 = 0;
        indexBitsEnd |= 0x10u;
        g_BSGraphics_Renderer_Init_07b70_index = indexBitsEnd;
    }
    if (g_BSGraphics_Renderer_Init_07b70_ptr_6 != 0) {
        g_BSGraphics_Renderer_Init_07b70_ptr_6 = 0;
        indexBitsEnd |= 0x20u;
        g_BSGraphics_Renderer_Init_07b70_index = indexBitsEnd;
    }

    BSGraphics_State_FlushDeferredState(0);
    int depthIndex = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, depthIndex, 3, 0, 0);
    return targetSlot;
}

// sub_141564680  name: BSImagespaceShader::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141564680 -- BSImagespaceShader constructor.
void* BSImagespaceShader::Ctor(void* ctorArg /* src: GUESS (low) */) {
    SKD_FN(141564680);
    __assume(this != nullptr);
    return new ((void*)this) IS(ctorArg);
}

// sub_1415647f0  name: BSImagespaceShader::~BSImagespaceShader  // src: FO4_PDB (??1BSImagespaceShader@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 20.2, gap 14.7)
// sub_1415647f0 -- BSImagespaceShader destructor body (non-deleting): reinstall the class vtables
// (+0, +0x10, +0x18, +0x90), destroy the four BSTArray<const char*> members at
// +0x180/+0x168/+0x150/+0x138 (clear if allocated, size block, data block), the +0x90 sub-object
// (sub_141553a30) and finally tail-call the BSShader base destructor (sub_141578a30).
// Mirror of the constructor sub_141564680 (same member classes).
void BSImagespaceShader::Destruct_1415647f0() noexcept {
    SKD_FN(1415647f0);
    (*(void**)this) = vtbl_141b4a610;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = vtbl_141b4a690;
    this->__vftable_BSReloadShaderI_ = vtbl_141b4a6a8;
    (*(void**)&static_cast<ImageSpaceEffect&>(*this)) = vtbl_141b4a6b8;
    DestroyArr((char*)&this->uavNames);
    DestroyArr((char*)&this->samplerNames);
    DestroyArr((char*)&this->psConstantNames);
    DestroyArr((char*)&this->vsConstantNames);
    ImageSpaceEffect_dtor_53a30(&(*(void**)&static_cast<ImageSpaceEffect&>(*this)));
    this->BSShader::Destruct();
}

// sub_141564960  name: BSImagespaceShader::SetupTechnique  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of BSShader; the name our header has for it from CommonLib)
// sub_141564960: calls sub_141579120((BSShader*)self, 0, 0, 0); if true, syncs flag bits 0x80/0x100/0x4 into DAT_1420cfc00.
bool BSImagespaceShader::SetupTechnique() {
    SKD_FN(141564960);
    bool result = this->FindShaderPair(0, 0, 0);
    if (result) {
        unsigned int v;
        if (g_BSGraphics_RenderLocalMap_int == g_Main_Swap_int_2) {
            v = g_BSGraphics_RenderLocalMap_pStateCache;
        } else {
            g_BSGraphics_RenderLocalMap_int = g_Main_Swap_int_2;
            v = g_BSGraphics_RenderLocalMap_pStateCache | 0x80u;
            g_BSGraphics_RenderLocalMap_pStateCache = v;
        }
        if (g_BSShaderAccumulator_RenderBatches_1ef40_flag) {
            v |= 0x100u;
            g_BSShaderAccumulator_RenderBatches_1ef40_flag = 0;
            g_BSGraphics_RenderLocalMap_pStateCache = v;
        }
        if (g_BSGraphics_RenderLocalMap_index) {
            g_BSGraphics_RenderLocalMap_index = 0;
            if (g_BSWaterShader_SetupGeometry_int)
                g_BSGraphics_RenderLocalMap_pStateCache = v | 4u;
            else
                g_BSGraphics_RenderLocalMap_pStateCache = v & 0xFFFFFFFBu;
        }
    }
    return result;
}

// sub_141564a80  name: BSImagespaceShader::SetupGeometry  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of BSShader; the name our header has for it from CommonLib)
// sub_141564a80: maps/updates VS and PS constant buffers and binds shader resources
void BSImagespaceShader::SetupGeometry() {
    SKD_FN(141564a80);
    if (this->skipsGeometrySetup) {
        return;
    }

    int idx = sub_1415550b0(*(char**)this->effectTextures.data);  // src: GUESS (low)

    float scaleX = g_DynamicResolution_Execute_int ? 1.0f : g_DynamicResolution_Execute_float;  // src: GUESS (low)
    intptr_t baseIdx = (intptr_t)idx * 7;  // src: GUESS (low)
    unsigned int w = (float)(unsigned int)((int*)BSGraphics_gRenderTargetManager)[baseIdx] * scaleX;  // src: GUESS (low)
    float invHalfW = 0.5f / (float)w;  // src: GUESS (low)

    float scaleY = g_DynamicResolution_Execute_int ? 1.0f : g_DynamicResolution_Execute_float_2;  // src: GUESS (low)
    unsigned int h = (float)(unsigned int)((int*)BSGraphics_gRenderTargetManager)[baseIdx + 1] * scaleY;  // src: GUESS (low)
    float invHalfH = 0.5f / (float)h;  // src: GUESS (low)

    Struct_141564a80_stateA* stateA = (Struct_141564a80_stateA*)BSGraphics_pDefaultContext;  // src: GUESS (low)
    Struct_141564a80_psCbSlot* vsCbSlot = (Struct_141564a80_psCbSlot*)&stateA->vsConstantBuffer;  // src: GUESS (medium)
    char* stateB = g_BSGraphics_SetPixelShader_pBSPixelShaderState;  // src: GUESS (low)

    MappedSubresource mapped;
    if (vsCbSlot->buffer) {
        ((void (*)(void*, void*, unsigned int, unsigned int, unsigned int, MappedSubresource*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Map)(BSGraphics_pContext, vsCbSlot->buffer, 0, 4, 0, &mapped);  // class: GUESS (confidence: medium) (read, not recorded)
        vsCbSlot->pData = mapped.pData;
    }

    Struct_141564a80_psCbSlot* psCbSlot = (Struct_141564a80_psCbSlot*)(stateB + 0x30);  // src: GUESS (medium)
    if (psCbSlot->buffer) {
        ((void (*)(void*, void*, unsigned int, unsigned int, unsigned int, MappedSubresource*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Map)(BSGraphics_pContext, psCbSlot->buffer, 0, 4, 0, &mapped);  // class: GUESS (confidence: medium) (read, not recorded)
        psCbSlot->pData = mapped.pData;
    }

    uintptr_t off0 = stateA->constantOffset;  // src: GUESS (low)
    char* dst0 = (char*)vsCbSlot->pData;  // src: GUESS (low)
    ((Struct_141564a80_dst0*)(&((unsigned int*)dst0)[off0]))->invHalfWidth = invHalfW;
    ((Struct_141564a80_dst0*)(&((unsigned int*)dst0)[off0]))->invHalfHeight = invHalfH;
    ((Struct_141564a80_dst0*)(&((unsigned int*)dst0)[off0]))->unk00 = 0;

    unsigned int vsIdx = 1;  // src: GUESS (low)
    int vsSrcOffset = 4;  // src: GUESS (low)
    if (this->vsConstantNames.size > 1u) {
        uint32_t* src = (uint32_t*)((Struct_141564a80_DAT_143698a80*)BSImagespaceShader_GetImagespaceFXMacros_pCurrentParam)->vsConstants;
        do {
            uint32_t* dst = (uint32_t*)vsCbSlot->pData;
            intptr_t s = vsSrcOffset;
            vsSrcOffset += 4;
            uintptr_t k = vsIdx++;
            uintptr_t d = ((Struct_141564a80_stateA_b*)((char*)stateA + k))->constantOffset;
            dst[d] = src[s - 4];
            dst[d + 1] = src[s - 3];
            dst[d + 2] = src[s - 2];
            dst[d + 3] = src[s - 1];
        } while (vsIdx < this->vsConstantNames.size);
    }

    unsigned int samplerIdx = 0;  // src: GUESS (low)
    if (this->psConstantNames.size > 0u) {
        int samplerSrcOffset = 0;  // src: GUESS (low)
        uint32_t* src = (uint32_t*)((Struct_141564a80_DAT_143698a80*)BSImagespaceShader_GetImagespaceFXMacros_pCurrentParam)->psConstants;
        do {
            uint32_t* dst = (uint32_t*)psCbSlot->pData;
            intptr_t s = samplerSrcOffset;
            samplerSrcOffset += 4;
            uintptr_t k = samplerIdx++;
            uintptr_t d = ((Struct_141564a80_stateB*)((char*)stateB + k))->constantOffset;
            dst[d] = src[s];
            dst[d + 1] = src[s + 1];
            dst[d + 2] = src[s + 2];
            dst[d + 3] = src[s + 3];
        } while (samplerIdx < this->psConstantNames.size);
    }

    if (vsCbSlot->buffer) {
        ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, vsCbSlot->buffer, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    if (psCbSlot->buffer) {
        ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, psCbSlot->buffer, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }

    ((void (*)(void*, unsigned int, unsigned int, void**))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, (void**)vsCbSlot);  // class: GUESS (confidence: medium) (read, not recorded)
    ((void (*)(void*, unsigned int, unsigned int, void**))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, (void**)psCbSlot);  // class: GUESS (confidence: medium) (read, not recorded)

    unsigned int i = 0;  // src: GUESS (medium)
    if (this->samplerNames.size > 0u) {
        do {
            void** arr = (void**)this->effectTextures.data;
            unsigned int next = i + 1;  // src: GUESS (low)
            Opaque_141564a80_elem* elem = (Opaque_141564a80_elem*)arr[next];
            if (elem) {
                BSGraphics_State_SetPSTextureSlot(elem, i);
            }
            i = next;
        } while (i < this->samplerNames.size);
    }
}

// sub_141564d90  name: BSImagespaceShader::RestoreGeometry  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of BSShader; the name our header has for it from CommonLib)
// Iterates the array at this+0xd8 (count at this+0x178), calling sub_141555260 on each non-null entry with its index.
unsigned long long BSImagespaceShader::RestoreGeometry() {
    SKD_FN(141564d90);
    unsigned int index = 0;  // src: GUESS (medium) loop index, returned as the count
    // Count at +0x178 has no header member, so it is read raw.
    if (this->samplerNames.size) {
        unsigned int nextIndex;  // src: GUESS (medium) index being visited
        do {
            nextIndex = index + 1;
            ImageSpaceTexture* texture = ((ImageSpaceTexture**)this->effectTextures.data)[(size_t)nextIndex];  // src: GUESS (medium) element of effectTextures
            if (texture)
                BSGraphics_UnbindPixelShaderTexture(texture, index);  // src: GUESS (low)
            index = nextIndex;
        } while (nextIndex < this->samplerNames.size);
    }
    return index;  // src: GUESS (low)
}

// sub_141564df0  name: BSImagespaceShader::ReloadShaders  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x9 of BSShader; the name our header has for it from CommonLib)
// sub_141564df0: call sub_141578e40(this); if (this->byte_1a1) return sub_141589eb0(this->qw_198); else return first result.
void* BSImagespaceShader::ReloadShaders() {
    SKD_FN(141564df0);
    Opaque_141564df0_firstResult* firstResult = (Opaque_141564df0_firstResult*)((void* (*)(void*))BSShader_ReloadShaders_78e40)(this);  // src: GUESS (low)
    if (this->isComputeShader)
        return BSComputeShader_FreeComputeShaders(this->computeShader);
    return firstResult;  // src: GUESS (low)
}

// sub_141564e30  name: BSImagespaceShader::Render  // src: COMMONLIB (vtable slot 0x1: virtual void Render(BSTriShape* a_shape, ImageSpaceEffectParam* a_param))
// Sets the active render-state record, updates the shared flag/tag state, runs guarded calls, then tail-calls sub_1415608d0.
long long BSImagespaceShader::Render(BSTriShape* shape, ImageSpaceShaderParam* param /* src: GUESS (medium) */) {
    SKD_FN(141564e30);
    ImageSpaceEffect* self /* src: GUESS (medium) */ = (ImageSpaceEffect*)(void*)this;
    char* renderState = param ? (char*)param : g_ImageSpaceShaderParam;  // src: GUESS (medium)
    BSImagespaceShader_GetImagespaceFXMacros_pCurrentParam = renderState;
    unsigned int resultFlag = sub_1415550b0(*(char**)(*(char**)&self->effectTextures.data));  // src: GUESS (low)
    ImageSpaceShaderParam* state = (ImageSpaceShaderParam*)BSImagespaceShader_GetImagespaceFXMacros_pCurrentParam;  // src: GUESS (medium)
    unsigned char usesViewport = (unsigned char)(char)state->SLIMode;  // src: GUESS (low)
    if (resultFlag || !g_Main_DrawWorldStandard_flag) {
        if (usesViewport) {
            __m128 vec4 = _mm_loadu_ps((float*)&state->unk10);  // src: GUESS (low)
            BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer,
                                              _mm_cvtss_f32(vec4),
                                              _mm_cvtss_f32(_mm_shuffle_ps(vec4, vec4, 0x55)),
                                              _mm_cvtss_f32(_mm_shuffle_ps(vec4, vec4, 0xAA)),
                                              _mm_cvtss_f32(_mm_shuffle_ps(vec4, vec4, 0xFF)));
        }
    } else {
        usesViewport = 1;
        BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.0f, 0.0f, 0.0f, 1.0f);
    }
    BSGraphics_RenderTargetManager_SetCurrentRenderTarget(BSGraphics_gRenderTargetManager, resultFlag, 3, (unsigned int)(unsigned char)self->usesDynamicResolution);
    ((void (*)(void* a, unsigned int b, unsigned int c, unsigned int d, unsigned char e))BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget)(BSGraphics_gRenderTargetManager, 0xFFFFFFFFu, 3, 0, 0);
    if (!self->usesDynamicResolution)
        BSGraphics_Renderer_UpdateViewPort(BSGraphics_gRenderer, 0, 0, true);
    Struct_14043c9d0* sharedRange = (Struct_14043c9d0*)ImageSpaceManager_pInstance;  // src: GUESS (low)
    int rangeStart = sharedRange->unk10;  // src: GUESS (low)
    if (rangeStart != -1 && sharedRange->unk14 != -1) {
        if (g_BSGraphics_Renderer_Init_07b70_int_3 != 1) {
            g_BSGraphics_Renderer_Init_07b70_int_3 = 1;
            (*(int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x1000;
            rangeStart = (*(int*)&ImageSpaceManager_pInstance->rect);
        }
        BSGraphics_SetScissorRect(BSGraphics_gRenderer, rangeStart, sharedRange->unk18,
                                  sharedRange->unk14 - rangeStart, sharedRange->unk1C - sharedRange->unk18);
    }
    BSImagespaceShader* effectBase = (BSImagespaceShader*)((char*)self - 0x90);  // src: GUESS (medium)
    effectBase->PreRender();
    BSSpinLockState* passContext = (BSSpinLockState*)BSGraphics_GetThreadRenderContext();  // src: GUESS (low)
    Struct_141564e30_guard* guardHandle = 0;  // src: GUESS (low)
    BSAutoLock_BSSpinLock_ctor((void**)&guardHandle, (volatile unsigned long*)passContext);
    BSRenderPass* renderPass = (BSRenderPass*)BSShader_MakeRenderPass(effectBase, 0, shape, 0x5C006076u, 0, 0);  // src: GUESS (medium)
    BSBatchRenderer_RenderPassImmediately(renderPass, 0x5C006076u, 0, 0);
    BSRenderPass_ClearRenderPass(renderPass);
    Struct_141564e30_guard* guard = guardHandle;  // src: GUESS (low)
    if (guard) {
        _mm_lfence();
        if (guard->ownerThread == GetCurrentThreadId()) {
            if (guard->lockCount == 1) {
                guard->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&guard->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guard->lockCount);
            }
        }
    }
    effectBase->PostRender();
    if ((*(int*)&ImageSpaceManager_pInstance->rect) != -1 &&
        ((Struct_141564e30_DAT_1433d40a0*)ImageSpaceManager_pInstance)->scissorRight != -1 &&
        g_BSGraphics_Renderer_Init_07b70_int_3) {
        g_BSGraphics_Renderer_Init_07b70_int_3 = 0;
        (*(int*)&g_BSGraphics_RenderLocalMap_pStateCache) |= 0x1000;
    }
    if (usesViewport)
        BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
    BSImagespaceShader_GetImagespaceFXMacros_pCurrentParam = 0;
    return BSBatchRenderer_EndPass(true);
}

// sub_141565170  name: BSImagespaceShader::DispatchComputeShader  // src: COMMONLIB (vtable slot 0xc: virtual void DispatchComputeShader(uint32_t a_threadGroupCountX, uint32_t a_threadGroupCountY, uint32_t a_threadGroupCountZ))
// calls vfunc 0x50, forwards to member at +0x198 vfunc 0x10, vfunc 0x58, then tail-calls sub_1415608d0(1)
void BSImagespaceShader::DispatchComputeShader(unsigned int threadGroupCountX /* src: GUESS (low) */, unsigned int threadGroupCountY /* src: GUESS (low) */, int threadGroupCountZ /* src: GUESS (low) */) {
    SKD_FN(141565170);
    this->PreRender();
    BSComputeShader* computeShader = this->computeShader;
    computeShader->Dispatch(0, threadGroupCountX, threadGroupCountY, threadGroupCountZ);
    this->PostRender();
    BSBatchRenderer_EndPass(true);
}

// sub_141565200  name: BSImagespaceShader::LoadShaders  // src: COMMONLIB (vtable slot 0xe: virtual void LoadShaders())
// sub_141565200 -- if the object's flag byte (+0x1a1) is set, lazily create its helper object:
// allocate 0x50 bytes from the MemoryManager, construct it with sub_141589c10(obj, self->+0x88)
// (non-throwing path frees with the sized delete sub_1415a743c), store at self->+0x198 and tail-call
// sub_141589d80(obj, DAT_143698aa0); otherwise tail-call sub_141578f50(self, DAT_143698aa0).
void BSImagespaceShader::LoadShaders() {
    SKD_FN(141565200);
    if (this->isComputeShader) {
        Struct_141589c10* m = (Struct_141589c10*)(Helper::operator new(0x50));  // src: GUESS (medium) (raw allocation for helper)
        BSComputeShader* h = (BSComputeShader*)m;  // src: GUESS (medium) (helper object, or raw block if ctor not run)
        if (m) {
            try {
                h = (BSComputeShader*)BSComputeShader_ctor(m, this->fxpFilename);
            } catch (...) {
                Helper::operator delete(m, 0x50);
                throw;
            }
        }
        this->computeShader = h;
        BSComputeShader_LoadTechniquesFromStream(h, g_pBSIStream);
        return;
    }
    BSShader_LoadShaders(this, g_pBSIStream);
}

// sub_1415652a0  name: BSImagespaceShader::ShutDown  // src: COMMONLIB (vtable slot 0x3: virtual void ShutDown())
// sub_1415652a0: conditional release of owned object at +0x108 (flag +0x111), after base-dtor call at this-0x90
long long BSImagespaceShader::ShutDown_1415652a0() {
    SKD_FN(1415652a0);
    BSImagespaceShader* self /* src: GUESS (high) */ = this;
    // self is the ImageSpaceEffect subobject at +0x90 of the owning BSImagespaceShader
    long long ret = BSShader_DeleteShaders((char*)self - 0x90);  // src: GUESS (medium)
    // owner+0x1A1 (isComputeShader) gates release of owner+0x198 (computeShader)
    if ((((Struct_1415652a0_self*)self)->isComputeShader)) {
        ret = ((long long (*)(void* p))BSComputeShader_FreeComputeShaders)(self->effectOutput.data);  // src: GUESS (low)
        void** owned = (void**)self->effectOutput.data;  // src: GUESS (medium)
        if (owned)
            ret = (long long)((PolymorphicObject*)owned)->DeletingDtor(1);
        self->effectOutput.data = 0;
    }
    return ret;  // src: GUESS (low)
}

// sub_141565310  name: BSImagespaceShader::~BSImagespaceShader  // src: COMMONLIB (vtable slot 0x0: ~BSImagespaceShader() override)
// BSImagespaceShader ctor body (vtable setup, member teardown, base init, optional delete on flag bit 0).
BSImagespaceShader* BSImagespaceShader::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141565310);
    // Reset vtable slots to this class's tables (set before member teardown).
    (*(void**)this) = BSImagespaceShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSImagespaceShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSImagespaceShader_vftable_BSReloadShaderI;
    (*(void**)&static_cast<ImageSpaceEffect&>(*this)) = BSImagespaceShader_vftable_ImageSpaceEffect;

    if (this->uavNames.data) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->uavNames);
        this->uavNames.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->uavNames.size);
    BSTArrayHeapAllocator_dtor(&this->uavNames);

    if (*(void**)&this->samplerNames) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->samplerNames);
        this->samplerNames.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->samplerNames.size);
    BSTArrayHeapAllocator_dtor(&this->samplerNames);

    if (this->psConstantNames.data) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->psConstantNames);
        this->psConstantNames.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->psConstantNames.size);
    BSTArrayHeapAllocator_dtor(&this->psConstantNames);

    if (this->vsConstantNames.data) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->vsConstantNames);
        this->vsConstantNames.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->vsConstantNames.size);
    BSTArrayHeapAllocator_dtor(&this->vsConstantNames);

    ImageSpaceEffect_dtor_53a30(&static_cast<ImageSpaceEffect&>(*this));  // known: ImageSpaceEffect::Destruct
    this->BSShader::Destruct();  // known: BSShader::~BSShader
    if (flags & 1)  // bit 0: free this object after teardown
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_14158c1a0  name: BSImagespaceShader::UpdateConstantBuffer  // src: GUESS (confidence: medium) (copies 64-byte matrix into a renderer-allocated buffer, then binds it via renderer vtable calls; Ren)
// Guarded 64-byte record copy/zero into a lookup slot, then three vtable dispatches on the global object.
void BSImagespaceShader::UpdateConstantBuffer(void* record /* src: GUESS (medium) */) {
    SKD_FN(14158c1a0);
    // Bail out early when the flag at +0x1a1 is set.
    if (*(unsigned char*)&this->isComputeShader)
        return;
    this->FindShaderPair(0, 0, 0);
    Struct_14158c1a0_dst* buffer = 0;  // src: GUESS (medium)
    long long* slot = sub_1410104f0(BSGraphics_gRenderer, (void*)0x10, (long long*)&buffer, 2);  // src: GUESS (low)
    if (!buffer)
        goto errpath;
    if (!record) {
        // No source record: zero the 64-byte buffer instead of copying.
        long long* dst = (long long*)buffer;  // src: GUESS (low)
        dst[0] = 0;
        ((Struct_14158c1a0_dst_b*)dst)->unk08 = 0;
        ((Struct_14158c1a0_dst_b*)dst)->unk10 = 0;
        ((Struct_14158c1a0_dst_b*)dst)->unk18 = 0;
        ((Struct_14158c1a0_dst_b*)dst)->unk20 = 0;
        ((Struct_14158c1a0_dst_b*)dst)->unk28 = 0;
        ((Struct_14158c1a0_dst_b*)dst)->unk30 = 0;
        ((Struct_14158c1a0_dst_b*)dst)->unk38 = 0;
        goto errpath;
    }
    _mm_storeu_ps((float*)buffer, _mm_loadu_ps((const float*)record));
    _mm_storeu_ps((float*)&buffer->unk10, _mm_loadu_ps((const float*)&((Struct_14158c1a0_a1*)record)->unk10[0]));
    _mm_storeu_ps((float*)&buffer->unk20, _mm_loadu_ps((const float*)&((Struct_14158c1a0_a1*)record)->unk20[0]));
    _mm_storeu_ps((float*)&buffer->unk30, _mm_loadu_ps((const float*)&((Struct_14158c1a0_a1*)record)->unk30[0]));
    goto after;
errpath:
    // Invalid buffer: set errno to EINVAL and raise the CRT invalid-parameter handler.
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
after:
    if (*slot)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *slot, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slot);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slot);
}

// sub_141564a00  name: BSImagespaceShader::RestoreTechnique  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3 of BSShader; the name our header has for it from CommonLib)
// Updates global render-state flags in DAT_1420cfc00 and tail-calls sub_141579240.
void BSImagespaceShader::RestoreTechnique_141564a00() {
    SKD_FN(141564a00);
    unsigned int stateBits = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (confidence: high)
    if ((*(char*)&g_BSShaderAccumulator_RenderBatches_1ef40_flag) != 0) {
        stateBits |= 0x100u;
        (*(char*)&g_BSShaderAccumulator_RenderBatches_1ef40_flag) = 0;
        g_BSGraphics_RenderLocalMap_pStateCache = stateBits;
    }
    if ((*(int*)&g_BSGraphics_RenderLocalMap_int) != 1) {
        stateBits |= 0x80u;
        (*(int*)&g_BSGraphics_RenderLocalMap_int) = 1;
        g_BSGraphics_RenderLocalMap_pStateCache = stateBits;
    }
    if (g_BSGraphics_RenderLocalMap_index != 3) {
        g_BSGraphics_RenderLocalMap_index = 3;
        if (g_BSWaterShader_SetupGeometry_int == 3) {
            g_BSGraphics_RenderLocalMap_pStateCache = stateBits & ~4u;
        } else {
            g_BSGraphics_RenderLocalMap_pStateCache = stateBits | 4u;
        }
    }
    EmptyFunction_79240();
}

// sub_141540f70  name: BSImagespaceShader::SetShaderParams  // src: GUESS (confidence: low) (writes six dwords at +0x40..+0x54, zeroes qword at +0x58, returns 0; a parameter-block setter)
// sub_141540f70 -- store six dwords at +0x40..+0x54 and clear the qword at +0x58. Returns 0.
long long BSImagespaceShader::SetShaderParams(int value40 /* src: GUESS (low) */, int value44 /* src: GUESS (low) */, int value48 /* src: GUESS (low) */, int value4C /* src: GUESS (low) */, int value50 /* src: GUESS (low) */, int value54 /* src: GUESS (low) */) {
    SKD_FN(141540f70);
    Struct_141540f70_obj* obj /* src: GUESS (low) */ = (Struct_141540f70_obj*)this;
    // offsets 0x40..0x58 fall inside a BSTScatterTable, no named members there
    obj->unk4C = value4C;
    obj->unk50 = value50;
    obj->unk54 = value54;
    obj->pixelShaders = 0;
    obj->unk40 = value40;
    obj->unk44 = value44;
    obj->unk48 = value48;
    return 0;
}
