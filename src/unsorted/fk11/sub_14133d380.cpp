// name: ProcessUserContentListRequest  // src: GUESS (confidence: medium) (looks up request by key, casts it, builds a UserContent array from a2 entries, then invokes the comp)
// sub_14133d380: processes an async user-content list request and invokes its completion callback
#include "polymorphic_object.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>

namespace {
// Struct_14133d380_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14133d380_data_el {
    unsigned char userContent[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x2A0];
};
static_assert(sizeof(Struct_14133d380_data_el) == 0x2A8, "Struct_14133d380_data_el layout");
}

namespace {
// Struct_14133d380_pField: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133d380_pField {
    unsigned char _pad_0[0x59A8];
    unsigned long long nextPlatforms;  // 59A8  src: GUESS (low)
};
static_assert(sizeof(Struct_14133d380_pField) == 0x59B0, "Struct_14133d380_pField layout");
}

// Opaque_14133d380_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14133d380_a3;

// Opaque_14133d380_req: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14133d380_req;

namespace {
// Struct_14133d380_castReq: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133d380_castReq {
    unsigned char _pad_0[0x80];
    void* callback;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133d380_castReq) == 0x88, "Struct_14133d380_castReq layout");
}

namespace {
// Struct_14133d380_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14133d380_a2 {
    unsigned char _pad_0[0x28];
    void* begin;                        // 28  src: GUESS (medium)
    void* end;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133d380_a2) == 0x38, "Struct_14133d380_a2 layout");
}

namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};

struct UserContent {
    char pad[0x2A8];
};
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char desc_14217baf8[];
extern "C" char desc_14217be20[];

extern "C" void BSPlatform_BSUserContent_ctor_84ba0(void* dst, void* src);  // 140584ba0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* BSUserContentCollection_ctor_5d0a0(void* self, long long a2, __int64 aw3, __int64 aw4);  // 14125d0a0
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" unsigned int BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" char bnet_IsForThisPlatform(void* platforms);  // 1412b4760
extern "C" unsigned int BSPlatform_GetBNetResultFromError(const void* key);  // 1412b4840
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da

namespace {
struct ArrayAllocBase {
    void* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline ArrayAllocBase() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrayAllocBase() { BSTArrayHeapAllocator_dtor(); }
};

struct ArraySizeBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ArraySizeBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArraySizeBase() { BSTArrayBase_dtor_e0ca0(); }
};

struct UserContentArray : ArrayAllocBase, ArraySizeBase {
    __forceinline UserContentArray() {}
    __forceinline ~UserContentArray() {
        char* p = (char*)data;
        if (p) {
            unsigned int n = size;
            if (n) {
                uintptr_t cnt = n;
                do {
                    ((PolymorphicObject*)p)->DeletingDtor(0);
                    p += 0x2A8;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct TempUserContent {
    UserContent uc;
    __forceinline TempUserContent(long long p) {
        BSUserContentCollection_ctor_5d0a0(&uc, p, 0, 0);
    }
    __forceinline ~TempUserContent() {
        BSPlatform_BSUserContent_dtor_5d0f0(&uc);
    }
};

struct StrView {
    const void* ptr;
    uint64_t len;
};
}

extern "C" __int64 sub_14133d380(unsigned long long requestKey /* src: GUESS (low) */, Struct_14133d380_a2* payload /* src: GUESS (low) */, const Opaque_14133d380_a3* failure /* src: GUESS (low) */, __int64 a4) {
    BSPlatform_LogOperationResult_Stripped();
    Opaque_14133d380_req* req = (Opaque_14133d380_req*)BSPlatform_BSAsyncRequestMap_Find(requestKey);
    if (!req)
        return 0;

    Struct_14133d380_castReq* castReq = (Struct_14133d380_castReq*)RTDynamicCast_a97da(req, 0, desc_14217baf8, desc_14217be20, 0);
    if (castReq) {
        unsigned int resCode = BSPlatform_GetBNetResultFromError(failure);
        UserContentArray arr;
        if (!resCode && payload) {
            char* cur = (char*)payload->begin;
            char* end = cur + 0x59A8 * (((char*)payload->end - cur) / 0x59A8);
            if (cur != end) {
                Struct_14133d380_pField* pField = (Struct_14133d380_pField*)(cur + 0xD58);
                do {
                    size_t len = ((uint64_t*)pField)[2];
                    const void* ptr = (const void*)((uint64_t*)pField)[-1];
                    if (ptr == (const void*)((uint64_t*)pField)[0])
                        ptr = (uint64_t*)pField + 3;
                    StrView sv;
                    sv.ptr = ptr;
                    sv.len = len;
                    if (bnet_IsForThisPlatform(&sv)) {
                        TempUserContent tmp((long long)cur);
                        IAllocatorFunctor func;
                        func.vftable = vtbl_1417e16e8;
                        func.allocator = &arr.data;
                        unsigned int idx = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap, 0x2A8u);
                        func.vftable = vtbl_1417e1408;
                        _ReadWriteBarrier();
                        BSPlatform_BSUserContent_ctor_84ba0(((Struct_14133d380_data_el*)arr.data)[(uintptr_t)idx].userContent, &tmp.uc);
                    }
                    cur += 0x59A8;
                    pField = (Struct_14133d380_pField*)&pField->nextPlatforms;
                } while (cur != (char*)payload->begin + 0x59A8 * (((char*)payload->end - (char*)payload->begin) / 0x59A8));
            }
        }

        void* fn = castReq->callback;
        if (fn) {
            unsigned long long keyCopy = requestKey;
            unsigned int resCopy = resCode;
            (*(void (**)(void*, unsigned int*, unsigned long long*, UserContentArray*))(*(uint64_t*)fn + 0x10))(
                fn, &resCopy, &keyCopy, &arr);
        }
    }
    return BSPlatform_BSAsyncRequestMap_Remove(requestKey);
}
