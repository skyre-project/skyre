// name: BSPlatform::BNet::OnUserContentDone  // src: GUESS (confidence: medium) (BSPlatform async user-content request completion handler)
// sub_1412c18c0: BSPlatform async user-content request completion handler
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1412c18c0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c18c0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x2A0];
};
static_assert(sizeof(Struct_1412c18c0_data_el) == 0x2A8, "Struct_1412c18c0_data_el layout");
}

namespace {
// Struct_1412c18c0_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c18c0_req {
    unsigned char _pad_0[0x80];
    void* callback;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c18c0_req) == 0x88, "Struct_1412c18c0_req layout");
}

namespace {
// Struct_1412c18c0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c18c0_v6 {
    unsigned char _pad_0[0x28];
    void* begin;                        // 28  src: GUESS (medium)
    void* end;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c18c0_v6) == 0x38, "Struct_1412c18c0_v6 layout");
}

struct IAllocatorFunctor;
struct UserContent;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char* BSPlatform_BSUserContent_ctor_5cf90(char* self, char* src);  // 14125cf90
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0

extern "C" int BSPlatform_GetBNetResultFromError(unsigned long long);  // 1412b4840
extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* dst, void* src);  // 140584ba0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
extern "C" char desc_14217baf8[];
extern "C" char desc_14217be20[];

struct IAllocatorFunctor {
    void* vftbl;
    void* data;
};

struct UserContent {
    char pad[0x2a8];
};

namespace {

struct ArrayAlloc {
    void* data;
    unsigned cap;
    unsigned pad;
    __forceinline ArrayAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrayAlloc() { BSTArrayHeapAllocator_dtor(); }
};

struct ArrayBase {
    unsigned size;
    unsigned pad;
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(); }
};

// ONE heap BSTArray (retail rsp0-0x318): allocator {data, capacity} +0, size +0x10 (retail grows array+0x10); the
// halves were separate locals
struct HeapArr {
    ArrayAlloc alloc;
    ArrayBase base;
};
static_assert(sizeof(HeapArr) == 0x18, "BSTArray");

struct TempContent {
    UserContent uc;
    char extra[736 - sizeof(UserContent)];
    __forceinline TempContent(char* src, char** out) {
        *out = BSPlatform_BSUserContent_ctor_5cf90((char*)&uc, src);
    }
    __forceinline ~TempContent() {
        BSPlatform_BSUserContent_dtor_5d0f0(&uc);
    }
};

struct RawNode {
    char pad[0x5768];
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1412c18c0(void* a1, unsigned long long* payload /* src: GUESS (low) */) {
    (void)a1;
    BSPlatform_LogOperationResult_Stripped();
    void* reqBase = BSPlatform_BSAsyncRequestMap_Find(payload[0]);
    if (reqBase) {
        Struct_1412c18c0_req* req = (Struct_1412c18c0_req*)RTDynamicCast_a97da(reqBase, 0, desc_14217baf8, desc_14217be20, 0);
        if (req) {
            HeapArr harr;
            ArrayAlloc& alloc = harr.alloc;
            ArrayBase& base = harr.base;
            int res = BSPlatform_GetBNetResultFromError(payload[3]);
            Struct_1412c18c0_v6* nodes = (Struct_1412c18c0_v6*)payload[1];
            if (!res && nodes) {
                RawNode* cur = (RawNode*)nodes->begin;
                RawNode* end = (RawNode*)nodes->end;
                ptrdiff_t count = end - cur;
                if (cur != cur + count) {
                    do {
                        char* built;
                        TempContent tmp((char*)cur, &built);
                        IAllocatorFunctor func;
                        func.vftbl = &vtbl_1417e16e8;
                        func.data = &alloc;
                        unsigned idx = BSTArrayBase_AddUninitialized(&base.size, &func, alloc.cap, 0x2a8u);
                        func.vftbl = &vtbl_1417e1408;
                        BSPlatform_BSUserContent_ctor_84ba0(((Struct_1412c18c0_data_el*)alloc.data)[(size_t)idx].unk00, built);
                        ++cur;
                    } while (cur != (RawNode*)nodes->begin + ((RawNode*)nodes->end - (RawNode*)nodes->begin));
                }
            }
            void* fn = req->callback;
            if (fn) {
                unsigned long long key = payload[0];
                int resCopy = res;
                (*(void (**)(void*, int*, unsigned long long*, ArrayAlloc*))(*(char**)fn + 0x10))(
                    fn, &resCopy, &key, &alloc);
            }
            char* p = (char*)alloc.data;
            if (p) {
                unsigned n = base.size;
                if (n) {
                    unsigned long long cnt = n;
                    do {
                        (*(void (**)(void*, unsigned))(*(void**)p))(p, 0);
                        p += 0x2a8;
                        --cnt;
                    } while (cnt);
                }
                BSTArrayHeapAllocator_Deallocate(&alloc.data);
                base.size = 0;
            }
        }
        BSPlatform_BSAsyncRequestMap_Remove(payload[0]);
    }
    void (*cleanup)(unsigned long long) = (void (*)(unsigned long long))payload[2];
    if (cleanup) {
        cleanup(payload[1]);
    }
    payload[1] = 0;
}
