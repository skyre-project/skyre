// BSGrassShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGrassShaderProperty.h
#include "module_tls.h"
#include "types/BSShaderLightData.h"
#include "types/MemoryManager.h"
#include "types/BSLightingShaderProperty.h"
#include "types/BSGrassShaderProperty.h"
#include <stddef.h>
#include "types/BSShaderMaterial.h"
#include "types/BSShaderProperty.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSGeometry.h"
#include <stdint.h>
#include "types/NiCloningProcess.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_14151d790_fadeAlphas: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14151d790_fadeAlphas {
    unsigned char _pad_0[0x10];
    unsigned char arraySize[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14151d790_fadeAlphas) == 0x18, "Struct_14151d790_fadeAlphas layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned int BSLightingShaderProperty_CopyMembers(BSLightingShaderProperty* self, BSLightingShaderProperty* dst, NiCloningProcess* cloningProcess);  // 141518700
extern "C" BSGrassShaderProperty* BSGrassShaderProperty_ctor(char* self);  // 14151d790
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct CloneObj {
    char pad[0x1d0];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline CloneObj() {
        BSGrassShaderProperty_ctor((char*)this);
    }
};
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char DAT_141b3ec10[];
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int DAT_14369a278;
struct BSStringPool__Entry;
namespace {
struct TlsRestore {
    char* p;
    unsigned int v;
    ~TlsRestore() { ((ModuleTls*)p)->memContext = v; }
};
}
extern "C" void BSShaderProperty_RenderPassArray_Clear(s64* listHead);  // 1414e77f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSLightingShaderProperty_dtor_18fc0(BSLightingShaderProperty* p);  // 141518fc0
extern "C" unsigned char DAT_1420d6812;
extern "C" long long DAT_1433d4c30;
extern "C" long long BSShaderProperty_RenderPassArray_Add(long long* self, long long a2, BSShaderProperty* a3, BSGeometry* a4, int a5, char a6, long long extraArg0, long long extraArg1, long long extraArg2, long long extraArg3);  // 1414e78e0
// BSShaderProperty::AppendRenderPass
namespace {
struct TagScope_14151d9b0 {
    unsigned old;
    __forceinline TagScope_14151d9b0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14151d9b0() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" void* BSShader_MakeRenderPass(void* mgr, BSShaderProperty* self, long long a2, unsigned tag, bool b, void* p);  // 141555820
extern "C" void operator_delete_sized();  // 1415a743c
typedef void (*FnArg1)(void*);
typedef void (*FnArg2)(void*, int);
struct MemoryManager;
namespace {
}
struct BSGrassShaderProperty;
// 14151d790
namespace {
struct TagScope_14151dcd0 {
    unsigned old;
    __forceinline TagScope_14151dcd0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14151dcd0() {
        core1_tlsAllocTag = old;
    }
};

struct Obj1D0 {
    char pad[0x1d0];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Obj1D0() {
        // Constructor body is the BSGrassShaderProperty ctor (sub_14151d790).
        ((BSGrassShaderProperty * (*)(BSGrassShaderProperty * a1)) BSGrassShaderProperty_ctor)((BSGrassShaderProperty*)this);
    }
};
}

// sub_14151d570  name: BSGrassShaderProperty::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// Clones a 0x1D0-byte object under TLS alloc tag 0x1E and copies fields at +0x180/+0x184.
NiObject* BSGrassShaderProperty::CreateClone(NiCloningProcess* cloning /* src: GUESS (low) */) {
    SKD_FN(14151d570);
    TagScope scope(0x1E);
    BSGrassShaderProperty* clone = (BSGrassShaderProperty*)new CloneObj();  // src: GUESS (medium)
    BSLightingShaderProperty_CopyMembers(this, clone, cloning);  // src: GUESS (low)
    clone->clampMode = this->clampMode;
    clone->wavePeriod = this->wavePeriod;  // wavePeriod (+0x184) copied as raw bits
    return (NiObject*)clone;  // src: GUESS (low)
}

// sub_14151d790  name: BSGrassShaderProperty::BSGrassShaderProperty  // src: LE_MAP (??0BSGrassShaderProperty@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BSGrassShaderProperty ctor (sub_14151d790): base ctor, vtable, member init, TLS-tagged call.
BSGrassShaderProperty* BSGrassShaderProperty::Construct() {
    SKD_FN(14151d790);
    this->BSLightingShaderProperty::Construct();
    *(void**)this = BSGrassShaderProperty_vftable;
    Struct_14151d790_fadeAlphas* fadeAlphas = (Struct_14151d790_fadeAlphas*)&this->fadeAlphas;  // src: GUESS (medium) (field at 0x160)
    BSTArrayHeapAllocator_ctor((char*)fadeAlphas);
    BSTArrayBase_ctor((char*)&fadeAlphas->arraySize);
    void** args[2];  // src: GUESS (low) (array argument pair for sub_140ce09f0)
    args[0] = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    args[1] = (void**)fadeAlphas;
    BSTArrayBase_InitialReserve(&this->fadeAlphas.size, args, 0x20, 4);
    *(uint64_t*)&this->textureFilename = 0;
    BSShaderLightData* grassLightData = (BSShaderLightData*)&this->grassLightData;  // src: GUESS (medium) (field at 0x198)
    BSTArrayHeapAllocator_ctor((char*)grassLightData);
    BSTArrayBase_ctor((char*)&grassLightData->flags);
    grassLightData->unk18 = -1;
    grassLightData->renderPassFlags = 0;
    grassLightData->lightState = 0;
    this->grassShadowPasses.unk00 = 0;
    this->grassShadowPasses.unk08 = 0;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) (thread-local data block)
    TlsRestore g{(char*)tls, tls->memContext};
    tls->memContext = 0x1e;
    this->SetMaterial(this->material, true);
    *(char**)&this->lightData = (char*)grassLightData;
    this->grassDepthPass = nullptr;
    this->windTimer = 0;
    return this;
}

// sub_14151d8c0  name: BSGrassShaderProperty::~BSGrassShaderProperty  // src: GUESS (confidence: high) (dtor body tail-jumps to base dtor)
// BSGrassShaderProperty destructor body (tail-jumps to base dtor sub_141518fc0).
void BSGrassShaderProperty::Destruct() {
    SKD_FN(14151d8c0);
    *(char**)this = BSGrassShaderProperty_vftable;
    BSShaderProperty_RenderPassArray_Clear((s64*)&this->grassShadowPasses);  // ClearRenderPassList on the grass shadow passes
    BSShaderProperty_RenderPassArray_Clear((s64*)&this->grassShadowPasses);
    if (this->grassLightData.lights.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->grassLightData);
        this->grassLightData.lights.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->grassLightData.lights.size);
    BSTArrayHeapAllocator_dtor(&this->grassLightData);
    BSFixedString_Release(&this->textureFilename);
    if (this->fadeAlphas.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->fadeAlphas);
        this->fadeAlphas.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->fadeAlphas.size);
    BSTArrayHeapAllocator_dtor(&this->fadeAlphas);
    return BSLightingShaderProperty_dtor_18fc0(this);  // tail call to base dtor
}

// sub_14151d9b0  name: BSGrassShaderProperty::GetRenderPasses  // src: COMMONLIB (vtable slot 0x2a: RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_arg2, BSShaderAccumulator* a_accumulator) override)
// Selects and lazily initializes the sub-object at +0x40 or +0x1C0 based on format flags.
void* BSGrassShaderProperty::GetRenderPasses(BSGeometry* geometry, uint32_t renderMode /* src: GUESS (medium) */, BSShaderAccumulator* accumulator) {
    SKD_FN(14151d9b0);
    long long passOffset;  // src: GUESS (high)
    // Modes 0xC-0xF and 0x10-0x11 use the grass-specific pass slot, gated by a global.
    if ((unsigned int)(renderMode - 0xC) <= 3 || (unsigned int)(renderMode - 0x10) <= 1) {
        if (!g_BSShaderManager_Initialize_flag)
            return nullptr;
        passOffset = 0x1C0;
    } else {
        passOffset = 0x40;
    }

    __int64* passArray = (__int64*)((char*)this + passOffset);  // src: GUESS (medium)
    TagScope_14151d9b0 scope(0x1A);

    if (this->lastRenderPassState != 1 || *passArray == 0) {
        BSShaderProperty_RenderPassArray_Clear(passArray);  // src: GUESS (low)
        if (passArray == (__int64*)&this->grassShadowPasses) {
            BSShaderProperty_RenderPassArray_Add(passArray, g_BSGrassShader_ctor_ptr, this, geometry, 0x5C00005C, 0, 0, 0, 0, 0);  // src: GUESS (low)
        } else {
            u64 flags = this->flags;
            unsigned long long bit44 = flags & 0x100000000000ULL;  // src: GUESS (low)
            unsigned long long bit45 = flags & 0x200000000000ULL;  // src: GUESS (low)
            if ((flags & 0x40000000000ULL) > 0) {
                if (bit44)
                    BSShaderProperty_RenderPassArray_Add(passArray, g_BSGrassShader_ctor_ptr, this, geometry, 0x5C000033, 0, 0, 0, 0, 0);  // src: GUESS (low)
                else
                    BSShaderProperty_RenderPassArray_Add(passArray, g_BSGrassShader_ctor_ptr, this, geometry, 0x5C000031, 0, 0, 0, 0, 0);  // src: GUESS (low)
            } else if (bit44) {
                if (bit45)
                    BSShaderProperty_RenderPassArray_Add(passArray, g_BSGrassShader_ctor_ptr, this, geometry, 0x5C000041, 0, 0, 0, 0, 0);  // src: GUESS (low)
                else
                    BSShaderProperty_RenderPassArray_Add(passArray, g_BSGrassShader_ctor_ptr, this, geometry, 0x5C000032, 0, 0, 0, 0, 0);  // src: GUESS (low)
            } else {
                int formatFlags = bit45 ? 0x5C000040 : 0x5C000030;  // src: GUESS (low)
                BSShaderProperty_RenderPassArray_Add(passArray, g_BSGrassShader_ctor_ptr, this, geometry, formatFlags, 0, 0, 0, 0, 0);  // src: GUESS (low)
            }
        }
        this->lastRenderPassState = 1;
    }
    return passArray;  // src: GUESS (low)
}

// sub_14151dba0  name: BSGrassShaderProperty::GetRenderDepthPass  // src: COMMONLIB (vtable slot 0x2f: BSRenderPass* GetRenderDepthPass(BSGeometry* a_geometry) override)
// Lazy-init of this->+0x190 via sub_141555820 (cached pointer getter).
void* BSGrassShaderProperty::GetRenderDepthPass(BSGeometry* geometry) {
    SKD_FN(14151dba0);
    BSRenderPass* renderPass = this->grassDepthPass;  // src: GUESS (medium)
    if (!renderPass) {
        renderPass = (BSRenderPass*)BSShader_MakeRenderPass(((void*)g_BSGrassShader_ctor_ptr), this, (long long)geometry, 0x5c00005c, false, nullptr);  // src: GUESS (low)
        this->grassDepthPass = renderPass;
    }
    return renderPass;  // src: GUESS (low)
}

// sub_14151dd60  name: BSGrassShaderProperty::~BSGrassShaderProperty  // src: COMMONLIB (vtable slot 0x0: virtual ~BSGrassShaderProperty())
// BSGrassShaderProperty teardown (scalar-deleting style): vtable reset, member release, optional free(0x1d0).
BSGrassShaderProperty* BSGrassShaderProperty::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14151dd60);
    try {
        // reset vtable to the base-class state before releasing members
        *(void**)this = BSGrassShaderProperty_vftable;
        // release the two render-pass arrays (grassShadowPasses, then the same slot again)
        BSShaderProperty_RenderPassArray_Clear((s64*)&this->grassShadowPasses);
        BSShaderProperty_RenderPassArray_Clear((s64*)&this->grassShadowPasses);
        // grassLightData: free the buffer if present, otherwise just reset the holder
        if (this->grassLightData.lights.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->grassLightData);
            this->grassLightData.lights.size = 0;
        } else {
            ((FnArg1)&BSTArrayBase_dtor_e0ca0)(&this->grassLightData.lights.size);
            ((FnArg1)&BSTArrayHeapAllocator_dtor)(&this->grassLightData);
        }
        // name string
        ((FnArg1)&BSFixedString_Release)(&this->textureFilename);
        // fadeAlphas array: free buffer if present, otherwise reset the holder
        if (this->fadeAlphas.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->fadeAlphas);
            this->fadeAlphas.size = 0;
        } else {
            ((FnArg1)&BSTArrayBase_dtor_e0ca0)(&this->fadeAlphas.size);
            ((FnArg1)&BSTArrayHeapAllocator_dtor)(&this->fadeAlphas);
        }
        // base class teardown
        this->BSLightingShaderProperty::Destruct();
        // bit 0 requests the scalar-deleting free of the 0x1d0-byte object
        if (freeFlags & 1)
            ((FnArg2)&operator_delete_sized)(this, 0x1d0);
    } catch (...) {
        throw;
    }
    return this;
}

extern "C" void* SKD_MAY_THROW(14151d790)(void* self) throw(...);  // BSGrassShaderProperty::BSGrassShaderProperty
namespace {
// The new-expression: memory from the MemoryManager singleton, then the constructor if there is memory; the block is
// given back if the constructor throws.
__forceinline BSGrassShaderProperty* NewGrassShaderProperty() {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* memory = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1d0, 0, 0);
    struct FreeOnThrow {
        void* block;
        ~FreeOnThrow() {
            if (block)
                ((void (*)(void*, unsigned long long))operator_delete_sized)(block, 0x1d0);
        }
    } guard = { memory };
    BSGrassShaderProperty* object = memory ? (BSGrassShaderProperty*)SKD_MAY_THROW(14151d790)(memory) : nullptr;
    guard.block = nullptr;
    return object;
}
}


// sub_14151d6e0  name: BSGrassShaderProperty::CreateObject  // src: FO4_PDB (order: between 14151d570 and 14151d790; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 135, here 142)
// sub_14151d6e0: allocate a 0x1d0 byte object from the MemoryManager (alloc tag 0x3d) and run its ctor sub_14151d790.
// static
// body: MUDCRAB (gamebryo/nimain/Owner151d6e0.cpp)
BSGrassShaderProperty* BSGrassShaderProperty::CreateObject_14151d6e0() {
    SKD_FN(14151d6e0);
    TagScope tag(0x3d);  // thread-local allocation tag
    return NewGrassShaderProperty();
}

// sub_14151de70  name: BSGrassShaderProperty::QClampMode  // src: FO4_PDB (order: between 14151d790 and 14151de80; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 7, here 7)
unsigned int BSGrassShaderProperty::QClampMode_14151de70() {
    SKD_FN(14151de70);
    return this->clampMode;
}

// sub_14151de80  name: BSGrassShaderProperty::SetClampMode  // src: FO4_PDB (vtable slot 0x40)
void BSGrassShaderProperty::SetClampMode_14151de80(unsigned int b) {
    SKD_FN(14151de80);
    this->clampMode = b;
}

// sub_14151db90  name: BSGrassShaderProperty::GetRenderPasses_ShadowMapOrMask  // src: GUESS (confidence: high) (by vtable slot: slot 0x2b of BSShaderProperty; 2 of 2 other sourced functions in this slot have the name)
void* BSGrassShaderProperty::GetRenderPasses_ShadowMapOrMask_14151db90(void* b, unsigned int c, void* d) {
    SKD_FN(14151db90);
    void*** a = (void***)this;
    return ((void* (*)(void*, void*, unsigned int, void*))((const BSShaderProperty_vtbl*)(*a))->GetRenderPasses)(a, b, c, d);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_14151dcd0  name: BSGrassShaderProperty::Create  // src: GUESS (confidence: medium) (0x1D0 alloc size matches BSGrassShaderProperty; ctor call)
// Allocates and constructs a 0x1D0-byte object under TLS alloc tag 0x3D.
// 0x1D0 matches sizeof(BSGrassShaderProperty), so the placeholder below is that object.
// static
void* BSGrassShaderProperty::Create_14151dcd0() {
    SKD_FN(14151dcd0);
    TagScope_14151dcd0 scope(0x3D);
    return new Obj1D0();
}
