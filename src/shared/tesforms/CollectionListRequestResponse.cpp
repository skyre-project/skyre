// CollectionListRequestResponse: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CollectionListRequestResponse.h
#include "types/CollectionListRequestResponse.h"
#include <stdint.h>
#include <new>
namespace {
// Struct_1405f36e0_collection: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f36e0_collection {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char entryCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f36e0_collection) == 0x18, "Struct_1405f36e0_collection layout");
}
namespace {
}
namespace {
struct BSStr {
    char* data;
    uint32_t size;
    uint32_t cap;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct UserContentCollection {
    char data[0x198];
};
}
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" void BSUserContentCollection_UninitFillCopies(UserContentCollection** dstArray, unsigned int startIndex, unsigned int numElems, const UserContentCollection* src);
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
namespace {
struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct ArrSource {
    UserContentCollection* data;
    uint64_t pad;
    uint32_t size;
};
}

// sub_1405f36e0  name: CollectionListRequestResponse::CollectionListRequestResponse  // src: GUESS (confidence: medium) (initializes self fields, copies source BSTArray into inline array at +0x38 via ReserveSlot and inser)
// CollectionListRequestResponse constructor with BSTArray<UserContentCollection> copy
char* CollectionListRequestResponse::Construct_1405f36e0(int requestType /* src: GUESS (low) */, const char* srcText /* src: GUESS (medium) */, int status /* src: GUESS (low) */, void* source__p) {
    SKD_FN(1405f36e0);
    CollectionListRequestResponse* self /* src: GUESS (medium) */ = this;
    const ArrSource* source /* src: GUESS (medium) */ = (const ArrSource*)source__p;
    self->unk00 = requestType;
    // inline BSStr at +0x08, cleared before the copy
    BSStr* nameStr = (BSStr*)&self->unk08;  // src: GUESS (medium)
    nameStr->data = nullptr;
    nameStr->cap = 0;
    BSString_Set_0d710(nameStr, srcText, 0);

    self->unk18 = status;
    self->unk28 = 0;
    self->unk30 = 0;

    Struct_1405f36e0_collection* collection = (Struct_1405f36e0_collection*)&self->collections;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor(collection);
    BSTArrayBase_ctor(&collection->entryCount);

    {
        FunctorGuard guard(((char*)collection));  // src: GUESS (low)
        BSTArrayBase_InitialReserve(&collection->entryCount, &guard.f, source->size, 0x198);  // src: GUESS (low)
    }

    uint32_t arrCount = source->size;  // src: GUESS (medium)
    if (arrCount) {
        UserContentCollection* cur = source->data;
        UserContentCollection* end = cur + arrCount;
        if (cur != end) {
            do {
                unsigned index;  // src: GUESS (medium)
                {
                    FunctorGuard idGuard(((char*)collection));  // src: GUESS (low)
                    index = BSTArrayBase_AddUninitialized(&collection->entryCount, &idGuard.f,  // src: GUESS (low)
                                                          collection->capacity, 0x198);
                }
                // 0xFFFFFFFF means no slot was found
                if (index != 0xFFFFFFFFu) {
                    BSUserContentCollection_UninitFillCopies((UserContentCollection**)collection, index, 1, cur);
                }
                ++cur;
            } while (cur != end);
        }
    }

    return (char*)self;
}
