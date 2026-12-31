// name: GetAnimationGraphEventSource  // src: GUESS (confidence: medium) (collects graph+0x68, the BSAnimationGraphEvent source, of all graphs and returns the one at the index)
// sub_140765930 -- collect (item+0x68) for every non-null entry of the container's pointer array
// into a scrap array under the container lock, then return element [idx] through *out.
#include "types/BSAnimationGraphManager.h"
#include "types/Struct_140765930.h"
#include "tag_ref28_spin_release.h"
#include "skd_ints.h"

namespace {
// Struct_140765930_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140765930_item {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140765930_item) == 0x70, "Struct_140765930_item layout");
}

extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::vftable
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" char BSTArrayBase_InitialReserve(void*, void*, unsigned int, unsigned int);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0

namespace {
struct ScrapHdr {
    unsigned cnt[6];
    __forceinline ScrapHdr() { BSTArrayBase_ctor(this); }
    __forceinline ~ScrapHdr() { BSTArrayBase_dtor_e0ca0(this); }
};
}

extern "C" bool sub_140765930(s64* self, unsigned idx, long long* out) {
    bool found = false;  // src: GUESS (high) (set only when idx is in range)
    struct {
        long long unk;
        long long data;
        unsigned size;
    } scrap;  // src: GUESS (medium) (scrap array storage)
    scrap.unk = 0;
    scrap.data = 0;
    scrap.size = 0;
    ScrapHdr hdr;
    struct {
        void* vt;
        void* arr;
    } allocFunctor;  // src: GUESS (medium) (allocator functor + target array)
    allocFunctor.vt = vtbl_1417efb40;
    allocFunctor.arr = &scrap;
    BSTArrayBase_InitialReserve(&hdr, &allocFunctor, 2, 8);
    BSAnimationGraphManager* container = (BSAnimationGraphManager*)(*self);  // src: GUESS (medium) (object whose lock and array are used)
    if (container) {
        AutoMemContext tagScope(MC_HAVOK_BEHAVIOR);  // src: GUESS (low) (debug tag for the locked section)
        SpinG lock((char*)&container->updateLock);  // src: GUESS (medium) (spin lock at +0xa0)
        for (unsigned i = 0; i < (unsigned int)(int32_t)container->graphs.size; ++i) {
            char* slotBase = (char*)&container->graphs.data;  // src: GUESS (medium) (inline or heap array base)
            if ((int32_t)container->graphs.capacity >= 0) slotBase = (char*)container->graphs.data;
            Struct_140765930_item* item = (Struct_140765930_item*)((char**)slotBase)[i];
            if (item) {
                allocFunctor.vt = vtbl_1417efb40;
                allocFunctor.arr = &scrap;
                unsigned slot = BSTArrayBase_AddUninitialized(&hdr, &allocFunctor, scrap.size, 8);  // src: GUESS (medium) (index returned by allocator)
                allocFunctor.vt = vtbl_1417e1408;
                if (slot != 0xFFFFFFFFu) ((long long*)scrap.data)[slot] = (long long)&item->unk68;
            }
        }
    }
    long long scrapData = scrap.data;  // src: GUESS (medium) (scrap array data pointer)
    if (idx < hdr.cnt[0]) {
        *out = ((long long*)scrapData)[idx];
        found = true;
    }
    if (scrapData) {
        BSScrapArrayAllocator_Deallocate(&scrap);
        hdr.cnt[0] = 0;
    }
    return found;  // src: GUESS (low)
}
