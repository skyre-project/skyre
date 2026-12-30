// name: BSPlatform::OnUserContentListed  // src: GUESS (confidence: medium) (BSPlatform async user-content list completion callback)
// sub_141330670: BSPlatform async user-content list completion callback
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>

namespace {
// Struct_141330670_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141330670_data_el {
    unsigned char userContent[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x2A0];
};
static_assert(sizeof(Struct_141330670_data_el) == 0x2A8, "Struct_141330670_data_el layout");
}

namespace {
// Struct_141330670_listObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141330670_listObj {
    unsigned char _pad_0[0x28];
    char* begin;                        // 28  src: GUESS (medium)
    char* end;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141330670_listObj) == 0x38, "Struct_141330670_listObj layout");
}

namespace {
// Struct_141330670_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141330670_req {
    unsigned char _pad_0[0x80];
    void* callable;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_141330670_req) == 0x88, "Struct_141330670_req layout");
}

namespace {
struct IAllocatorFunctor;
struct UserContent;
}

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" char desc_14217baf8[];
extern "C" char desc_14217be20[];

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" char* BSPlatform_BSUserContent_ctor_5cf90(char* self, char* src);  // 14125cf90
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0
extern "C" void BSPlatform_LogOperationResult_Stripped(unsigned long long a1, unsigned long long a2, void* a3);  // 1412b1ec0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" char bnet_IsForThisPlatform(void* platforms);  // 1412b4760
extern "C" int BSPlatform_GetBNetResultFromError(unsigned long long key);  // 1412b4840
extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* dst, void* src);  // 140584ba0
extern "C" void* RTDynamicCast_a97da(void* ptr, long offset, void* fromType, void* toType, int isRef);  // 1415a97da

namespace {

struct IAllocatorFunctor {
    void** vftbl;
};

struct HeapAllocFunctor : IAllocatorFunctor {
    void* allocator;
    __forceinline HeapAllocFunctor(void* a) {
        vftbl = vtbl_1417e16e8;
        allocator = a;
    }
    __forceinline ~HeapAllocFunctor() {
        vftbl = vtbl_1417e1408;
    }
};

struct UserContent {
    char data[0x2A8];
    __forceinline UserContent(char* src) {
        BSPlatform_BSUserContent_ctor_5cf90(data, src);
    }
    __forceinline ~UserContent() {
        BSPlatform_BSUserContent_dtor_5d0f0(this);
    }
};

struct AllocBase {
    void (**data)(void*, unsigned int);
    unsigned int cap;
    unsigned int pad;
    __forceinline AllocBase() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~AllocBase() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct SizeBase {
    unsigned int size;
    unsigned int pad;
    __forceinline SizeBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~SizeBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct UserContentArray : AllocBase, SizeBase {
    __forceinline UserContentArray() : AllocBase(), SizeBase() {}
    __forceinline ~UserContentArray() {
        void (**p)(void*, unsigned int) = data;
        if (p) {
            unsigned int n = size;
            if (n) {
                uintptr_t count = n;
                do {
                    (**p)(p, 0);
                    p = (void (**)(void*, unsigned int))((char*)p + 0x2A8);
                    --count;
                } while (count);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
    }
};

struct StrView {
    const void* ptr;
    uint64_t len;
};

}  // namespace

extern "C" bool sub_141330670(void* a1, unsigned long long* record /* src: GUESS (medium) */) {
    (void)a1;
    BSPlatform_LogOperationResult_Stripped(record[0], record[3], &record[4]);
    void* reqBase = BSPlatform_BSAsyncRequestMap_Find(record[0]);
    if (!reqBase)
        return false;

    Struct_141330670_req* req = (Struct_141330670_req*)RTDynamicCast_a97da(reqBase, 0, desc_14217baf8, desc_14217be20, 0);
    if (req) {
        int status = BSPlatform_GetBNetResultFromError(record[3]);
        UserContentArray arr;
        Struct_141330670_listObj* listObj = (Struct_141330670_listObj*)record[1];
        if (!status && listObj) {
            char* cur = listObj->begin;
            char* end = cur + 0x5768 * ((listObj->end - cur) / 0x5768);
            if (cur != end) {
                uint64_t* field = (uint64_t*)(cur + 0xD60);
                do {
                    uint64_t len = field[2];
                    uint64_t* strPtr = (uint64_t*)field[-1];
                    if (strPtr == (uint64_t*)field[0])
                        strPtr = field + 3;

                    StrView view;
                    view.ptr = strPtr;
                    view.len = len;
                    if (bnet_IsForThisPlatform(&view)) {
                        UserContent tmp(cur);
                        unsigned int idx;
                        {
                            HeapAllocFunctor fn(&arr.data);
                            idx = BSTArrayBase_AddUninitialized(&arr.size, &fn, arr.cap, 0x2A8u);
                        }
                        BSPlatform_BSUserContent_ctor_84ba0(((Struct_141330670_data_el*)arr.data)[(uintptr_t)idx].userContent, &tmp);
                    }
                    cur += 0x5768;
                    field += 0x5768 / 8;
                } while (cur != listObj->begin + 0x5768 * ((listObj->end - listObj->begin) / 0x5768));
            }
        }

        void* callable = req->callable;
        if (callable) {
            unsigned long long keyCopy = record[0];
            int statusCopy = status;
            (*(void (**)(void*, int*, unsigned long long*, UserContentArray*))(*(char**)callable + 0x10))(
                callable, &statusCopy, &keyCopy, &arr);
        }
    }
    return BSPlatform_BSAsyncRequestMap_Remove(record[0]);
}
