// name: ReadNestedFormIDArray  // src: GUESS (confidence: low) (reads count-prefixed nested arrays from stream, resolves each id via a form manager lookup)
// sub_1411f1fe0: deserializes a nested BSTArray of resolved form pointers from a stream
#include "types/BSNavmeshInfoMap.h"
#include "types/MemoryManager.h"
#include "types/PathingStreamMasterFileRead.h"
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1411f1fe0_elemSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f1fe0_elemSlot {
    void* navmeshInfo;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f1fe0_elemSlot) == 0x8, "Struct_1411f1fe0_elemSlot layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0: BSTArray::AllocateData
extern "C" bool sub_140ce0d50(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // BSTArray::GrowWithGap
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void operator_delete_sized(void* p, unsigned long long sz) noexcept;  // 1415a743c

extern "C" void* DAT_1431ecc58;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct ArrAlloc {
    void* data;  // src: GUESS (medium)
    unsigned int cap;  // src: GUESS (medium)
    unsigned int pad;
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrBase {
    unsigned int size;  // src: GUESS (medium)
    unsigned int pad;
    __forceinline ArrBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct PtrArray : ArrAlloc, ArrBase {
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
    __forceinline PtrArray() : ArrAlloc(), ArrBase() {}
    __forceinline ~PtrArray() {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
};

// Grows the array to `want` entries unless it already fits; sets the logical size.
__forceinline void ResizePtrArray(PtrArray* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */) {
    if (!want || want == arr->size || want <= arr->cap ||
        (arr->cap ? sub_140ce0d50(&arr->data, want, arr->size, 0, 0, 8)
                  : BSTArrayHeapAllocator_Allocate(&arr->data, want, 8))) {
        arr->size = want;
    }
}

// Returns true only if every element up to the first null is non-null.
__forceinline bool CheckAllNonNull(PtrArray* arr /* src: GUESS (medium) */) {
    unsigned int n = arr->size;  // src: GUESS (medium)
    if (!n)
        return false;
    bool ok = true;  // src: GUESS (low)
    unsigned int i = 0;  // src: GUESS (low)
    void* elem;  // src: GUESS (low)
    do {
        if (i >= n)
            break;
        elem = ((void**)arr->data)[i];
        ok = elem != nullptr;
        ++i;
    } while (elem);
    return ok;
}

}  // namespace

extern "C" char sub_1411f1fe0(PathingStreamMasterFileRead* self /* src: GUESS (medium) */, PtrArray* outArr /* src: GUESS (medium) */) {
    // vf4 reads a count from the stream; vfC reads a form id.
    unsigned int outerCount;  // src: GUESS (medium)
    self->DoRead_4(&outerCount);
    ResizePtrArray(outArr, outerCount);
    unsigned int i = 0;  // src: GUESS (medium)
    if (outerCount) {
        do {
            PtrArray** slot = (PtrArray**)outArr->data + i;  // src: GUESS (medium)
            PtrArray* sub = new PtrArray();  // src: GUESS (medium)
            *slot = sub;

            unsigned int innerCount;  // src: GUESS (medium)
            self->DoRead_4(&innerCount);
            ResizePtrArray(sub, innerCount);
            unsigned int j = 0;  // src: GUESS (medium)
            if (innerCount) {
                do {
                    Struct_1411f1fe0_elemSlot* elemSlot = (Struct_1411f1fe0_elemSlot*)((void**)sub->data + j);  // src: GUESS (medium)
                    unsigned int id = 0;  // src: GUESS (medium)
                    ((void (*)(void*, unsigned int*))(*(PathingStreamMasterFileRead_vtbl**)(self))->DoReadNumericID_C)(self, &id);
                    if (id) {
                        BSNavmeshInfoMap* mgr = (BSNavmeshInfoMap*)BSNavmeshInfoMap_pInstance;  // src: GUESS (medium)
                        elemSlot->navmeshInfo = mgr->GetNavmeshInfo(id);
                    } else {
                        elemSlot->navmeshInfo = nullptr;
                    }
                    ++j;
                } while (j < innerCount);
            }

            PtrArray* cur = *slot;  // src: GUESS (medium)
            if (!CheckAllNonNull(cur)) {
                delete cur;
                *slot = nullptr;
            }
            ++i;
        } while (i < outerCount);
    }
    return 1;
}
