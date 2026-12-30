// name: BSPlatform::OnLegalDocumentsListed  // src: GUESS (confidence: medium) (processes legal document list response and invokes BSAsyncRequest callback)
// sub_1412a6910: processes legal document list response and invokes BSAsyncRequest callback
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412a6910_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a6910_req {
    unsigned char _pad_0[0x80];
    void* callback;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a6910_req) == 0x88, "Struct_1412a6910_req layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct BSTArrayLegalDoc {
    void* data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
    unsigned int pad14;
};

struct TempLegalDoc {
    char pad00[8];
    void* s1;
    char pad10[8];
    void* s2;
    char pad20[8];
    void* s3;
    char pad30[8];
    void* p38;
};

struct EhGuard {
    ~EhGuard() {}
};
}

using ::IAllocatorFunctor;

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSPlatform_BSAsyncRequestMap_Remove_Thunk(char* a, char* b);  // 141257f80
extern "C" void* BSPlatform_LegalDocument_LegalDocument_Copy(void* self, void* a2);  // 14125c6d0
extern "C" void BSPlatform_LegalDocument_dtor(__int64* block);  // 1412ac7e0
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60

extern "C" int BSPlatform_GetBNetResultFromError(void* key);  // 1412b4840
extern "C" char* sub_1412b1c20(void* a1);
extern "C" void* BSPlatform_LegalDocument_LegalDocument_FromBNet(void* dst, void* src);  // 14125c310
extern "C" void QuickSort_LegalDocuments(void* arr, void* cmp, unsigned int lo, int hi);  // 1412a71b0
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char desc_14217baf8[];
extern "C" char desc_1421811c0[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void sub_1412a6910(char** owner /* src: GUESS (medium) */, char* operationId /* src: GUESS (medium) */, char** answer /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */, void* response /* src: GUESS (medium) */) {
    EhGuard eh;
    (void)eh;

    ((void (*)(char*, void*, void*))BSPlatform_LogOperationResult_Stripped)(operationId, key, response);
    void* reqBase = BSPlatform_BSAsyncRequestMap_Find((unsigned long long)operationId);
    if (!reqBase)
        return;

    Struct_1412a6910_req* req = (Struct_1412a6910_req*)RTDynamicCast_a97da(reqBase, 0, desc_14217baf8, desc_1421811c0, 0);
    if (!req) {
        BSPlatform_BSAsyncRequestMap_Remove_Thunk(*owner, operationId);
        return;
    }

    int res = BSPlatform_GetBNetResultFromError(key);

    BSTArrayLegalDoc arr;
    BSTArrayHeapAllocator_ctor((char*)&arr.data);
    BSTArrayBase_ctor((char*)&arr.size);

    if (answer && !res) {
        char* cur = answer[0];
        if (cur == answer[1])
            cur = (char*)(answer + 4);
        if (cur != sub_1412b1c20(answer)) {
            do {
                TempLegalDoc tmp;
                void* srcDoc = BSPlatform_LegalDocument_LegalDocument_FromBNet(&tmp, cur);

                IAllocatorFunctor func;
                func.vtbl = vtbl_1417e16e8;
                func.alloc = &arr.data;
                unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap, 0x40u);
                func.vtbl = vtbl_1417e1408;

                BSPlatform_LegalDocument_LegalDocument_Copy((char*)arr.data + ((size_t)idx << 6), srcDoc);

                void* p = tmp.p38;
                if (p) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
                }
                FreeBlockAndNull(&tmp.s3);
                FreeBlockAndNull(&tmp.s2);
                FreeBlockAndNull(&tmp.s1);

                cur += 0x948;
            } while (cur != sub_1412b1c20(answer));
        }

        char cmp = 0;
        if (arr.size > 1) {
            QuickSort_LegalDocuments(&arr.data, &cmp, 0, arr.size - 1);
        }
    }

    unsigned int count = arr.size;
    void* fn = req->callback;
    if (fn) {
        char* keyCopy = operationId;
        int resCopy = res;
        (*(void (**)(void*, int*, char**, BSTArrayLegalDoc*))(*(char**)fn + 0x10))(fn, &resCopy, &keyCopy, &arr);
        count = arr.size;
    }

    char* pData = (char*)arr.data;
    if (pData) {
        if (count) {
            size_t rem = count;
            do {
                BSPlatform_LegalDocument_dtor((__int64*)pData);
                pData += 0x40;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate(&arr.data);
        arr.size = 0;
    }

    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&arr.size);
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&arr.data);
    BSPlatform_BSAsyncRequestMap_Remove_Thunk(*owner, operationId);
}
