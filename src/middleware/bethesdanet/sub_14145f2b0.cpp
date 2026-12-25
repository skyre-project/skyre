// name: BethesdaNet::MakeStepRequest  // src: GUESS (confidence: low) (allocates a 0x190-byte request that keeps the owner's shared pointer, a name, a key, an extra value and a job callback)
// sub_14145f2b0: allocates and builds a request object from the owner's shared pointer, a name string, a 16-bit key,
// an extra value and a callable that wraps the job, then returns the new object.
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {

// Struct_14145f2b0_refCount: the control block of a shared pointer; src: SHAPE (std::_Ref_count_base-like)
struct Struct_14145f2b0_refCount {
    void** vtbl;                        // 00  [0] destroy the object, [1] delete this
    long uses;                          // 08
    long weaks;                         // 0C
};
static_assert(offsetof(Struct_14145f2b0_refCount, uses) == 0x8, "uses");
static_assert(offsetof(Struct_14145f2b0_refCount, weaks) == 0xC, "weaks");

// Struct_14145f2b0_sharedPtr: object pointer plus control block; src: SHAPE
struct Struct_14145f2b0_sharedPtr {
    void* ptr;                          // 00
    Struct_14145f2b0_refCount* ctrl;    // 08
};
static_assert(sizeof(Struct_14145f2b0_sharedPtr) == 0x10, "Struct_14145f2b0_sharedPtr layout");

// Struct_14145f2b0_request: the object this function builds; src: SHAPE (unk<offset>)
struct Struct_14145f2b0_request {
    void** vtbl;                        // 000
    unsigned long long unk08;           // 008
    unsigned short unk10;               // 010
    unsigned char _pad_12[0x6];
    void* ownerPtr;                        // 018  // src: GUESS (confidence: medium) (copy of the owner's shared pointer)
    Struct_14145f2b0_refCount* ownerCtrl;  // 020
    unsigned char name[0x120];             // 028  // src: GUESS (confidence: medium) (string built by sub_1414605e0)
    unsigned short key;                    // 148
    unsigned char _pad_14a[0x6];
    unsigned long long extra;           // 150
    unsigned char callback[0x10];       // 158  // src: GUESS (confidence: medium) (filled by the callable's copy slot)
    unsigned char operation[0x28];      // 168
};
static_assert(sizeof(Struct_14145f2b0_request) == 0x190, "Struct_14145f2b0_request layout");
static_assert(offsetof(Struct_14145f2b0_request, name) == 0x28, "name");
static_assert(offsetof(Struct_14145f2b0_request, key) == 0x148, "key");
static_assert(offsetof(Struct_14145f2b0_request, extra) == 0x150, "extra");
static_assert(offsetof(Struct_14145f2b0_request, callback) == 0x158, "callback");
static_assert(offsetof(Struct_14145f2b0_request, operation) == 0x168, "operation");

// Struct_14145f2b0_jobStorage: the functor held inline by the local callable; src: SHAPE (unk<offset>)
struct Struct_14145f2b0_jobStorage {
    void** vtbl;                        // 000
    void* job;                          // 008
    unsigned char _pad_10[0x50];
    long long unk60;  // 060
    unsigned char _pad_68[0x8];
    unsigned long long unk70;           // 070
    void* unk78;                        // 078  heap block, freed with the allocator's free
    unsigned long long unk80;           // 080
    unsigned long long unk88;           // 088
    unsigned long long unk90;           // 090
    char buffer[0x200];                 // 098
    unsigned long long unk298;          // 298
    unsigned char unk2A0;               // 2A0
    unsigned char _pad_2a1[0x7];
};
static_assert(sizeof(Struct_14145f2b0_jobStorage) == 0x2A8, "Struct_14145f2b0_jobStorage layout");
static_assert(offsetof(Struct_14145f2b0_jobStorage, unk78) == 0x78, "unk78");
static_assert(offsetof(Struct_14145f2b0_jobStorage, unk298) == 0x298, "unk298");

// Struct_14145f2b0_callable: a type-erased callable with inline storage; src: SHAPE
struct Struct_14145f2b0_callable {
    void** vtbl;                          // 00  [3] copy into a target
    void* target;                         // 08
    void (*destroy)(void*);               // 10
    Struct_14145f2b0_jobStorage storage;  // 18
};
static_assert(offsetof(Struct_14145f2b0_callable, storage) == 0x18, "storage");

}  // namespace

extern "C" void* (*DAT_143356368)(unsigned long long size);
extern "C" void (*DAT_143356370)(void* block);
extern "C" void* vtbl_141b1cb10[];
extern "C" void* vtbl_141b1ca78[];
extern "C" void* vtbl_141b1dae8[];

extern "C" void* FixedString_ctor_605e0(void* self, void* text);  // 1414605e0
extern "C" void** bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void** self);  // 1412ed570
extern "C" void DestroyObject_6b6d0(void* callable);  // 14146b6d0

extern "C" unsigned long long sub_14145f2b0(Struct_14145f2b0_sharedPtr* owner /* src: GUESS (medium) */,
                                            void** name /* src: GUESS (low) */,
                                            const unsigned short* key /* src: GUESS (low) */,
                                            unsigned long long* extra /* src: GUESS (low) */,
                                            void** job /* src: GUESS (low) */) {
    Struct_14145f2b0_request* request = (Struct_14145f2b0_request*)g_bnet_ModDetails_dtor_pItem(0x190);

    Struct_14145f2b0_callable callable;
    callable.storage.job = *job;
    callable.storage.vtbl = vtbl_141b1dae8;
    callable.target = &callable.storage;
    callable.destroy = DestroyObject_6b6d0;
    callable.storage.unk60 = -1;
    callable.storage.unk70 = 0;
    callable.storage.unk78 = nullptr;
    callable.storage.unk88 = 0;
    callable.storage.unk90 = 0;
    callable.storage.buffer[0] = 0;
    callable.storage.unk80 = 0;
    callable.storage.unk298 = 0;
    callable.storage.unk2A0 = 0;
    callable.vtbl = vtbl_141b1ca78;

    // local copy of the owner's shared pointer
    Struct_14145f2b0_refCount* ownerCtrl = owner->ctrl;
    if (ownerCtrl) {
        _InterlockedIncrement(&ownerCtrl->uses);
        ownerCtrl = owner->ctrl;
    }
    void* ownerPtr = owner->ptr;

    unsigned short keyValue = *key;
    void* text = *name;
    request->unk08 = 0;
    request->unk10 = 0;
    request->vtbl = vtbl_141b1cb10;
    request->ownerPtr = nullptr;
    request->ownerCtrl = nullptr;
    if (ownerCtrl)
        _InterlockedIncrement(&ownerCtrl->uses);
    request->ownerPtr = ownerPtr;
    request->ownerCtrl = ownerCtrl;
    FixedString_ctor_605e0(request->name, text);
    request->key = keyValue;
    request->extra = *extra;
    ((void (*)(Struct_14145f2b0_callable*, void*))callable.vtbl[3])(&callable, request->callback);
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty((void**)request->operation);

    // drop the local copy of the owner's shared pointer
    if (ownerCtrl && _InterlockedExchangeAdd(&ownerCtrl->uses, -1) == 1) {
        ((void (*)(Struct_14145f2b0_refCount*))ownerCtrl->vtbl[0])(ownerCtrl);
        if (_InterlockedExchangeAdd(&ownerCtrl->weaks, -1) == 1)
            ((void (*)(Struct_14145f2b0_refCount*))ownerCtrl->vtbl[1])(ownerCtrl);
    }

    if (callable.storage.unk78) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(callable.storage.unk78);
        callable.storage.unk78 = nullptr;
        callable.storage.unk80 = 0;
        callable.storage.unk88 = 0;
    }
    if (callable.destroy)
        callable.destroy(callable.target);

    return reinterpret_cast<unsigned long long>(request);
}
