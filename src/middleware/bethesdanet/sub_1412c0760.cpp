// name: BSPlatform::BNet::UserContentManager::QuerySubscribed  // src: GUESS (confidence: medium) (clones callback into BSPlatform::BNet::ContentQuery::Make and registers two lambda callbacks per listener into a2's array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c0760: clones callback into sub_1412c0f10 and registers two lambda callbacks per listener into a2's array.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_1412c0760_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c0760_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long providers;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int providerCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412c0760_a1) == 0x20, "Struct_1412c0760_a1 layout");
}

namespace {
// Struct_1412c0760_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c0760_v11 {
    unsigned char _pad_0[0x58];
    unsigned long long lastRequestId;           // 58  src: GUESS (medium)
    unsigned long long requestIds;           // 60  src: GUESS (medium)
    unsigned int requestCapacity;                 // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
    unsigned char requestCount[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c0760_v11) == 0x78, "Struct_1412c0760_v11 layout");
}

namespace {
// Struct_1412c0760_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c0760_v15 {
    unsigned char _pad_0[0x58];
    unsigned long long removeRequestId;           // 58  src: GUESS (low)
    unsigned long long requestIds;           // 60  src: GUESS (medium)
    unsigned int requestCapacity;                 // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
    unsigned char requestCount[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c0760_v15) == 0x78, "Struct_1412c0760_v15 layout");
}

struct IAllocatorFunctor {
    void* vtbl;
    void* target;
};

extern "C" uint64_t* BSPlatform_BNet_ContentQuery_Make(uint64_t* a1, long long a2, int a3, ...);  // 1412c0f10
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_141ade9e8[];
extern "C" char vtbl_141adea20[];
extern "C" char str_141ade740[];

namespace {

struct FuncStorage {
    uint64_t data[7];
    void* impl;
};

struct ArgFuncGuard {
    FuncStorage* p;
    ~ArgFuncGuard() {
        void* c = p->impl;
        if (c) {
            (*(void (**)(void*, bool))(*(uint64_t*)c + 0x20))(c, c != (void*)p);
            p->impl = nullptr;
        }
    }
};

struct AllocFunctor : IAllocatorFunctor {
    __forceinline AllocFunctor(void* t) {
        vtbl = vtbl_1417e16e8;
        target = t;
    }
    __forceinline ~AllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t* sub_1412c0760(Struct_1412c0760_a1* self /* src: GUESS (medium) */, uint64_t* object /* src: GUESS (low) */, FuncStorage* func /* src: GUESS (low) */) {
    ArgFuncGuard guard{func};

    FuncStorage funcCopy;
    funcCopy.impl = nullptr;
    void* c = func->impl;
    if (c) {
        funcCopy.impl = (*(void* (**)(void*, FuncStorage*))(*(uint64_t*)c))(c, &funcCopy);
    }

    BSPlatform_BNet_ContentQuery_Make(object, (long long)&funcCopy, 1, 0, str_Subscribed);

    unsigned index = 0;
    if (self->providerCount) {
        do {
            void* provider = ((void***)(self->providers))[index];

            uint64_t controlBlock = object[1];
            if (controlBlock) {
                _InterlockedIncrement((volatile long*)(controlBlock + 8));
                controlBlock = object[1];
            }
            Struct_1412c0760_v11* query = (Struct_1412c0760_v11*)object[0];

            FuncStorage addResults;
            addResults.data[0] = (uint64_t)vtbl_141ade9e8;
            addResults.data[1] = (uint64_t)query;
            addResults.data[2] = controlBlock;
            addResults.impl = &addResults;

            uint64_t unk58 = (*(uint64_t (**)(void*, FuncStorage*))(*(uint64_t*)provider + 8))(provider, &addResults);

            unsigned slotIndex;
            {
                AllocFunctor f1((void*)&query->requestIds);
                slotIndex = BSTArrayBase_AddUninitialized((unsigned*)&query->requestCount, &f1, query->requestCapacity, 8u);
            }
            if (slotIndex != 0xFFFFFFFFu) {
                ((uint64_t*)(query->requestIds))[slotIndex] = unk58;
            }
            query->lastRequestId = unk58;

            uint64_t secondBlock = object[1];
            if (secondBlock) {
                _InterlockedIncrement((volatile long*)(secondBlock + 8));
                secondBlock = object[1];
            }
            Struct_1412c0760_v15* reloadedQuery = (Struct_1412c0760_v15*)object[0];

            FuncStorage removeResults;
            removeResults.data[0] = (uint64_t)vtbl_141adea20;
            removeResults.data[1] = (uint64_t)reloadedQuery;
            removeResults.data[2] = secondBlock;
            removeResults.impl = &removeResults;

            uint64_t removeRequestId = (*(uint64_t (**)(void*, FuncStorage*))(*(uint64_t*)provider + 0x10))(provider, &removeResults);

            unsigned removeSlotIndex;
            {
                AllocFunctor f2((void*)&reloadedQuery->requestIds);
                removeSlotIndex = BSTArrayBase_AddUninitialized((unsigned*)&reloadedQuery->requestCount, &f2, reloadedQuery->requestCapacity, 8u);
            }
            if (removeSlotIndex != 0xFFFFFFFFu) {
                ((uint64_t*)(reloadedQuery->requestIds))[removeSlotIndex] = removeRequestId;
            }
            reloadedQuery->removeRequestId = removeRequestId;

            ++index;
        } while (index < self->providerCount);
    }

    return object;
}
