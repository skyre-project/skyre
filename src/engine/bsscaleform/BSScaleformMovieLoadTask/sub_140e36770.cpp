// name: ResolveDottedNameRecord  // src: GUESS (confidence: low) (strips leading '.', hashes name, finds or allocates 0x68 record, appends to outArr)
// sub_140e36770: table lookup/insert of a dotted name record; appends record ptr to array a3
#include "types/Struct_140e34760.h"
#include <stddef.h>
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct GMemoryHeap;

namespace {
// Struct_140e36770_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e36770_entry {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e36770_entry) == 0x20, "Struct_140e36770_entry layout");
}

namespace {
// Struct_140e36770_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e36770_base {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e36770_base) == 0x10, "Struct_140e36770_base layout");
}

namespace {
// Struct_140e36770_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e36770_node {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    long long hashKey;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e36770_node) == 0x20, "Struct_140e36770_node layout");
}

namespace {
// Struct_140e36770_alloc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e36770_alloc {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140e36770_alloc) == 0x8, "Struct_140e36770_alloc layout");
}

namespace {
// Struct_140e36770_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e36770_map {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140e36770_map) == 0x10, "Struct_140e36770_map layout");
}

namespace {
// Struct_140e36770_key_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e36770_key::unk08; class not known)
struct Struct_140e36770_key_unk08 {
    unsigned char _pad_0[0x2];
    unsigned char unk02[0x6];  // 02  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e36770_key_unk08) == 0x8, "Struct_140e36770_key_unk08 layout");
}

namespace {
// Struct_140e36770_key: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e36770_key {
    unsigned char _pad_0[0x8];
    Struct_140e36770_key_unk08* text;  // 08  src: GUESS (low)
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140e36770_key) == 0x18, "Struct_140e36770_key layout");
}

namespace {
// Struct_140e36770_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e36770_arr {
    long long elems;                    // 00  src: GUESS (low)
    long long count;                    // 08  src: GUESS (medium)
    long long capacity;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e36770_arr) == 0x18, "Struct_140e36770_arr layout");
}

namespace {
// Struct_140e36770_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e36770_record {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x1];
    unsigned short unk42;  // 42
    unsigned char _pad_44[0x4];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140e36770_record) == 0x68, "Struct_140e36770_record layout");
}

extern "C" void* DAT_143275ae0;
extern "C" void* GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void GString_AppendString_fde30(void* p, void* s, unsigned long long n);  // 140cfde30
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" long long Scaleform_String_BernsteinHashFunction(const void* p, long long n, long long seed);  // 140cfe210
extern "C" long long GFxTextStyleManager_StringIntHashMap_FindIndex(const char* self, void* key);  // 140e34580
extern "C" void sub_140e378a0(void* obj);
extern "C" void BSScatterTable_Insert_34390(void* self, void* self2, void* args, unsigned long long extra);  // 140e34390
extern "C" unsigned long long* GFxValue_ctor_fcc30(void* dst, GMemoryHeap* src);  // 140cfcc30
extern "C" void GArrayDataBase_Reserve_37760(void* vec, void* vec2, unsigned long long newcap);  // 140e37760

namespace {
struct Guard {
    unsigned long long* h;
    ~Guard() {}
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e36770(Struct_140e36770_map* map /* src: GUESS (medium) */, Struct_140e36770_key* key /* src: GUESS (medium) */, Struct_140e36770_arr* outArr /* src: GUESS (medium) */) {
    // splitlocal_fix: retail stack record rsp+0x60..0x70 {keyString +0x0, newRecord +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v28[0x0 + 0x10];
    using slf_v28_t0 = unsigned long long;
    slf_v28_t0& keyString = *reinterpret_cast<slf_v28_t0*>(slf_v28 + 0x0 + 0x0);
    static_assert(sizeof(slf_v28_t0) <= 0x8, "splitlocal_fix: keyString overruns its retail slot");
    using slf_v28_t1 = unsigned long long;
    slf_v28_t1& newRecord = *reinterpret_cast<slf_v28_t1*>(slf_v28 + 0x0 + 0x8);
    static_assert(sizeof(slf_v28_t1) <= 0x8, "splitlocal_fix: newRecord overruns its retail slot");
    void* callArgs[7];  // src: GUESS (medium)
    GString_ctor_fc9d0(&keyString);
    long long n = key->unk10;
    int flag = 0;
    const char* text;  // src: GUESS (medium)
    if (n && *(unsigned short*)key->text == 0x2E) {
        flag = 1;
        --n;
        text = (char*)&key->text->unk02;
    } else {
        text = (char*)key->text;
    }
    GString_AppendString_fde30(&keyString, (void*)text, n);

    Struct_140e36770_node* node = (Struct_140e36770_node*)map->unk08;  // src: GUESS (medium)
    int* flagPtr = &node->unk08;  // src: GUESS (medium)
    *flagPtr = flag;
    GString_assign_fd1f0(&node->unk10, &keyString);
    Struct_140e36770_base* base = (Struct_140e36770_base*)(keyString & 0xFFFFFFFFFFFFFFFCULL);
    node->hashKey = (long long)Scaleform_String_BernsteinHashFunction(&base->unk0C,
                                                                    base->unk00 & 0x7FFFFFFFFFFFFFFFULL, 0x1505) +
                  *flagPtr;
    long long index = GFxTextStyleManager_StringIntHashMap_FindIndex((char*)node, flagPtr);  // src: GUESS (medium)
    Struct_140e36770_entry* entry;  // src: GUESS (medium)
    if (index < 0)
        entry = 0;
    else
        entry = (Struct_140e36770_entry*)(*(char**)node + 8 * (5 * index + 3));
    void** slot = (void**)&entry->unk18;  // src: GUESS (medium)
    if (!entry)
        slot = 0;
    Struct_140e36770_record* record;  // src: GUESS (medium)
    if (slot && (record = (Struct_140e36770_record*)*slot) != 0) {
        sub_140e378a0(record);
    } else {
        void* heap = GMemory_pGlobalHeap;  // src: GUESS (medium)
        Struct_140e36770_alloc* alloc = (Struct_140e36770_alloc*)((void* (*)(void*, void*))(*(void***)heap)[15])(heap, node);  // src: GUESS (medium)
        record = (Struct_140e36770_record*)((void* (*)(void*, unsigned int, int))((void**)alloc->unk00)[10])(alloc, 0x68, 0);
        if (record) {
            record->unk00 = 1;
            GFxValue_ctor_fcc30(&record->unk08, (GMemoryHeap*)alloc);
            GFxValue_ctor_fcc30(&record->unk18, (GMemoryHeap*)alloc);
            record->unk28 = 0;
            record->unk30 = 0;
            record->unk38 = 0xFF000000;
            record->unk3C = 0;
            record->unk40 = 0;
            record->unk42 = 0;
            record->unk48 = 1;
            record->unk50 = 0;
            record->unk58 = 0;
            record->unk60 = 0;
        } else {
            record = 0;
        }
        Struct_140e34760* owner = (Struct_140e34760*)map->unk08;  // src: GUESS (medium)
        newRecord = (unsigned long long)record;
        unsigned long long hashKey = node->hashKey;  // src: GUESS (medium)
        callArgs[0] = flagPtr;
        callArgs[1] = &newRecord;
        BSScatterTable_Insert_34390(owner, owner, callArgs, hashKey);
    }
    Struct_140e36770_arr* arr = outArr;  // src: GUESS (medium)
    unsigned long long count = arr->count;  // src: GUESS (medium)
    unsigned long long capacity = arr->capacity;  // src: GUESS (medium)
    u64 newCount = count + 1;  // src: GUESS (medium)
    if (newCount >= count) {
        if (newCount >= capacity) {
            u64 newCap = newCount + (newCount >> 2);  // src: GUESS (medium)
            GArrayDataBase_Reserve_37760(outArr, outArr, newCap);
        }
    } else {
        if (newCount < (capacity >> 1)) {
            GArrayDataBase_Reserve_37760(outArr, outArr, newCount);
        }
    }
    long long* elems = (long long*)arr->elems;  // src: GUESS (medium)
    arr->count = newCount;
    elems[newCount - 1] = (long long)record;
    unsigned int prevRef = _InterlockedExchangeAdd(  // src: GUESS (medium)
        (volatile long*)&base->unk08, -1);
    if (prevRef == 1) {
        void* heap = GMemory_pGlobalHeap;  // src: GUESS (low)
        return ((long long (*)(void*, void*))(*(void***)heap)[12])(heap, base);  // retail 0x140e36 1fc: rdx = base (and rdx,-4)
    }
    return prevRef;
}
