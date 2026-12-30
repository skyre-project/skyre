// BSMultiIndexTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiIndexTriShape.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/BSTriShape.h"
#include "types/BSMultiIndexTriShape.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/BSShaderProperty.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSGraphics_Renderer_IncRef(void* cs, void* p);  // 14100d880
extern "C" long long BSGraphics_Renderer_DecRef(void* context, void* refObj);  // 14100d890
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_143331f40[];
extern "C" char DAT_141b4c5a0[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
namespace {
struct BaseCtorGuard {
    BSMultiIndexTriShape* self;
    explicit BaseCtorGuard(BSMultiIndexTriShape* p) : self(p) { p->Construct_140ef2250(); }
    ~BaseCtorGuard() {}
};
}
extern "C" void* BSTriShape_dtor_f2290(BSTriShape*);  // 140ef2290
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141574e40  name: BSMultiIndexTriShape::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// Allocates a 0x1d8-byte BSMultiIndexTriShape under a TLS tag scope, initializes it, and copies state from a1.
BSMultiIndexTriShape* BSMultiIndexTriShape::CreateClone(void* cloning /* src: GUESS (high) */) {
    SKD_FN(141574e40);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tagScope((unsigned*)&tlsBlock->memContext, 0x3d);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSMultiIndexTriShape* clone = (BSMultiIndexTriShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1d8, 0, false);  // src: GUESS (high)
    if (clone) {
        clone->Construct_140ef2250();  // src: GUESS (low)
        *(void**)(clone) = BSMultiIndexTriShape_vftable;
        clone->altIndexBuffer = 0;
        clone->additionalShaderProperty = 0;
        clone->useAdditionalTriList = 0;
        *(unsigned long long*)&clone->materialParams.red = 0;
        *(unsigned long long*)&clone->materialParams.blue = 0;
        clone->type = 7;
    } else {
        clone = 0;
    }
    this->BSTriShape::CopyMembers(clone, (NiCloningProcess*)cloning);  // src: GUESS (low)
    void* oldIndexBuffer = clone->altIndexBuffer;  // src: GUESS (medium)
    if (oldIndexBuffer)
        BSGraphics_Renderer_DecRef(BSGraphics_gRenderer, oldIndexBuffer);
    char* indexBuffer = (char*)this->altIndexBuffer;  // src: GUESS (medium)
    if (indexBuffer) {
        BSGraphics_Renderer_IncRef(BSGraphics_gRenderer, indexBuffer);
        indexBuffer = (char*)this->altIndexBuffer;
    }
    clone->altIndexBuffer = indexBuffer;
    clone->altPrimCount = this->altPrimCount;
    __m128i paramsCopy = _mm_loadu_si128((__m128i*)&this->materialParams);  // src: GUESS (medium)
    _mm_storeu_si128((__m128i*)&clone->materialParams, paramsCopy);
    return clone;  // src: GUESS (low)
}

// sub_141575190  name: BSMultiIndexTriShape::BSMultiIndexTriShape  // src: EXE (RTTI BSMultiIndexTriShape; constructor stores vtbl_141b4c5a0)
// BSMultiIndexTriShape::BSMultiIndexTriShape(this) -- base ctor + vtable + field init
char* BSMultiIndexTriShape::Construct() {
    SKD_FN(141575190);
    BaseCtorGuard g(this);  // src: GUESS (low)
    (*(void**)this) = BSMultiIndexTriShape_vftable;
    this->altIndexBuffer = nullptr;
    this->additionalShaderProperty = nullptr;
    this->useAdditionalTriList = 0;
    // 8-byte zero stores span materialParams and its neighbour; keep them as raw stores
    *(unsigned long long*)&this->materialParams.red = 0;
    *(unsigned long long*)&this->materialParams.blue = 0;
    this->type = 7;
    return reinterpret_cast<char*>(this);
}

// sub_1415751f0  name: BSMultiIndexTriShape::~BSMultiIndexTriShape  // src: FO4_PDB (BSMultiIndexTriShape::~BSMultiIndexTriShape, grow rv6 G3)
void* BSMultiIndexTriShape::Destruct() {
    SKD_FN(1415751f0);
    (*(void**)this) = BSMultiIndexTriShape_vftable;
    volatile long* altIndexBuffer = (volatile long*)this->altIndexBuffer;  // src: GUESS (medium)
    if (altIndexBuffer) {
        BSGraphics_Renderer_DecRef(BSGraphics_gRenderer, (void*)altIndexBuffer);
        this->altIndexBuffer = 0;
    }
    BSShaderProperty* additionalShader = this->additionalShaderProperty;  // src: GUESS (medium)
    if (additionalShader && _InterlockedExchangeAdd((volatile long*)additionalShader + 2, -1) == 1)
        additionalShader->DeleteThis();
    return BSTriShape_dtor_f2290(this);
}

// sub_141575500  name: BSMultiIndexTriShape::~BSMultiIndexTriShape  // src: COMMONLIB (vtable slot 0x0: ~BSMultiIndexTriShape() override)
BSMultiIndexTriShape* BSMultiIndexTriShape::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141575500);
    (*(const BSMultiIndexTriShape_vtbl**)this) = (const BSMultiIndexTriShape_vtbl*)BSMultiIndexTriShape_vftable;
    void* altIndexBuffer = this->altIndexBuffer;
    if (altIndexBuffer) {
        BSGraphics_Renderer_DecRef(BSGraphics_gRenderer, altIndexBuffer);
        this->altIndexBuffer = nullptr;
    }
    BSShaderProperty* additionalShaderProperty = this->additionalShaderProperty;
    if (additionalShaderProperty && _InterlockedExchangeAdd((volatile long*)&additionalShaderProperty->_refCount, -1) == 1)
        additionalShaderProperty->DeleteThis();
    this->Destruct_140ef2290();
    if (flags & 1)
        operator_delete_sized(this, 0x1d8);
    return this;
}
