// name: BSPlatform::UserContentCollectionCallback  // src: GUESS (confidence: medium) (async request completion; looks up request by key, RTDynamicCast, builds content array from raw item)
// sub_14132f940: BSPlatform user content collection async request completion callback
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>

namespace {
// Struct_14132f940_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132f940_data_el {
    unsigned char collection[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x190];
};
static_assert(sizeof(Struct_14132f940_data_el) == 0x198, "Struct_14132f940_data_el layout");
}

namespace {
// Struct_14132f940_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132f940_unk00 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14132f940_unk00) == 0x10, "Struct_14132f940_unk00 layout");
}

namespace {
// Struct_14132f940_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132f940_it {
    unsigned char _pad_0[0x890];
    unsigned char platforms[0x8];  // 890  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14132f940_it) == 0x898, "Struct_14132f940_it layout");
}

namespace {
// Struct_14132f940_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132f940_p_2 {
    unsigned char _pad_0[0x18];
    unsigned char inlineText[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14132f940_p_2) == 0x20, "Struct_14132f940_p_2 layout");
}

namespace {
// Struct_14132f940_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132f940_p {
    unsigned char _pad_0[0x10];
    unsigned long long length;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14132f940_p) == 0x18, "Struct_14132f940_p layout");
}

// Opaque_14132f940_req: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14132f940_req;

namespace {
// Struct_14132f940_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132f940_a1 {
    Struct_14132f940_unk00* manager;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14132f940_a1) == 0x8, "Struct_14132f940_a1 layout");
}

namespace {
// Struct_14132f940_cast_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132f940_cast_req {
    unsigned char _pad_0[0x80];
    void* callback;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132f940_cast_req) == 0x88, "Struct_14132f940_cast_req layout");
}

namespace {
struct IAllocatorFunctor {
    void* vftbl;
    void* alloc;
};
}

extern "C" char* BSPlatform_BSUserContentCollection_ctor(char* self, char* a2);  // 1405acdb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* sub_141275120(void* self, long long a2, __int64 aw3, __int64 aw4);
extern "C" void BSPlatform_BSUserContentCollection_dtor(char* self);  // 141275170
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" unsigned int BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" char bnet_IsForThisPlatform(void* platforms);  // 1412b4760
extern "C" unsigned int BSPlatform_GetBNetResultFromError(const void* key);  // 1412b4840
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da
extern "C" __declspec(noreturn) void std_Xbad_function_call();

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char desc_14217baf8[];
extern "C" char desc_14218f5b0[];

namespace {

struct RawItem {
    char pad[0xed0];
};

struct RawVec {
    RawItem* begin;
    RawItem* end;
};

struct ReqArg {
    unsigned long long key;
    RawVec* vec;
    void (*free_fn)(RawVec*);
    const void* status_ptr;
    char extra[8];
};

struct Elem {
    void (**vftbl)(Elem*, unsigned int);
    char pad[0x190];
};

struct TempElem {
    char data[0x198];
    __forceinline TempElem(long long src) {
        sub_141275120(data, src, 0, 0);
    }
    __forceinline ~TempElem() {
        BSPlatform_BSUserContentCollection_dtor(data);
    }
};

struct HeapAlloc {
    Elem* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline HeapAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~HeapAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct BaseArr {
    unsigned int size;
    unsigned int pad;
    __forceinline BaseArr() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~BaseArr() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ContentArray : HeapAlloc, BaseArr {
    __forceinline ContentArray() : HeapAlloc(), BaseArr() {}
    __forceinline ~ContentArray() {
        Elem* p = data;
        if (p) {
            unsigned int n = size;
            if (n) {
                unsigned long long cnt = n;
                do {
                    (*p->vftbl)(p, 0);
                    p = (Elem*)((char*)p + 0x198);
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
    }
};

struct AllocFunc : IAllocatorFunctor {
    __forceinline AllocFunc(void* a) {
        vftbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunc() {
        vftbl = vtbl_1417e1408;
    }
};

}  // namespace

extern "C" void sub_14132f940(Struct_14132f940_a1* owner /* src: GUESS (low) */, ReqArg* response /* src: GUESS (low) */) {
    unsigned int res = BSPlatform_GetBNetResultFromError(response->status_ptr);
    unsigned long long key = response->key;
    RawVec* vec = response->vec;

    ((void (*)(unsigned long long, const void*, void*))BSPlatform_LogOperationResult_Stripped)(key, response->status_ptr, &response->extra);

    Opaque_14132f940_req* req = (Opaque_14132f940_req*)BSPlatform_BSAsyncRequestMap_Find(key);
    if (req) {
        Struct_14132f940_cast_req* cast_req = (Struct_14132f940_cast_req*)RTDynamicCast_a97da(req, 0, desc_14217baf8, desc_14218f5b0, 0);
        if (cast_req && cast_req->callback != 0) {
            ContentArray arr;
            if (res == 0 && vec) {
                RawItem* it = vec->begin;
                if (it != vec->begin + (vec->end - vec->begin)) {
                    do {
                        char* mgr = owner->manager->unk08;
                        bool ok = true;
                        if (!mgr[0xb]) {
                            Struct_14132f940_p* p = (Struct_14132f940_p*)((Struct_14132f940_it*)it)->platforms;
                            uint64_t len = p->length;
                            char* str = *(char**)((char*)p - 8);
                            if (str == *(char**)p) {
                                str = (char*)((Struct_14132f940_p_2*)p)->inlineText;
                            }
                            __m128i pair;
                            pair.m128i_u64[0] = (uint64_t)str;
                            pair.m128i_u64[1] = len;
                            __m128i arg = pair;
                            ok = bnet_IsForThisPlatform(&arg) != 0;
                        }
                        if (ok) {
                            TempElem tmp((long long)it);
                            unsigned int idx;
                            {
                                AllocFunc af(&arr.data);
                                idx = BSTArrayBase_AddUninitialized(&arr.size, &af, arr.cap, 0x198u);
                            }
                            BSPlatform_BSUserContentCollection_ctor((char*)((Struct_14132f940_data_el*)arr.data)[(unsigned long long)idx].collection, tmp.data);
                        }
                        ++it;
                    } while (it != vec->begin + (vec->end - vec->begin));
                }
            }

            unsigned long long cb_key = key;
            unsigned int cb_res = res;
            void* fn_impl = cast_req->callback;
            if (!fn_impl) {
                std_Xbad_function_call();
            }
            (*(void (**)(void*, unsigned int*, unsigned long long*, ContentArray*))(*(char**)fn_impl + 0x10))(
                fn_impl, &cb_res, &cb_key, &arr);
        }
        BSPlatform_BSAsyncRequestMap_Remove(key);
    }

    if (response->free_fn) {
        response->free_fn(response->vec);
    }
    response->vec = 0;
}
