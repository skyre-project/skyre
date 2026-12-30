// name: BSPlatform::BSUserContent::OnQueryComplete  // src: GUESS (confidence: medium) (filters user-content list into array, then invokes request callable with result and key)
// Async user-content query completion callback (BSPlatform::BSAsyncRequest<...>)
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141330030_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141330030_data_el {
    unsigned char userContent[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x2A0];
};
static_assert(sizeof(Struct_141330030_data_el) == 0x2A8, "Struct_141330030_data_el layout");
}

namespace {
// Struct_141330030_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141330030_cur {
    unsigned char _pad_0[0xD60];
    unsigned long long platformsInline;  // D60  src: GUESS (low)
    unsigned char _pad_D68[0x4A00];
    unsigned char nextItem[0x8];  // 5768  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141330030_cur) == 0x5770, "Struct_141330030_cur layout");
}

namespace {
// Struct_141330030_pEntry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141330030_pEntry {
    unsigned char _pad_0[0x4];
    unsigned int configNumber;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x7F8];
};
static_assert(sizeof(Struct_141330030_pEntry) == 0x800, "Struct_141330030_pEntry layout");
}

namespace {
// Struct_141330030_pField: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141330030_pField {
    unsigned char _pad_0[0x5768];
    unsigned long long unk5768;  // 5768
};
static_assert(sizeof(Struct_141330030_pField) == 0x5770, "Struct_141330030_pField layout");
}

namespace {
// Struct_141330030_subCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141330030_subCur {
    unsigned char _pad_0[0x720];
    unsigned char unk720[0x8];  // 720  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141330030_subCur) == 0x728, "Struct_141330030_subCur layout");
}

// Opaque_141330030_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141330030_a1;

// Opaque_141330030_reqBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141330030_reqBase;

namespace {
// Struct_141330030_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141330030_req {
    unsigned char _pad_0[0x80];
    void* callable;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_141330030_req) == 0x88, "Struct_141330030_req layout");
}

namespace {
// Struct_141330030_listPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141330030_listPtr {
    unsigned char _pad_0[0x28];
    void* itemsBegin;                        // 28  src: GUESS (medium)
    void* itemsEnd;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141330030_listPtr) == 0x38, "Struct_141330030_listPtr layout");
}

namespace {
// Struct_141330030_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141330030_a2 {
    unsigned long long requestKey;           // 00  src: GUESS (medium)
    unsigned long long listPtr;           // 08  src: GUESS (low)
    unsigned long long deleter;           // 10  src: GUESS (medium)
    unsigned long long error;           // 18  src: GUESS (medium)
    unsigned char logContext[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141330030_a2) == 0x28, "Struct_141330030_a2 layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct UserContent {
    char pad[0x2A8];
};
}  // namespace

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char desc_14217baf8[];
extern "C" char desc_14217be20[];

extern "C" void BSPlatform_BSUserContent_ctor_84ba0(void* dst, const void* src);  // 140584ba0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char* BSPlatform_BSUserContent_ctor_5cf90(char* a1, char* a2, __int64 aw3, __int64 aw4);  // 14125cf90
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0
extern "C" unsigned int bnet_GetConfigNumber_90fc0(void);  // 141290fc0
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" unsigned int BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" char bnet_IsForThisPlatform(void* platforms);  // 1412b4760
extern "C" unsigned int BSPlatform_GetBNetResultFromError(const void* key);  // 1412b4840
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da

namespace {
struct ArrayAllocGuard {
    void* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline ArrayAllocGuard() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ArrayAllocGuard() {
        ((void(__fastcall*)(void*))BSTArrayHeapAllocator_dtor)(this);
    }
};

struct ArrayBaseGuard {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBaseGuard() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBaseGuard() {
        ((void(__fastcall*)(void*))BSTArrayBase_dtor_e0ca0)(this);
    }
};

struct UserContentArray : ArrayAllocGuard, ArrayBaseGuard {
    __forceinline UserContentArray() : ArrayAllocGuard(), ArrayBaseGuard() {}
    __forceinline ~UserContentArray() {
        void (***p)(void*, unsigned int) = (void (***)(void*, unsigned int))data;
        if (p) {
            if (size) {
                uint64_t count = size;
                do {
                    (**p)(p, 0);
                    p = (void (***)(void*, unsigned int))((char*)p + 0x2A8);
                    --count;
                } while (count);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct AllocFunctorScope {
    IAllocatorFunctor f;
    __forceinline AllocFunctorScope(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~AllocFunctorScope() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct TempUserContent {
    UserContent uc;
    __forceinline TempUserContent(char* src) {
        BSPlatform_BSUserContent_ctor_5cf90((char*)&uc, src, 0, 0);
    }
    __forceinline ~TempUserContent() {
        BSPlatform_BSUserContent_dtor_5d0f0(&uc);
    }
};

struct RawItem {
    char pad[0x5768];
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141330030(Opaque_141330030_a1* a1, Struct_141330030_a2* response /* src: GUESS (low) */) {
    ((void(__fastcall*)(uint64_t, uint64_t, void*))BSPlatform_LogOperationResult_Stripped)(response->requestKey, response->error, &response->logContext);
    Opaque_141330030_reqBase* reqBase = (Opaque_141330030_reqBase*)BSPlatform_BSAsyncRequestMap_Find(response->requestKey);
    if (reqBase) {
        Struct_141330030_req* req = (Struct_141330030_req*)RTDynamicCast_a97da(reqBase, 0, desc_14217baf8, desc_14217be20, 0);
        if (req) {
            unsigned int res = BSPlatform_GetBNetResultFromError((const void*)response->error);
            unsigned int resArg = res;
            {
                UserContentArray arr;
                Struct_141330030_listPtr* listPtr = (Struct_141330030_listPtr*)response->listPtr;
                if (!res && listPtr) {
                    RawItem* cur = (RawItem*)listPtr->itemsBegin;
                    RawItem* end = cur + ((RawItem*)listPtr->itemsEnd - cur);
                    if (cur != end) {
                        uint64_t* pField = &((Struct_141330030_cur*)cur)->platformsInline;
                        do {
                            size_t len = pField[2];
                            uint64_t* strPtr = (uint64_t*)pField[-1];
                            if (strPtr == (uint64_t*)pField[0]) {
                                strPtr = pField + 3;
                            }
                            __m128i tmp16;
                            uint64_t pair[2];
                            pair[0] = (uint64_t)strPtr;
                            pair[1] = len;
                            tmp16 = _mm_loadu_si128((const __m128i*)pair);
                            __m128i textPair = tmp16;
                            if (bnet_IsForThisPlatform(&textPair)) {
                                uint64_t subCount = pField[0xDA];
                                Struct_141330030_subCur* subCur = (Struct_141330030_subCur*)pField[0xD7];
                                if ((uint64_t*)subCur == (uint64_t*)pField[0xD8]) {
                                    subCur = (Struct_141330030_subCur*)(pField + 0xDB);
                                }
                                uint64_t* subEnd = (uint64_t*)((char*)subCur + (subCount << 11));
                                if ((uint64_t*)subCur != subEnd) {
                                    Struct_141330030_pEntry* pEntry = (Struct_141330030_pEntry*)&subCur->unk720;
                                    for (;;) {
                                        unsigned int id = pEntry->configNumber;
                                        if (id == bnet_GetConfigNumber_90fc0() && *(char*)pEntry != 0) {
                                            TempUserContent temp((char*)cur);
                                            unsigned int idx;
                                            {
                                                AllocFunctorScope func(&arr.data);
                                                idx = BSTArrayBase_AddUninitialized(&arr.size, &func.f, arr.cap, 0x2A8u);
                                            }
                                            BSPlatform_BSUserContent_ctor_84ba0(((Struct_141330030_data_el*)arr.data)[(uint64_t)idx].userContent, &temp.uc);
                                            break;
                                        }
                                        ++pEntry;
                                        if ((char*)pEntry - 0x720 == (char*)subEnd) {
                                            break;
                                        }
                                    }
                                }
                            }
                            cur = (RawItem*)((Struct_141330030_cur*)cur)->nextItem;
                            pField = &((Struct_141330030_pField*)pField)->unk5768;
                        } while (cur != (RawItem*)listPtr->itemsBegin + ((RawItem*)listPtr->itemsEnd - (RawItem*)listPtr->itemsBegin));
                        res = resArg;
                    }
                }
                void* callable = req->callable;
                if (callable) {
                    uint64_t keyArg = response->requestKey;
                    resArg = res;
                    (*(void(__fastcall**)(void*, unsigned int*, uint64_t*, UserContentArray*))(*(uint64_t*)callable + 0x10))(
                        callable, &resArg, &keyArg, &arr);
                }
            }
        }
        BSPlatform_BSAsyncRequestMap_Remove(response->requestKey);
    }
    void(__fastcall * deleter)(uint64_t) = (void(__fastcall*)(uint64_t))response->deleter;
    if (deleter) {
        deleter(response->listPtr);
    }
    response->listPtr = 0;
}
