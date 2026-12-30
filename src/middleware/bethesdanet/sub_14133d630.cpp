// name: BSPlatform::OnUserContentListed_Filtered  // src: GUESS (confidence: medium) (BSPlatform user-content request completion: collects the user-content records of a4 (filtered by a1/a2) into a local array, then hands (result code, request))
// BSPlatform user-content request completion: collects the user-content records of a4 (filtered by
// a1/a2) into a local array, then hands (result code, request, array) to the request's callback.
#include "global_names.h"  // global names

namespace {
// Struct_14133d630_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14133d630_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x2A0];
};
static_assert(sizeof(Struct_14133d630_data_el) == 0x2A8, "Struct_14133d630_data_el layout");
}

namespace {
// Struct_14133d630_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14133d630_a4 {
    unsigned char _pad_0[0x28];
    char* begin;                        // 28  src: GUESS (medium)
    long long end;                    // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133d630_a4) == 0x38, "Struct_14133d630_a4 layout");
}
extern "C" void BSPlatform_LogOperationResult_Stripped(long long req, long long a5, long long a6);  // 1412b1ec0
extern "C" long long BSPlatform_BSAsyncRequestMap_Find(long long req);  // 1412b2b60
extern "C" long long BSPlatform_BSAsyncRequestMap_Remove(long long req);  // 1412b2ef0
extern "C" void* RTDynamicCast_a97da(void* p, long v, void* from, void* to, int isRef);  // 1415a97da
extern "C" int BSPlatform_GetBNetResultFromError(long long key);  // 1412b4840
extern "C" void BSTArrayHeapAllocator_ctor(void* arr);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void* arr);  // 140ce0f30
extern "C" void BSTArrayBase_ctor(void* cnt);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* cnt);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" unsigned BSTArrayBase_AddUninitialized(void* cnt, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" bool bnet_IsForThisPlatform(void* range);  // 1412b4760
extern "C" bool sub_141292cb0(char* rec);
extern "C" char* BSPlatform_BSUserContent_ctor_5cf90(void* buf, char* rec);  // 14125cf90
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(void* buf);  // 14125d0f0
extern "C" void BSTArray_BSPlatform_BSUserContent_push_back(void* arr, void* item);  // 14129e800
extern "C" void BSPlatform_BSUserContent_ctor_84ba0(void* dst, void* src);  // 140584ba0
extern "C" char DAT_14217baf8[];
extern "C" char DAT_14217be20[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct ArrGuard {
    Struct_14133d630_data_el* data;
    unsigned cap;
    ArrGuard() { BSTArrayHeapAllocator_ctor(this); }
    ~ArrGuard() { BSTArrayHeapAllocator_dtor(this); }
};
struct CntGuard {
    unsigned n;
    CntGuard() { BSTArrayBase_ctor(&n); }
    ~CntGuard() { BSTArrayBase_dtor_e0ca0(&n); }
};
struct RecTmp {
    char b[0x2B0];
    explicit RecTmp(char* rec) { BSPlatform_BSUserContent_ctor_5cf90(b, rec); }
    ~RecTmp() { BSPlatform_BSUserContent_dtor_5d0f0(b); }
};
struct Functor {
    void* vt;
    void* arr;
};
struct Range {
    void* a;
    long long b;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14133d630(char filterPlatform /* src: GUESS (low) */, char filterOnly /* src: GUESS (low) */, long long requestKey /* src: GUESS (low) */, long long catalog /* src: GUESS (low) */, long long key /* src: GUESS (medium) */, long long logArg /* src: GUESS (low) */) {
    BSPlatform_LogOperationResult_Stripped(requestKey, key, logArg);
    long long result = BSPlatform_BSAsyncRequestMap_Find(requestKey);
    if (result) {
        long long* req = (long long*)RTDynamicCast_a97da((void*)result, 0, BSPlatform_BSAsyncRequestBase_TypeDescriptor, BSAsyncRequest_u64_BSUserContentArray_TypeDescriptor, 0);
        if (req) {
            int bNetResultFromError = BSPlatform_GetBNetResultFromError(key);
            // one BSTArray (retail): {data, cap} with the size at +0x10
            struct ArrObj {
                ArrGuard a;
                CntGuard c;
            } arrObj;
            ArrGuard& arr = arrObj.a;
            CntGuard& cnt = arrObj.c;
            if (!bNetResultFromError && catalog) {
                char* cursor = ((Struct_14133d630_a4*)catalog)->begin;
                if (cursor != cursor + 0x5768 * ((((Struct_14133d630_a4*)catalog)->end - (long long)cursor) / 0x5768)) {
                    long long* nameSlot = (long long*)(cursor + 0xD60);
                    for (;;) {
                        bool skip = false;
                        if (!filterPlatform) {
                            long long rangeLen = nameSlot[2];
                            long long* rangeStart = (long long*)nameSlot[-1];
                            if (rangeStart == (long long*)nameSlot[0])
                                rangeStart = nameSlot + 3;
                            Range r;
                            r.a = rangeStart;
                            r.b = rangeLen;
                            if (!bnet_IsForThisPlatform(&r))
                                skip = true;
                        }
                        if (!skip) {
                            if (!filterOnly) {
                                RecTmp t(cursor);
                                Functor f;
                                f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                                f.arr = &arr;
                                unsigned idx = BSTArrayBase_AddUninitialized(&cnt, &f, arr.cap, 0x2A8);
                                f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                                BSPlatform_BSUserContent_ctor_84ba0((char*)(arr.data)[idx].unk00, t.b);
                            } else if (sub_141292cb0(cursor)) {
                                RecTmp t(cursor);
                                BSTArray_BSPlatform_BSUserContent_push_back(&arr, t.b);
                            }
                        }
                        cursor += 0x5768;
                        nameSlot += 0xAED;
                        char* b = ((Struct_14133d630_a4*)catalog)->begin;
                        if (cursor == b + 0x5768 * ((((Struct_14133d630_a4*)catalog)->end - (long long)b) / 0x5768))
                            break;
                    }
                }
            }
            long long handler = req[0x10];
            if (handler) {
                long long rq = requestKey;
                int code = bNetResultFromError;
                ((void (*)(long long, int*, long long*, void*))(*(void**)(*(char**)handler + 0x10)))(handler, &code, &rq, &arr);
            }
            char* e = (char*)arr.data;
            if (e) {
                if (cnt.n) {
                    unsigned long long k = cnt.n;
                    do {
                        (*(void (**)(void*, int))(*(char**)e))(e, 0);
                        e += 0x2A8;
                        --k;
                    } while (k);
                }
                BSTArrayHeapAllocator_Deallocate(&arr);
                cnt.n = 0;
            }
        }
        return BSPlatform_BSAsyncRequestMap_Remove(requestKey);
    }
    return result;
}
