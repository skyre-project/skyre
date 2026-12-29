// name: hkDataWorldCloner::findDestClass  // src: FO4_PDB (hkDataWorldCloner::findDestClass, grow rv6 G1)
// sub_140cbe460: recursively builds and registers hierarchy items from node descriptors
#include "types/hkDataClassImpl.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cbe460_a1_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140cbe460_a1_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_140cbe460_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cbe460_data_el {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x4];  // 24
};
}

namespace {
// Struct_140cbe460_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cbe460_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cbe460_DAT_1420bce08) == 0x28, "Struct_140cbe460_DAT_1420bce08 layout");
}

namespace {
// Struct_140cbe460_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cbe460_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140cbe460_a1) == 0x10, "Struct_140cbe460_a1 layout");
}

namespace {
// Struct_140cbe460_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cbe460_slot {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
};
static_assert(sizeof(Struct_140cbe460_slot) == 0x28, "Struct_140cbe460_slot layout");
}

namespace {
struct ArrData {
    char* data;
    int size;
    int cap;
};

struct Elem50 {
    uint64_t f0;
    uint64_t f8;
    uint32_t f10;
    uint32_t pad14;
    void* obj;
    uint32_t f20;
    uint32_t pad24;
    uint64_t f28;
};
}  // namespace

extern "C" void** DAT_1420bce00;
extern "C" void** DAT_1420bce08;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 a2, unsigned int a3);  // 140aa3b30
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);  // 140aa3c80
extern "C" char* hkDataClass_ctor(char* a, char* b);  // 140c5b3d0
extern "C" void hkDataClass_dtor(...);  // 140c5b3e0
extern "C" unsigned char hkDataClass_isNull(void* a);  // 140c5b3f0
extern "C" void hkDataClass_getName(char* a);  // 140c5b400
extern "C" char* hkDataClass_getParent(char** self, char* parentOut);  // 140c5b420
extern "C" long long hkDataClass_getCinfo(void** self, char* cinfo);  // 140c5b5d0

extern "C" hkDataClassImpl* /* src: FO4_PDB */ sub_140cbe460(Struct_140cbe460_a1* a1, void* a2) {
    unsigned int flags = 0;
    void* v30 = nullptr;
    *(int*)&v30 = 0;
    void* cur = a2;

    void* c0 = a1->unk00;
    void* res = (*(void* (**)(void*, void*))(*(char**)c0 + 0x48))(c0, a2);
    if (res) {
        return (hkDataClassImpl*)res;
    }

    ArrData arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.cap = 0x80000000u;
    hkArrayUtil_reserve(&hkContainerTempAllocator_s_alloc, &arr, 10, 0x28);

    if (a2) {
        do {
            void* c0_loop = a1->unk00;
            if ((*(void* (**)(void*, void*))(*(char**)c0_loop + 0x48))(c0_loop, cur)) {
                break;
            }
            void* c1_loop = a1->unk08;
            char* v6 = (*(char* (**)(void*, void*))(*(char**)c1_loop + 0x48))(c1_loop, cur);
            hkDataClass_ctor((char*)&v30, v6);

            int sz = arr.size;
            if (sz == (arr.cap & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerTempAllocator_s_alloc, &arr, 0x28);
                sz = arr.size;
            }
            char* base = arr.data;
            Struct_140cbe460_slot* slot = (Struct_140cbe460_slot*)&((Struct_140cbe460_a1_el*)base)[sz];
            if (slot) {
                slot->unk18 = 0;
                slot->unk20 = 0;
                slot->unk24 = 0x80000000u;
                sz = arr.size;
                base = arr.data;
            }
            arr.size = sz + 1;
            hkDataClass_getCinfo(&v30, (char*)&((Struct_140cbe460_a1_el*)base)[sz]);

            char* v33;
            char* v32;
            char* t1 = hkDataClass_getParent((char**)&v30, (char*)&v33);
            if (hkDataClass_isNull(t1)) {
                cur = nullptr;
            } else {
                flags |= 1u;
                char* t2 = hkDataClass_getParent((char**)&v30, (char*)&v32);
                cur = ((void* (*)(char*))hkDataClass_getName)(t2);
            }
            if (flags & 1u) {
                flags &= ~1u;
                hkDataClass_dtor(&v32);
            }
            hkDataClass_dtor(&v33);
            hkDataClass_dtor(&v30);
        } while (cur);
    }

    int idx = arr.size - 1;
    if (idx >= 0) {
        ptrdiff_t off = 0x28LL * idx;
        do {
            void* c0_step = a1->unk00;
            (*(void (**)(void*, char*))(*(char**)c0_step + 0x18))(c0_step, arr.data + off);
            off -= 0x28;
            --idx;
        } while (idx >= 0);
    }

    void* c1 = a1->unk08;
    void** v14 = (void**)(*(void* (**)(void*, void*))(*(char**)c1 + 0x48))(c1, a2);
    int count = (*(int (**)(void*))((char*)*v14 + 0x48))(v14);
    for (int i = 0; i < count; count = (*(int (**)(void*))((char*)*v14 + 0x48))(v14)) {
        Elem50 elem;
        elem.f0 = 0;
        elem.f8 = 0;
        elem.f10 = 0;
        elem.obj = nullptr;
        elem.f20 = 0;
        elem.f28 = 0;
        (*(void (**)(void*, int, Elem50*))((char*)*v14 + 0x50))(v14, i, &elem);
        if (elem.obj) {
            void* child = (*(void* (**)(void*))(*(char**)elem.obj + 0x10))(elem.obj);
            sub_140cbe460(a1, child);
        }
        ++i;
    }

    void* c0_end = a1->unk00;
    void* finalRes = (*(void* (**)(void*, void*))(*(char**)c0_end + 0x48))(c0_end, a2);

    ptrdiff_t k = arr.size - 1;
    if (k >= 0) {
        int* pCap = (int*)&((Struct_140cbe460_data_el*)arr.data)[k].unk24[0];
        do {
            int c = *pCap;
            pCap[-1] = 0;
            if (c >= 0) {
                void* buf = *(void**)(pCap - 3);
                unsigned int byteSz = (c & 0x3FFFFFFF) << 5;
                (*(void (**)(void***, void*, unsigned int))((Struct_140cbe460_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                    &hkContainerHeapAllocator_s_alloc, buf, byteSz);
            }
            *(void**)(pCap - 3) = nullptr;
            *pCap = 0x80000000u;
            pCap -= 10;
            --k;
        } while (k >= 0);
    }

    arr.size = 0;
    int topCap = arr.cap;
    if (topCap >= 0) {
        unsigned int byteSz = (topCap & 0x3FFFFFFF) * 0x28;
        (*(void (**)(void***, void*, unsigned int))((Struct_140cbe460_DAT_1420bce08*)hkContainerTempAllocator_s_alloc)->unk20)(
            &hkContainerTempAllocator_s_alloc, arr.data, byteSz);
    }

    return (hkDataClassImpl*)finalRes;
}
