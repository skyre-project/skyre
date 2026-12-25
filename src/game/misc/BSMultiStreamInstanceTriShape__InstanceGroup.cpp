// BSMultiStreamInstanceTriShape__InstanceGroup: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiStreamInstanceTriShape__InstanceGroup.h
#include "types/BSMultiStreamInstanceTriShape__InstanceGroup.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/BSMultiBoundAABB.h"
#include "field_vcall_fixed_strings_ref.h"
#include <xmmintrin.h>
#include <string.h>
#include <windows.h>
#include <math.h>
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
namespace {
// Struct_140fe4070_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe4070_this {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    int unk48;                          // 48
    int unk4C;                          // 4C
    char unk50;                         // 50
    unsigned char _pad_51[0x7];
};
}
struct MemoryManager;
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" void BSIOStreamTraits_Read(char* s, void* a, unsigned b);
extern "C" char DAT_1418000e0[];
extern "C" void* DAT_14331d7c0;
struct BSMultiBoundShape;
struct Opaque_140fe3fc0_a7;
struct BSMultiBoundAABB;
extern "C" BSMultiBoundShape* BSMultiBoundShape_ctor(BSMultiBoundShape* self);
extern "C" void NiRefObject_dtor_13940(void* self);
extern "C" char vtbl_1418000e0[];
namespace {

struct Vec3 {
    uint32_t x;
    uint32_t y;
    uint32_t z;
};

// pack(4): the base ends at +0x1C and the derived vec3 starts there (retail: mov [r14+0x1c],eax); with the
// default 8-byte packing the base rounded up to 0x20 and every member below landed 4 bytes late.
#pragma pack(push, 4)
struct BaseBound {
    void* vftable;
    char pad08[0x14];

    __forceinline BaseBound() {
        BSMultiBoundShape_ctor(reinterpret_cast<BSMultiBoundAABB*>(this));
    }
    __forceinline ~BaseBound() {
        NiRefObject_dtor_13940(this);
    }
};

struct DerivedBound : BaseBound {
    Vec3 vecA;                          // +0x1C
    uint32_t pad28;                     // +0x28
    Vec3 vecB;                          // +0x2C
    uint64_t pad38;                     // +0x38
    void* buf;                          // +0x40
    int32_t countA;                     // +0x48
    int32_t countB;                     // +0x4C
    bool flag;                          // +0x50

    __forceinline DerivedBound(const Vec3* a2, const Vec3* a3, bool a4, int a5, int a6, void* a7, int a8)
        : BaseBound() {
        vftable = vtbl_1418000e0;
        vecA.x = a2->x;
        vecA.y = a2->y;
        vecA.z = a2->z;
        vecB.x = a3->x;
        vecB.y = a3->y;
        vecB.z = a3->z;
        countA = a5;
        countB = a6;
        flag = a4;
        void* mgr = IRendererResourceManager_pInstance;
        typedef void*(__fastcall * FnF0)(void*, int, void*, int);
        FnF0 fn = *reinterpret_cast<FnF0*>(*reinterpret_cast<char**>(mgr) + 0xF0);
        buf = fn(mgr, 2 * (a6 * a8), a7, 0);
    }
};

#pragma pack(pop)
static_assert(__builtin_offsetof(DerivedBound, vecA) == 0x1C && __builtin_offsetof(DerivedBound, vecB) == 0x2C &&
                  __builtin_offsetof(DerivedBound, buf) == 0x40 && __builtin_offsetof(DerivedBound, countA) == 0x48 &&
                  __builtin_offsetof(DerivedBound, flag) == 0x50,
              "DerivedBound layout");

}

// sub_140fe4070  name: BSMultiStreamInstanceTriShape::InstanceGroup::InstanceGroup  // src: FO4_PDB (??0InstanceGroup@BSMultiStreamInstanceTriShape@@QEAA@AEBVNiPoint3@@0_NIIPEAVBSIStream@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 25.7, gap 20.4)
BSMultiBoundAABB* BSMultiStreamInstanceTriShape__InstanceGroup::InstanceGroup(int* centerIn /* src: GUESS (medium) */, int* sizeIn /* src: GUESS (medium) */, char flag /* src: GUESS (low) */, int field48 /* src: GUESS (low) */, int count4C /* src: GUESS (low) */, char* buffer /* src: GUESS (medium) */, int scale /* src: GUESS (low) */) {
    SKD_FN(140fe4070);
    BSMultiBoundAABB* self = (BSMultiBoundAABB*)this;
    self->Construct();
    (*(void**)self) = BSMultiBoundAABB_vftable;
    *(int*)&self->center.x = centerIn[0];
    *(int*)&self->center.y = centerIn[1];
    *(int*)&self->center.z = centerIn[2];
    *(int*)&self->size.x = sizeIn[0];
    *(int*)&self->size.y = sizeIn[1];
    *(int*)&self->size.z = sizeIn[2];
    ((Struct_140fe4070_this*)self)->unk48 = field48;
    ((Struct_140fe4070_this*)self)->unk4C = count4C;
    ((Struct_140fe4070_this*)self)->unk50 = flag;
    unsigned byteCount = 2 * scale * count4C;  // size of the buffer to allocate (src: GUESS (low))
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    ScrapHeap* mgr = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (low)
    u64 heapBlock = (u64)mgr->Allocate(0x40000, 8);  // src: GUESS (medium)
    BSIOStreamTraits_Read(buffer + 8, (void*)heapBlock, byteCount);  // src: GUESS (low)
    ((Struct_140fe4070_this*)self)->unk40 = (*(void* (**)(void*, unsigned, void*, int, long long))(*(char**)IRendererResourceManager_pInstance + 0xf0))(IRendererResourceManager_pInstance, byteCount, (void*)heapBlock, 0, -2LL);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    ScrapHeap* mgr2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (low)
    mgr2->Deallocate(heapBlock);
    return self;
}

// sub_140fe3fc0  name: BSMultiStreamInstanceTriShape::InstanceGroup::InstanceGroup  // src: FO4_PDB (??0InstanceGroup@BSMultiStreamInstanceTriShape@@QEAA@AEBVNiPoint3@@0_NIIPEAGI@Z, matched within its source file (tools: small pool), confidence: medium: score 17.0, gap 11.7)
// sub_140fe3fc0: constructor setting vtbl_1418000e0, 2 vec3 bounds, counts/flag, and vfunc +0xF0 buffer
void* BSMultiStreamInstanceTriShape__InstanceGroup::InstanceGroup_140fe3fc0(void* a2__p, void* a3__p, bool a4, int a5, int a6, void* a7__p, int a8) {
    SKD_FN(140fe3fc0);
    BSMultiBoundAABB* a1 = (BSMultiBoundAABB*)this;
    const Vec3* a2 = (const Vec3*)a2__p;
    const Vec3* a3 = (const Vec3*)a3__p;
    Opaque_140fe3fc0_a7* a7 = (Opaque_140fe3fc0_a7*)a7__p;
    __assume(a1 != nullptr);
    return new ((void*)a1) DerivedBound(a2, a3, a4, a5, a6, a7, a8);
}
