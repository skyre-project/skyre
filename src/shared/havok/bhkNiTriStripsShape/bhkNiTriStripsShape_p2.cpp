// bhkNiTriStripsShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkNiTriStripsShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkNiTriStripsShape.cpp.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/bhkSerializable.h"
#include "types/bhkRefObject.h"
#include "types/bhkNiTriStripsShape.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
using u64 = uint64_t;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a83b28[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned long long bhkShape_GetCinfo(bhkRefObject* self, void* data);  // 141082fb0
extern "C" void hkNiTriStripsShape_CopyShapeData(void* shape, void* data);  // 141084920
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

struct ShapeDataBlock {
    uint64_t unk00;
    void* vftable;
    uint64_t unk10;
    uint64_t unk18;
    uint32_t unk20;
    uint32_t unk24;
    uint64_t unk28;
    uint32_t scaleX;
    uint32_t scaleY;
    uint64_t scaleZAndW;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        return heap->Allocate(sz, 0x10);
    }
    static void operator delete(void*) noexcept {}

    __forceinline ShapeDataBlock() {
        unk00 = 0;
        unk18 = 0;
        unk24 = 1;
        unk20 = 0;
        unk10 = 0;
        vftable = vtbl_141a83b28;
        scaleZAndW = 0x3F800000ULL;
        scaleX = 0x3F800000U;
        scaleY = 0x3F800000U;
    }
};

}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void NiPointer_dtor_f84d0(void*);  // 1402f84d0
extern "C" char DAT_141a83b18[];
extern "C" int DAT_14369a278;
namespace {
struct TagScope_14108b1e0 {
    int* p;
    int old;
    TagScope_14108b1e0(int* s) : p(s), old(*s) { *s = 0x35; }
    ~TagScope_14108b1e0() { *p = old; }
};
}

// sub_14108ad80  name: bhkNiTriStripsShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_14108ad80: lazily creates the 0x40-byte shape data block at +0x18 and initializes it from +0x10.
bhkSerializable* bhkNiTriStripsShape::GetOrCreateShapeData(bool* outCreated /* src: GUESS (medium) */) {
    SKD_FN(14108ad80);
    TagScope tag(0x35);  // src: GUESS (low) (RAII tag restore around allocation)
    bhkSerializable* cur = this->serializable;  // src: GUESS (medium)
    *outCreated = (cur == nullptr);
    if (!cur) {
        ShapeDataBlock* blk = new ShapeDataBlock();  // src: GUESS (medium)
        *(ShapeDataBlock**)&this->serializable = blk;
        if (this->referencedObject != nullptr) {
            bhkShape_GetCinfo(this, blk);
            hkReferencedObject* inner = this->referencedObject;  // src: GUESS (medium)
            if (inner) {
                hkNiTriStripsShape_CopyShapeData(inner, blk);
            } else {
                blk->scaleX = 0x3F800000U;
                blk->scaleY = 0x3F800000U;
                *(uint32_t*)&blk->scaleZAndW = 0x3F800000U;
            }
        }
    }
    return this->serializable;
}

// sub_14108b1e0  name: bhkNiTriStripsShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_14108b1e0: TLS-tagged release of a NiTLargeArray held at a1+0x18 (gated by a2).
void bhkNiTriStripsShape::FreeSerializableData(char releaseArray /* src: GUESS (low) */) {
    SKD_FN(14108b1e0);
    TagScope_14108b1e0 ts((int*)(*((char**)__readgsqword(0x58) + (unsigned)g_tls_index) + 0x768));  // src: GUESS (medium)
    if (releaseArray) {
        bhkSerializable* ser = this->serializable;  // src: GUESS (medium)
        if (ser) {
            *(void**)&ser->_refCount = NiTLargeArray_hkNiTriStripsData_NiTNewInterface_hkNiTriStripsData_vftable;
            char* arr = (char*)ser->referencedObject;  // src: GUESS (medium)
            if (arr) {
                char* header = arr - 8;  // src: GUESS (medium)
                CRT_EHVectorDestructorIterator(arr, 0x10, *(unsigned long long*)header, NiPointer_dtor_f84d0);
                operator_delete_array_sized(header, 0x10ULL * *(unsigned long long*)header + 8);
            }
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (high)
            heap->Deallocate((unsigned long long)ser);
            this->serializable = nullptr;
        }
    }
}
