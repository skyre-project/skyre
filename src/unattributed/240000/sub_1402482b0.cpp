// name: LocalMapRenderer::LocalMapRenderer  // src: GUESS (confidence: low) (placement-new constructs a FullObj embedding LocalMapCamera ctor and shader/culling sub-objects; own)
// sub_1402482b0: constructor initializing sub-objects, refcounted members, and MemoryManager buffers
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/BSCullingProcess.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1402482b0_FullObj_m2c8_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402482b0_FullObj_m2c8_p {
    unsigned char _pad_0[0x150];
    unsigned int unk150;  // 150
};
static_assert(sizeof(Struct_1402482b0_FullObj_m2c8_p) == 0x154, "Struct_1402482b0_FullObj_m2c8_p layout");
}

namespace {
// Struct_1402482b0_FullObj_self: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_1402482b0_FullObj_self {
    unsigned char _pad_0[0x301F8];
    unsigned char unk301F8[0x10];       // 301F8
    unsigned char unk30208[0x40];       // 30208
    unsigned int unk30248;              // 30248
    unsigned char _pad_3024C[0xC];
    unsigned char unk30258;  // 30258
    unsigned char _pad_30259[0x5F];
    void* unk302B8;  // 302B8
    unsigned char _pad_302C0[0x40];
    void* unk30300;  // 30300
    unsigned char _pad_30308[0x8];
    void* unk30310;                     // 30310
    unsigned int unk30318;              // 30318
};
static_assert(sizeof(Struct_1402482b0_FullObj_self) == 0x30320, "Struct_1402482b0_FullObj_self layout");
}

struct BSCullingProcess;
struct BSShaderAccumulator;
struct ImageSpaceShaderParam;
struct MemoryManager;
struct Opaque_1402482b0_storage;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" BSCullingProcess* BSCullingProcess_ctor(BSCullingProcess* p, long long flags);  // 140fed6e0
extern "C" BSShaderAccumulator* BSShaderAccumulator_ctor(BSShaderAccumulator* p, unsigned long long param_2, unsigned long long param_3, unsigned long long param_4);  // 14151dea0
extern "C" ImageSpaceShaderParam* ImageSpaceShaderParam_ctor(ImageSpaceShaderParam* self);  // 14152ae10
extern "C" void* BSCullingProcess_CullingContext_ctor(void* self);  // 14152b6d0
extern "C" void* LocalMapCamera_Ctor(void* self);  // 140247d20

extern "C" void dtor_1402482b0(void*);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

struct RefObj {
    void** vt;
    volatile long rc;
    char pad[0x180 - 0x10];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }

    // initArg is forwarded unchanged to the base initializer
    __forceinline RefObj(unsigned int initArg /* src: GUESS (low) */) {
        BSShaderAccumulator_ctor((BSShaderAccumulator*)this, initArg, 0, 0);
    }
};

__forceinline void AssignRef(RefObj** slot, RefObj* rhs) {
    RefObj* old = *slot;
    if (old != rhs) {
        if (rhs)
            _InterlockedIncrement(&rhs->rc);
        *slot = rhs;
        if (old && _InterlockedExchangeAdd(&old->rc, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}

struct SubBase {
    char pad[0x301f8];
    __forceinline SubBase() { BSCullingProcess_ctor((BSCullingProcess*)this, 0); }
    __forceinline ~SubBase() { dtor_1402482b0(this); }
};

struct Sub1F8 {
    char pad[0x68];
    __forceinline Sub1F8() { BSCullingProcess_CullingContext_ctor(this); }
    __forceinline ~Sub1F8() { dtor_1402482b0(this); }
};

struct Sub260 {
    char pad[0x68];
    __forceinline Sub260() { LocalMapCamera_Ctor(this); }
    __forceinline ~Sub260() { dtor_1402482b0(this); }
};

struct PtrSlot {
    RefObj* p;
    __forceinline PtrSlot() : p(nullptr) {}
    __forceinline ~PtrSlot() { dtor_1402482b0(this); }
};

struct Sub2D0 {
    char pad[0x80];
    __forceinline Sub2D0() { ImageSpaceShaderParam_ctor((ImageSpaceShaderParam*)this); }
    __forceinline ~Sub2D0() { dtor_1402482b0(this); }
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

struct FullObj : SubBase {
    Sub1F8 m1f8;
    Sub260 m260;
    PtrSlot m2c8;
    Sub2D0 m2d0;
    uint64_t m350;
    uint64_t m358;

    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void*, void*) noexcept {}

    __forceinline FullObj() : m350(0), m358(0) {
        Struct_1402482b0_FullObj_self* self = (Struct_1402482b0_FullObj_self*)this;
        RefObj* pNew = new RefObj(0x63);
        AssignRef(&m2c8.p, pNew);
        ((Struct_1402482b0_FullObj_m2c8_p*)m2c8.p)->unk150 = 0x12;
        AssignRef((RefObj**)self->unk301F8, m2c8.p);
        self->unk30248 = 3;
        AssignRef((RefObj**)self->unk30208, (RefObj*)self->unk302B8);
        self->unk30258 = 0;

        {
            // Swap the allocation tag while the old buffers are freed and replaced
            TagScope scope(0x21);
            void* p1 = self->unk30300;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p1, false);

            void* p2 = self->unk30310;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p2, false);

            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            self->unk30310 = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);
            self->unk30318 = 1;
        }
    }
};

}  // namespace

extern "C" void* sub_1402482b0(Opaque_1402482b0_storage* storage /* src: GUESS (high) */) {
    __assume(storage != nullptr);
    return new (storage) FullObj();
}
