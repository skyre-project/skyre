// NiIntegersExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiIntegersExtraData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiIntegersExtraData.cpp.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "types/NiExtraData.h"
#include "types/NiIntegersExtraData.h"
#include "types/NiCloningProcess.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "types/BSWArray.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct NiCloningProcess;
struct NiExtraData;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_141a4dc10[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess* aw3);  // 140ef9840
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData* self);  // 140ef9a70
// NiExtraData::NiExtraData (base ctor)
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

struct NiIntegersExtraData_140f123d0 {
    void* vftable;
    char pad08[0x10];
    unsigned int size;
    unsigned int pad1C;
    int* value;

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiIntegersExtraData_140f123d0() {
        NiExtraData_ctor_f9a70((NiExtraData*)&vftable);
        vftable = vtbl_141a4dc10;
        value = nullptr;
        size = 0;
    }
};
}
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_141a4dc10[];
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_140f129b0 {
    unsigned* p;
    unsigned old;
    TagScope_140f129b0(unsigned* ptr, unsigned v) : p(ptr), old(*ptr) { *p = v; }
    ~TagScope_140f129b0() { *p = old; }
};
}
extern "C" char DAT_141a72bd0[];
extern "C" char DAT_14332fee0[];
extern "C" char DAT_14331d820[];
extern "C" void* NiExtraData_SetName(NiExtraData*, void*);

// sub_140f123d0  name: NiIntegersExtraData::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140f123d0: NiIntegersExtraData::CreateClone
NiObject* NiIntegersExtraData::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f123d0);
    NiCloningProcess* cloningProcess = (NiCloningProcess*)kCloning;
    NiIntegersExtraData* self = this;
    TagScope scope(0x3E);  // src: GUESS (low) (RAII save/restore of the allocation tag)
    NiIntegersExtraData_140f123d0* dst = new NiIntegersExtraData_140f123d0();  // src: GUESS (medium) (clone target, returned at end)
    NiExtraData_CopyMembers(self, (NiExtraData*)dst, cloningProcess);
    if (self->value && self->size != 0) {
        dst->size = self->size;
        dst->value = (int*)crt_NiMalloc(4ULL * self->size);
        for (unsigned int i = 0; i < self->size; ++i) {  // src: GUESS (high) (index copies value[i])
            dst->value[i] = ((int*)self->value)[i];
        }
    } else {
        dst->value = nullptr;
        dst->size = 0;
    }
    return (NiObject*)(dst);
}

// sub_140f12830  name: NiIntegersExtraData::NiIntegersExtraData  // src: LE_MAP (??0NiIntegersExtraData@@QAE@IPBH@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
NiIntegersExtraData* NiIntegersExtraData::Construct(unsigned int count /* src: GUESS (high) */, void* src /* src: GUESS (high) */) {
    SKD_FN(140f12830);
    NiIntegersExtraData* self = this;  // src: GUESS (high) ctor target
    unsigned int remaining = count;  // src: GUESS (medium) copy count
    this->Construct_140ef9a70();
    (*(void**)self) = NiIntegersExtraData_vftable;
    self->value = 0;
    crt_NiFree(0);
    if (src && remaining) {
        self->size = remaining;
        self->value = (void*)crt_NiMalloc(4LL * remaining);
        unsigned long long offset = 0;  // src: GUESS (medium) byte offset into buffer
        do {
            *(unsigned int*)(offset + (char*)self->value) = *(unsigned int*)(offset + (char*)src);
            offset += 4;
            --remaining;
        } while (remaining);
    } else {
        self->size = 0;
        self->value = 0;
    }
    return this;
}

// sub_140f129b0  name: NiIntegersExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, runs base ctor, sets vtable, returns object or nullptr)
// Allocates and constructs an NiIntegersExtraData under a TLS tag scope; returns it or nullptr.
// static
NiIntegersExtraData* NiIntegersExtraData::Create() {
    SKD_FN(140f129b0);
    ModuleTlsBlock** tlsp = (ModuleTlsBlock**)__readgsqword(0x58);
    char* tls = (char*)tlsp[g_tls_index];
    TagScope_140f129b0 g((unsigned*)(tls + 0x768), 0x3E);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiIntegersExtraData* r = (NiIntegersExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
    if (r) {
        r->Construct_140ef9a70();
        *(void**)r = NiIntegersExtraData_vftable;
        ((void**)r)[4] = 0;
        r->size = 0;
        return r;
    }
    return nullptr;
}

// sub_141002250  name: NiIntegersExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes, writes vtable, zeroes fields)
// BSWArray singleton-style allocator+init (sub_141002250)
// static
NiIntegersExtraData* NiIntegersExtraData::Create_141002250() {
    SKD_FN(141002250);
    BSWArray* obj;  // src: GUESS (medium)
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSWArray* mem = (BSWArray*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (high)
        obj = mem;
        if (mem) {
            mem->Construct_140ef9a70();
            obj->value = 0;
            obj->size = 0;
            (*(void**)obj) = BSWArray_vftable;
            NiExtraData_SetName(obj, BSWArray_TagS);
        } else {
            obj = 0;
        }
        NiExtraData_SetName(obj, g_EmptyFS);
    } catch (...) {
        throw;
    }
    return obj;  // src: GUESS (low)
}
