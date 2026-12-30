// name: BSPlatform::BatchResolveContentIDs  // src: GUESS (confidence: medium) (collects up to 100 entries from a cursor-driven list, then issues one async resolve call with a call)
// sub_14060c100: batch up to 100 content IDs and issue async resolution request
#include "types/Struct_14060c100.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" long long BSPlatform_BSBethesdaPlatform_SearchDefaultContent_56280(void* self, void* a2, void* a3);  // 141256280
extern "C" void ClearContentFileEntries(void* array);  // 14060ca70
extern "C" void MainMenu_SendMenuProperties_On_5b110();  // 14095b110

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_141905ab8[];
extern "C" long long DAT_1431e0138;

namespace {
struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* vt, void* a) {
        f.vtbl = vt;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};

// Growable buffer plus its allocator state (cleanup via sub_140ce0f30).
struct ArrayAlloc {
    void* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline ArrayAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrayAlloc() { BSTArrayHeapAllocator_dtor(); }
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(); }
};

struct LocalArray : ArrayAlloc, ArrayBase {
    __forceinline ~LocalArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};
}

extern "C" void sub_14060c100(Struct_14060c100* self /* src: GUESS (medium) */) {
    LocalArray batch;  // src: GUESS (low) (local content ID array)
    unsigned int entryIdx = self->processedCount;  // src: GUESS (medium) (cursor into source list)
    unsigned int batchCount;  // src: GUESS (medium) (number of IDs collected)
    if (entryIdx < self->unk50) {
        while (true) {
            batchCount = batch.size;
            if (batchCount >= 0x64)  // batch is full at 100 entries
                break;
            u64* srcEntry = (u64*)((char*)self->unk40 + 8ULL * entryIdx);  // src: GUESS (medium)
            unsigned int slot;  // src: GUESS (medium) (index returned by allocator)
            {
                FunctorGuard guard(vtbl_1417e16e8, &batch.data);  // src: GUESS (medium) (RAII allocator functor)
                slot = BSTArrayBase_AddUninitialized(&batch.size, &guard.f, batch.cap, 8);
            }
            if (slot != 0xFFFFFFFF)
                *((uint64_t*)batch.data + slot) = *srcEntry;
            entryIdx = self->processedCount + 1;
            self->processedCount = entryIdx;
            if (entryIdx >= self->unk50) {
                batchCount = batch.size;
                break;
            }
        }
    } else {
        batchCount = batch.size;
    }

    if (batchCount) {
        void* callbackTable[8];  // src: GUESS (medium) (callback vtable and self pointer)
        callbackTable[0] = vtbl_141905ab8;
        callbackTable[1] = self;
        callbackTable[7] = callbackTable;
        long long resolveResult = BSPlatform_BSBethesdaPlatform_SearchDefaultContent_56280((void*)g_pBSPlatform_BSBethesdaPlatform, &batch.data, callbackTable);  // src: GUESS (medium)
        self->pendingRequest = resolveResult;
        if (resolveResult != -1)
            return;
    } else {
        // nothing collected: hand the request object to the cleanup helper
        ClearContentFileEntries(&self->contentFiles);
    }
    self->pendingRequest = -1;
    MainMenu_SendMenuProperties_On_5b110();
}
