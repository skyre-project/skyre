// name: ActorProcessManager::CollectActorHandles  // src: GUESS (confidence: low) (walks handle array, resolves each via BSPointerHandle::get, appends into a reserved slot array with )
// Walks a handle array; for each live handle, appends it into a scrap-allocated slot array and releases the refcount.
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/Actor.h"

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14078a420_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078a420_owner {
    unsigned char _pad_0[0x8];
    char* slotArray;                        // 08  src: GUESS (low)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char size[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14078a420_owner) == 0x20, "Struct_14078a420_owner layout");
}

// Opaque_14078a420_slotArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078a420_slotArray;

namespace {
// Struct_14078a420_outCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14078a420_outCtx {
    void* otherActors;                        // 00  src: GUESS (low)
    void* matchingActors;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14078a420_outCtx) == 0x10, "Struct_14078a420_outCtx layout");
}

struct IAllocatorFunctor;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool sub_1406af630(void* a);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
struct ScrapFunctor {
    void* vt;
    char* p;
};
struct RefRel {
    char* p;
    ~RefRel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
    }
};
}

extern "C" int sub_14078a420(clib::BSTArray<void>* handleList /* src: GUESS (medium) */, Struct_14078a420_outCtx* outCtx /* src: GUESS (medium) */) {
    unsigned count = handleList->size;  // src: GUESS (medium)
    if (count) {
        int* cur = (int*)handleList->data;  // src: GUESS (medium)
        int* end = cur + count;  // src: GUESS (medium)
        if (cur != end) {
            do {
                RefRel handleRef;  // src: GUESS (low) (scope guard that drops the refcount on exit)
                handleRef.p = 0;
                char* handleObj = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(cur, &handleObj);
                char* obj = handleObj;  // src: GUESS (medium)
                if (obj) {
                    unsigned slot;  // src: GUESS (medium)
                    Struct_14078a420_owner* owner;  // src: GUESS (medium)
                    if (sub_1406af630(obj)) {
                        owner = (Struct_14078a420_owner*)outCtx->matchingActors;
                        ScrapFunctor functor;  // src: GUESS (low)
                        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                        functor.p = (char*)owner;
                        slot = BSTArrayBase_AddUninitialized(&owner->size, &functor, owner->capacity, 8);
                        functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                    } else {
                        owner = (Struct_14078a420_owner*)outCtx->otherActors;
                        ScrapFunctor functor;  // src: GUESS (low)
                        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                        functor.p = (char*)owner;
                        slot = BSTArrayBase_AddUninitialized(&owner->size, &functor, owner->capacity, 8);
                        functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                    }
                    if (slot != 0xFFFFFFFFu) {
                        Opaque_14078a420_slotArray* slotArray = (Opaque_14078a420_slotArray*)owner->slotArray;  // src: GUESS (medium)
                        ((char**)slotArray)[slot] = obj;
                        _InterlockedIncrement((volatile long*)&((Actor*)obj)->_refCount);
                        obj = handleObj;
                        ((char**)slotArray)[slot] = obj;
                    }
                }
                handleRef.p = obj;
                ++cur;
            } while (cur != end);
        }
    }
    return 1;
}
