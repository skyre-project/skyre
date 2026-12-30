// name: InitTrailingEntries  // src: GUESS (confidence: low) (Grows the container via a helper, then zero-initialises 0x88-byte records from index count onward; t)
// sub_140e43f10: reinitialise the trailing 0x88-byte records of a container, returning the last helper result.
#include "types/Struct_140cfe3d0.h"
#include "types/Struct_140e43f10.h"
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e43f10_fields_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e43f10_fields_b {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    int refCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];        // 1C
};
}
struct GMemoryHeap;

namespace {
// Struct_140e43f10_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e43f10_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x80];
};
static_assert(sizeof(Struct_140e43f10_unk00_el) == 0x88, "Struct_140e43f10_unk00_el layout");
}

namespace {
// Struct_140e43f10_fields: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140e43f10_fields {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned int color;                 // 20  src: GUESS (low)
    int unk24;                          // 24
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x1];
    unsigned short unk2A;  // 2A
    unsigned char _pad_2C[0x4];
    int formatRefCount;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x3C];
};
static_assert(sizeof(Struct_140e43f10_fields) == 0x88, "Struct_140e43f10_fields layout");
}

namespace {
// Struct_140e43f10_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e43f10_container {
    Struct_140e43f10_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e43f10_container) == 0x8, "Struct_140e43f10_container layout");
}

extern "C" void* BSTArray_SetSize_44e00(void* self, void* p, unsigned long long idx);  // 140e44e00
extern "C" unsigned long long* GFxValue_ctor_fcc30(void* self, GMemoryHeap* p);  // 140cfcc30
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e43f10(Struct_140e43f10_container* container /* src: GUESS (low) */) {
    Struct_140e43f10* const self_ = (Struct_140e43f10*)container;
    Struct_140e43f10_container* self = container;  // src: GUESS (medium)
    unsigned long long count = self_->unk08;  // src: GUESS (medium)
    Struct_140cfe3d0* lastResult = (Struct_140cfe3d0*)BSTArray_SetSize_44e00(container, (void*)self_->unk18, count - 1);  // src: GUESS (medium)
    if (count - 1 > count) {
        u64 remaining = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (low)
        char* rec = (char*)(self->entries)[count].unk00;  // src: GUESS (low)
        Struct_140e43f10_fields* fields = (Struct_140e43f10_fields*)(rec + 0x38);  // src: GUESS (low)
        do {
            *(unsigned long long*)rec = 0;
            ((Struct_140e43f10_fields_b*)fields)[-1].unk00 = 0;
            ((Struct_140e43f10_fields_b*)fields)[-1].unk08 = 0;
            void* desc = GMemory_pGlobalHeap->vtbl->GetAllocHeap(GMemory_pGlobalHeap, rec);  // src: GUESS (low)
            ((Struct_140e43f10_fields_b*)fields)[-1].refCount = 1;
            void* descCopy = desc;  // src: GUESS (low)
            GFxValue_ctor_fcc30((char*)fields - 0x10, (GMemoryHeap*)desc);
            lastResult = (Struct_140cfe3d0*)GFxValue_ctor_fcc30(fields, (GMemoryHeap*)descCopy);  // src: GUESS (low)
            fields->unk10 = 0;
            rec += 0x88;
            fields->unk18 = 0;
            fields->color = 0xFF000000u;
            fields->unk24 = 0;
            fields->unk28 = 0;
            fields->unk2A = 0;
            fields->formatRefCount = 1;
            fields->unk38 = 0;
            fields->unk40 = 0;
            fields->unk48 = 0;
            ++fields;
            --remaining;
        } while (remaining);
    }
    return lastResult;  // src: GUESS (low)
}
