// name: UserContentManager::RebuildEntries  // src: GUESS (confidence: low) (fills a1+0x6C8 array with BSUserContent copies from a vector, returns change flag)
// sub_14133cfc0: populates an array of 0x2A8-byte user content entries from a vector of 0x5768-byte items
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
struct BSPlatform__BSUserContent;

namespace {
// Struct_14133cfc0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14133cfc0_cur {
    unsigned char _pad_0[0xD58];
    unsigned char platforms[0x8];  // D58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14133cfc0_cur) == 0xD60, "Struct_14133cfc0_cur layout");
}

namespace {
// Struct_14133cfc0_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14133cfc0_arr_2 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133cfc0_arr_2) == 0x14, "Struct_14133cfc0_arr_2 layout");
}

namespace {
// Struct_14133cfc0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133cfc0_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133cfc0_arr) == 0xC, "Struct_14133cfc0_arr layout");
}

// Opaque_14133cfc0_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14133cfc0_dst;

namespace {
// Struct_14133cfc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133cfc0_a1 {
    unsigned char _pad_0[0x78];
    unsigned long long previousCount;           // 78  src: GUESS (medium)
    unsigned char hasPreviousCount;                // 80  src: GUESS (medium)
    unsigned char _pad_81[0x647];
    unsigned char downloadedItems[0x10];         // 6C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int downloadedCount;                // 6D8  src: GUESS (medium)
    unsigned char _pad_6DC[0x14];
    unsigned int wantedCount;  // 6F0  src: GUESS (low)
    unsigned char _pad_6F4[0x4];
};
static_assert(sizeof(Struct_14133cfc0_a1) == 0x6F8, "Struct_14133cfc0_a1 layout");
}

namespace {
// Struct_14133cfc0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14133cfc0_s {
    void* text;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    unsigned long long length;           // 18  src: GUESS (low)
    unsigned char inlineText[0x1];           // 20 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133cfc0_s) == 0x28, "Struct_14133cfc0_s layout");
}

struct IAllocatorFunctor;
struct UserContent;

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" BSPlatform__BSUserContent* BSPlatform_BSUserContent_ctor_5cf90(BSPlatform__BSUserContent* a1, void* a2, int aw3, int aw4);  // 14125cf90
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(void* self);  // 14125d0f0
extern "C" bool bnet_IsForThisPlatform(const void* platforms);  // 1412b4760
extern "C" char BSPlatform_BSUserContent_IsDownloaded(void* self);  // 14125d340
extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* dst, const void* src);  // 140584ba0

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct UserContent {
    char data[0x2A8];
};

namespace {

struct ScopedUserContent {
    UserContent uc;
    __forceinline ScopedUserContent(char* src) {
        BSPlatform_BSUserContent_ctor_5cf90((BSPlatform__BSUserContent*)uc.data, src, 0, 0);
    }
    __forceinline ~ScopedUserContent() {
        BSPlatform_BSUserContent_dtor_5d0f0(&uc);
    }
};

struct ScopedAllocFunctor {
    IAllocatorFunctor f;
    __forceinline ScopedAllocFunctor(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~ScopedAllocFunctor() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct Elem {
    char pad[0x5768];
};

struct Vec {
    char pad[0x28];
    Elem* begin;
    Elem* end;
};

struct StrView {
    const void* ptr;
    uint64_t len;
};

}  // namespace

extern "C" bool sub_14133cfc0(Struct_14133cfc0_a1* target /* src: GUESS (low) */, Vec* items /* src: GUESS (low) */) {
    int64_t count = 0;
    if (items) {
        Elem* cur = items->begin;
        count = items->end - cur;
        if (cur != cur + count) {
            do {
                Struct_14133cfc0_s* s = (Struct_14133cfc0_s*)((Struct_14133cfc0_cur*)cur)->platforms;
                uint64_t len = s->length;
                const void* p = s->text;
                if (p == (const void*)s->unk08) {
                    p = &s->inlineText;
                }
                StrView sv;
                sv.ptr = p;
                sv.len = len;
                StrView sv_copy = sv;
                if (bnet_IsForThisPlatform(&sv_copy)) {
                    ScopedUserContent temp((char*)cur);
                    if (BSPlatform_BSUserContent_IsDownloaded(&temp.uc)) {
                        Struct_14133cfc0_arr* arr = (Struct_14133cfc0_arr*)&target->downloadedItems;
                        unsigned idx;
                        {
                            ScopedAllocFunctor func(((char*)arr));
                            idx = BSTArrayBase_AddUninitialized(&((Struct_14133cfc0_arr_2*)arr)->count, &func.f, arr->capacity, 0x2A8u);
                        }
                        if (idx != 0xFFFFFFFFu) {
                            Opaque_14133cfc0_dst* dst = (Opaque_14133cfc0_dst*)(*(char**)arr + (uint64_t)idx * 0x2A8ULL);
                            if (dst) {
                                BSPlatform_BSUserContent_ctor_84ba0(dst, &temp.uc);
                            }
                        }
                    }
                }
                ++cur;
            } while (cur != items->begin + (items->end - items->begin));
        }
    }
    bool changed;
    if (target->hasPreviousCount) {
        changed = (count != (int64_t)target->previousCount);
    } else {
        changed = true;
    }
    if (changed) {
        return true;
    }
    return target->downloadedCount >= target->wantedCount;
}
