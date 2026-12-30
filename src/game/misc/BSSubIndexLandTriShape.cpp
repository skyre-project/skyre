// BSSubIndexLandTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSubIndexLandTriShape.h
#include "types/MemoryManager.h"
#include "types/BSSubIndexLandTriShape.h"
#include <windows.h>
#include "types/BSSubIndexTriShape.h"
#include "types/NiCloningProcess.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_14158dfd0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158dfd0_block;
extern "C" char DAT_141b50a30[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* BSSubIndexTriShape_dtor_f6610(BSSubIndexLandTriShape* p);  // 140ff6610
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c
struct BSSubIndexTriShape;
struct MemoryManager;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141b50a30[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void BSSubIndexLandTriShape_CopyTo(char* self, char* a2, void* a3) throw(...);
extern "C" BSSubIndexTriShape* BSSubIndexTriShape_ctor_f69f0(BSSubIndexTriShape* self);
// 140ff69f0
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

struct MMInt {
    unsigned int v;
    static void* operator new[](size_t sz) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete[](void*) noexcept {}
};

struct BSSubIndexLandTriShape_14158dd30 {
    void* vftable;
    char pad_08[0x148];
    unsigned char field_150;
    char pad_151[0x17];
    unsigned int count_168;
    char pad_16c[0x0c];
    unsigned int* data_178;

    static void* operator new(size_t sz) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline BSSubIndexLandTriShape_14158dd30() {
        BSSubIndexTriShape_ctor_f69f0((BSSubIndexTriShape*)this);
        vftable = vtbl_141b50a30;
        data_178 = nullptr;
        field_150 = 9;
    }
};

}

// sub_14158df90  name: BSSubIndexLandTriShape::BSSubIndexLandTriShape  // src: COMMUNITY (CrashLogger; the code agrees: base constructor, installs BSSubIndexLandTriShape vtable)
BSSubIndexLandTriShape* BSSubIndexLandTriShape::ctor() {
    SKD_FN(14158df90);
    this->Construct_140ff69f0();
    this->segmentIds = nullptr;  // 0x178 lies past the header's known layout
    (*(void**)this) = BSSubIndexLandTriShape_vftable;  // install vtable
    this->type = 9;
    return this;
}

// sub_14158dfd0  name: BSSubIndexLandTriShape::~BSSubIndexLandTriShape  // src: GUESS (confidence: high) (resets vptr to this class, frees owned buffer at +0x178 via MemoryManager, then tail-calls BSSubInde)
// sub_14158dfd0: BSSubIndexLandTriShape dtor body (vptr reset, free +0x178 via MM, tail-call base dtor)
void* BSSubIndexLandTriShape::Destruct() {
    SKD_FN(14158dfd0);
    // reset vptr to this class before releasing the owned buffer
    (*(void**)this) = BSSubIndexLandTriShape_vftable;
    Opaque_14158dfd0_block* block = (Opaque_14158dfd0_block*)this->segmentIds;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::Deallocate(mm, block, false)
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
    return BSSubIndexTriShape_dtor_f6610(this);
}

// sub_14158e0b0  name: BSSubIndexLandTriShape::~BSSubIndexLandTriShape  // src: GUESS (confidence: high) (resets vtable, frees buffer, calls base BSSubIndexTriShape dtor, then frees self when flag bit 0 is )
// BSSubIndexLandTriShape scalar deleting dtor (sub_14158e0b0)
BSSubIndexLandTriShape* BSSubIndexLandTriShape::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14158e0b0);
    (*(void**)this) = BSSubIndexLandTriShape_vftable;
    Opaque_14158dfd0_block* buffer = (Opaque_14158dfd0_block*)this->segmentIds;  // src: GUESS (low) buffer owned at +0x178, released below
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(buffer, 0);  // MemoryManager::Deallocate (known name)
    this->BSSubIndexTriShape::Destruct();
    if ((freeFlags & 1) != 0)
        operator_delete_sized((char*)this, 0x180);  // bit 0 set: free the object itself
    return this;
}

// sub_14158dd30  name: BSSubIndexLandTriShape::CreateClone  // src: GUESS (confidence: high) (allocates BSSubIndexLandTriShape, copies base members, deep-copies index array at +0x178)
// sub_14158dd30: BSSubIndexLandTriShape::CreateClone (alloc 0x180, CopyMembers, clone +0x178 index array)
void* BSSubIndexLandTriShape::CreateClone_14158dd30(NiCloningProcess* cloningProcess /* src: GUESS (high) */) {
    SKD_FN(14158dd30);
    BSSubIndexLandTriShape_14158dd30* self = (BSSubIndexLandTriShape_14158dd30*)this;
    TagScope tag(0x3D);
    BSSubIndexLandTriShape_14158dd30* clone = new BSSubIndexLandTriShape_14158dd30();
    BSSubIndexLandTriShape_CopyTo((char*)self, (char*)clone, cloningProcess);
    if (self->data_178) {
        clone->data_178 = (unsigned int*)new MMInt[self->count_168];
        for (unsigned int i = 0; i < self->count_168; ++i) {
            clone->data_178[i] = self->data_178[i];
        }
    } else {
        clone->data_178 = nullptr;
    }
    return clone;
}
