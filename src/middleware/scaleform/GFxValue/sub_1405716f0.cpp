// name: ContentMenu_DropImageResponses  // src: GUESS (confidence: medium) (takes all responses of group 0x6C from the requester and releases their images)
// sub_1405716f0: iterates a scrap array of pairs and registers their strings
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405716f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405716f0_a1 {
    unsigned char _pad_0[0x160];
    unsigned char imageLoader[0x8];  // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405716f0_a1) == 0x168, "Struct_1405716f0_a1 layout");
}

namespace {
// Struct_1405716f0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405716f0_item {
    unsigned char _pad_0[0x28];
    void* name;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405716f0_item) == 0x30, "Struct_1405716f0_item layout");
}

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned char BNETRequester_CompleteRequest(char* self, unsigned int a2, void* a3);  // 1405f6bc0
extern "C" void ImageLoader_DeleteEntryByName(char* self, const char* str);  // 1405773c0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30

extern "C" char DAT_141b58020[];
extern "C" char* DAT_1432049c0;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct RefObj {
    void (**vtbl)(RefObj*);
    volatile long ref1;
    volatile long ref2;
};

struct Elem {
    char* first;
    RefObj* second;
};

struct ScrapAlloc {
    void* buf;
    void* unk;
    __forceinline ScrapAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ScrapAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ScrapSize {
    unsigned int size;
    unsigned int pad;
    __forceinline ScrapSize() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ScrapSize() { BSTArrayBase_dtor_e0ca0(this); }
};

struct ScrapArray : ScrapAlloc {
    ScrapSize sz;

    __forceinline void clear() {
        Elem* p = (Elem*)buf;
        unsigned int n = sz.size;
        if (p) {
            if (n) {
                RefObj** it = &p->second;
                uint64_t count = n;
                do {
                    RefObj* obj = *it;
                    if (obj) {
                        if (_InterlockedExchangeAdd(&obj->ref1, -1) == 1) {
                            obj->vtbl[0](obj);
                            if (_InterlockedExchangeAdd(&obj->ref2, -1) == 1) {
                                obj->vtbl[1](obj);
                            }
                        }
                    }
                    it += 2;
                    --count;
                } while (count);
            }
            BSTArrayHeapAllocator_Deallocate(&buf);
            sz.size = 0;
        }
    }

    __forceinline ~ScrapArray() {
        clear();
    }
};

struct TempStr {
    BSStr s;
    __forceinline TempStr(const char* src) {
        s.data = nullptr;
        *(uint32_t*)&s.len = 0;
        BSString_Set_0d710(&s, src ? src : str_Empty_19, 0);
    }
    __forceinline ~TempStr() {
        char* p = s.data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
            s.data = nullptr;
        }
    }
};

}  // namespace

extern "C" void sub_1405716f0(Struct_1405716f0_a1* menu /* src: GUESS (high) */) {
    ScrapArray arr;
    BNETRequester_CompleteRequest(g_pRequester, 0x6C, &arr);

    Elem* data = (Elem*)arr.buf;
    unsigned int n = arr.sz.size;
    Elem* it = n ? data : nullptr;

    while (it != (n ? data + n : nullptr)) {
        Struct_1405716f0_item* item = (Struct_1405716f0_item*)it->first;
        char* raw = (char*)item->name;
        {
            TempStr str(raw);
            const char* cstr = str.s.data ? str.s.data : str_Empty_19;
            ImageLoader_DeleteEntryByName((char*)&menu->imageLoader, cstr);
        }
        ++it;
        n = arr.sz.size;
        data = (Elem*)arr.buf;
    }

    arr.clear();
}
