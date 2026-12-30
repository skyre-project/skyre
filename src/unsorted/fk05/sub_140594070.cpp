// name: ProcessBethesdaGameStudiosEntries  // src: GUESS (confidence: low) (copies entries whose string equals "BethesdaGameStudios" into a local BSTArray, then forwards them t)
// sub_140594070: filters BethesdaGameStudios entries into a local BSTArray and forwards them to sub_140587640
#include "polymorphic_object.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140594070_unk38_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140594070_unk38_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x2A0];
};
static_assert(sizeof(Struct_140594070_unk38_el) == 0x2A8, "Struct_140594070_unk38_el layout");
}

namespace {
// Struct_140594070_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140594070_ptr {
    unsigned char _pad_0[0x24];
    unsigned int requestId;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140594070_ptr) == 0x28, "Struct_140594070_ptr layout");
}

// Opaque_140594070_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140594070_a1;

namespace {
// Struct_140594070_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140594070_entry {
    unsigned char _pad_0[0x38];
    void* author;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140594070_entry) == 0x40, "Struct_140594070_entry layout");
}

namespace {
// Struct_140594070_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140594070_v3 {
    unsigned char _pad_0[0x18];
    int code;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x1C];
    Struct_140594070_unk38_el* entries;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    unsigned int count;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140594070_v3) == 0x50, "Struct_140594070_v3 layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" int crt_strcmp(const char* lhs, const char* rhs);  // 1415a990c
extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* dst, const void* src);  // 140584ba0
extern "C" void BSPlatform_NotifyUserContentEvent(unsigned int event, void* contents, unsigned int id, bool onlyValid);  // 140587640

namespace {
struct RefObj {
    void (**vtbl)(RefObj*);
    volatile long refCount;
    volatile long weakCount;
};

struct ArgHolder {
    char* ptr;
    RefObj* ref;
    __forceinline ~ArgHolder() {
        RefObj* r = ref;
        if (r) {
            long c = -1;
            if (_InterlockedExchangeAdd(&r->refCount, c) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weakCount, c) == 1) {
                    r->vtbl[1](r);
                }
            }
        }
    }
};

struct HeapAlloc {
    char* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline HeapAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~HeapAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrayBase {
    unsigned int size;
    __forceinline ArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct LocalArray : HeapAlloc, ArrayBase {
    __forceinline LocalArray() : HeapAlloc(), ArrayBase() {}
    __forceinline ~LocalArray() {
        char* p = data;
        if (p) {
            unsigned int n = size;
            if (n) {
                uint64_t cnt = n;
                do {
                    ((PolymorphicObject*)p)->DeletingDtor(0);
                    p += 0x2A8;
                } while (--cnt);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140594070(Opaque_140594070_a1* a1, ArgHolder holder /* src: GUESS (medium) */) {
    Struct_140594070_v3* payload = (Struct_140594070_v3*)holder.ptr;
    int code = payload->code;
    bool isHandled;
    switch (code) {
    case 0:
    case 0x24:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x41:
    case 0x43:
    case 0x55:
    case 0x6F:
    case 0x70:
    case 0x87:
    case 0x91:
    case 0xAC:
        isHandled = true;
        break;
    default:
        isHandled = false;
        if (code != 0)
            return isHandled;
        break;
    }

    if (code == 0) {
        LocalArray arr;
        unsigned int count = payload->count;
        for (unsigned int i = 0; i < count; ++i) {
            Struct_140594070_entry* entry = (Struct_140594070_entry*)(payload->entries)[(uint64_t)i].unk00;
            const char* str = (const char*)entry->author;
            const char* s = str_Empty_19;
            if (str)
                s = str;
            if (!crt_strcmp(s, "BethesdaGameStudios")) {
                unsigned int idx;
                {
                    FunctorGuard fg(&arr.data);
                    idx = BSTArrayBase_AddUninitialized(&arr.size, &fg.f, arr.cap, 0x2A8);
                }
                if (idx != 0xFFFFFFFF) {
                    BSPlatform_BSUserContent_ctor_84ba0(arr.data + (uint64_t)idx * 0x2A8, entry);
                }
            }
        }
        BSPlatform_NotifyUserContentEvent(0x29, &arr.data, ((Struct_140594070_ptr*)holder.ptr)->requestId, true);
    }
    return isHandled;
}
