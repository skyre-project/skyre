// name: RebuildUserContentList  // src: GUESS (confidence: low) (filters 0x59A8-byte entries into a 0x2A8-byte UserContent array at a1+0x680; returns whether count c)
// sub_14133d1a0: iterates 0x59A8-byte entries in a2, filters and appends valid 0x2A8-byte UserContent records into the array at a1+0x680
#include <stdint.h>
#include <stddef.h>
#include <new>
struct BSPlatform__BSUserContent;

namespace {
// Struct_14133d1a0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14133d1a0_cur {
    unsigned char _pad_0[0xD58];
    unsigned char platforms[0x8];  // D58  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133d1a0_cur) == 0xD60, "Struct_14133d1a0_cur layout");
}

namespace {
// Struct_14133d1a0_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14133d1a0_arr_2 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133d1a0_arr_2) == 0x14, "Struct_14133d1a0_arr_2 layout");
}

namespace {
// Struct_14133d1a0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133d1a0_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133d1a0_arr) == 0xC, "Struct_14133d1a0_arr layout");
}

namespace {
// Struct_14133d1a0_pField: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133d1a0_pField {
    unsigned char _pad_0[0x59A8];
    unsigned long long nextPlatforms;  // 59A8  src: GUESS (low)
};
static_assert(sizeof(Struct_14133d1a0_pField) == 0x59B0, "Struct_14133d1a0_pField layout");
}

namespace {
// Struct_14133d1a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133d1a0_a1 {
    unsigned char _pad_0[0x78];
    unsigned long long lastItemCount;           // 78  src: GUESS (medium)
    unsigned char hasItemCount;                // 80  src: GUESS (low)
    unsigned char _pad_81[0x5FF];
    unsigned char downloadedItems[0x10];         // 680  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int downloadedCount;                // 690  src: GUESS (medium)
    unsigned char _pad_694[0x14];
    unsigned int expectedCount;  // 6A8  src: GUESS (low)
    unsigned char _pad_6AC[0x4];
};
static_assert(sizeof(Struct_14133d1a0_a1) == 0x6B0, "Struct_14133d1a0_a1 layout");
}

namespace {
struct IAllocatorFunctor;
struct UserContent;
}

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" BSPlatform__BSUserContent* BSUserContentCollection_ctor_5d0a0(void* self, long long a2, int aw3, int aw4);  // 14125d0a0
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(void* self);  // 14125d0f0
extern "C" char BSPlatform_BSUserContent_IsDownloaded(void* self);  // 14125d340
extern "C" bool bnet_IsForThisPlatform(const void* platforms);  // 1412b4760
extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* dst, const void* src);  // 140584ba0

namespace {

struct IAllocatorFunctor {
    void** vftable;
    void* allocator;

    __forceinline IAllocatorFunctor(void* a) : vftable(vtbl_1417e16e8), allocator(a) {}
    __forceinline ~IAllocatorFunctor() { vftable = vtbl_1417e1408; }
};

struct UserContent {
    uint64_t data[85];

    __forceinline UserContent(long long a2) {
        BSUserContentCollection_ctor_5d0a0(this, a2, 0, 0);
    }
    __forceinline ~UserContent() {
        BSPlatform_BSUserContent_dtor_5d0f0(this);
    }
};

struct Elem {
    char pad[0x59A8];
};

struct Container {
    char pad[0x28];
    Elem* begin;
    Elem* end;
};

struct StrView {
    const void* ptr;
    uint64_t len;
};

struct CopyConstructWrapper {
    __forceinline CopyConstructWrapper(void* dst, const void* src) {
        BSPlatform_BSUserContent_ctor_84ba0(dst, src);
    }
};

}  // namespace

extern "C" bool sub_14133d1a0(Struct_14133d1a0_a1* target /* src: GUESS (low) */, Container* items /* src: GUESS (low) */) {
    int64_t count = 0;
    if (items) {
        Elem* cur = items->begin;
        count = items->end - cur;
        if (cur != cur + count) {
            Struct_14133d1a0_pField* pField = (Struct_14133d1a0_pField*)((Struct_14133d1a0_cur*)cur)->platforms;
            do {
                size_t len = ((uint64_t*)pField)[2];
                const void* ptr = (const void*)((uint64_t*)pField)[-1];
                if (ptr == (const void*)((uint64_t*)pField)[0]) {
                    ptr = (uint64_t*)pField + 3;
                }
                StrView view;
                view.ptr = ptr;
                view.len = len;
                StrView viewCopy = view;
                if (bnet_IsForThisPlatform(&viewCopy)) {
                    UserContent item((long long)cur);
                    if (BSPlatform_BSUserContent_IsDownloaded(&item)) {
                        Struct_14133d1a0_arr* arr = (Struct_14133d1a0_arr*)&target->downloadedItems;
                        unsigned idx;
                        {
                            IAllocatorFunctor func(((char*)arr));
                            idx = BSTArrayBase_AddUninitialized(&((Struct_14133d1a0_arr_2*)arr)->count, &func, arr->capacity, 0x2A8u);
                        }
                        if (idx != 0xFFFFFFFFu) {
                            void* dst = *(char**)arr + (uint64_t)idx * 0x2A8ULL;
                            if (dst) {
                                CopyConstructWrapper copy(dst, &item);
                            }
                        }
                    }
                }
                ++cur;
                pField = (Struct_14133d1a0_pField*)&pField->nextPlatforms;
            } while (cur != items->begin + (items->end - items->begin));
        }
    }

    bool flag;
    if (target->hasItemCount) {
        flag = (count != (int64_t)target->lastItemCount);
    } else {
        flag = true;
    }

    if (flag) {
        return true;
    }
    return target->downloadedCount >= target->expectedCount;
}
