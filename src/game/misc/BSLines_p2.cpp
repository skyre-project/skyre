// BSLines: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLines.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSLines.cpp.
#include "types/BSLines.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSGeometry;
struct MemoryManager;
struct NiCloningProcess;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141b4b970[];
extern "C" void* DAT_14331d7c0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* BSGeometry_CopyMembers(void* self, void* dst, NiCloningProcess* ctx);
extern "C" BSGeometry* BSGeometry_ctor_fc4b0(BSGeometry* self);
// 140efc4b0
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

struct BSLines_1415709f0 {
    void* vftable;
    char pad_08[0x130];
    void* unk138;
    char pad_140[0x10];
    unsigned char unk150;
    char pad_151[0x7];
    uint16_t unk158;
    uint16_t unk15a;
    uint32_t pad_15c;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BSLines_1415709f0() {
        BSGeometry_ctor_fc4b0((BSGeometry*)this);
        vftable = vtbl_141b4b970;
        *(uint32_t*)&unk158 = 0;
        unk150 = 0xC;
    }
};

}

// sub_1415709f0  name: BSLines::CreateClone  // src: GUESS (confidence: high) (allocates a new BSLines, copies base state via sub_140efc040, transfers unk138 and unk158/unk15a fro)
// sub_1415709f0 -- BSLines::CreateClone
void* BSLines::CreateClone_1415709f0(NiCloningProcess* cloningProcess /* src: GUESS (high) */) {
    SKD_FN(1415709f0);
    BSLines_1415709f0* self = (BSLines_1415709f0*)this;
    TagScope scope(0x3D);
    BSLines_1415709f0* clone = new BSLines_1415709f0();
    BSGeometry_CopyMembers(self, clone, cloningProcess);
    if (clone->unk138) {
        void* mgr = IRendererResourceManager_pInstance;
        (*(void (**)(void*, void*))(*(char**)mgr + 0x28))(mgr, clone->unk138);
    }
    void* p = self->unk138;
    if (p) {
        void* mgr = IRendererResourceManager_pInstance;
        (*(void (**)(void*, void*))(*(char**)mgr + 0x20))(mgr, p);
        p = self->unk138;
    }
    clone->unk138 = p;
    clone->unk158 = self->unk158;
    clone->unk15a = self->unk15a;
    return clone;
}
