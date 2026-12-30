// name: BuildAndProcessEntryRecords  // src: GUESS (confidence: low) (builds 0x38-byte records from source list into BSTArray, passes it to sub_140a696a0, then releases i)
// sub_140a69f30: build per-entry 0x38-byte records into a BSTArray, call sub_140a696a0, then release the array.
#include "types/Struct_140a67fa0.h"
#include "types/Struct_140a69f30.h"
#include "global_names.h"  // global names
struct BSStringPool__Entry;

// Opaque_140a69f30_recList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a69f30_recList;
struct Rec;
struct IAllocatorFunctor;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" long long* BSFixedString_ctor_b1090(void* dst, BSStringPool__Entry* src);  // 140eb1090
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void* FindEntryByName_76e60(const char* elem, void* ctx);  // 140a76e60
extern "C" unsigned char sub_140a696a0(void* self, void* arr);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];

namespace {
struct Arr {
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Functor {
    void* vt;
    Arr* arr;
};
struct ArrGuard {
    Arr* a;
    ~ArrGuard() {
        char* b = a->data;
        if (b) {
            unsigned n = a->size;
            if (n) {
                do {
                    BSFixedString_Release(b + 0x28);
                    BSPlatform_ContentId_dtor(b);
                    b += 0x38;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(&a->data);
            a->size = 0;
        }
        BSTArrayHeapAllocator_dtor(a);
    }
};
}

extern "C" unsigned char sub_140a69f30(Struct_140a67fa0* owner /* src: GUESS (low) */, Arr* srcArr /* src: GUESS (medium) */) {
    Arr records;  // src: GUESS (medium) output array
    Functor alloc;  // src: GUESS (medium) allocator functor
    char tmp[0x28];  // src: GUESS (low) temp record copy
    char key[8];  // src: GUESS (medium) BSFixedString key
    char flagA;  // src: GUESS (low)
    char flagB;  // src: GUESS (low)
    char scratch[0x58];  // src: GUESS (low)

    BSTArrayHeapAllocator_ctor(&records);
    BSTArrayBase_ctor(&records.size);
    ArrGuard guard = {&records};  // src: GUESS (low)
    unsigned index = 0;  // src: GUESS (high) loop counter
    if (srcArr->size) {
        do {
            Struct_140a69f30* entry = (Struct_140a69f30*)FindEntryByName_76e60((const char*)((void**)srcArr->data)[index], &owner->entries);  // src: GUESS (medium)
            if (entry) {
                BSPlatform_ContentId_ContentId_Copy(scratch, &entry->unk48);
                char entryFlag = entry->unkAA;  // src: GUESS (low)
                const char* entryName = (char*)entry->unk98;  // src: GUESS (low)
                const char* nm = entryName ? entryName : (const char*)str_Empty_19;  // src: GUESS (low) fallback name
                BSPlatform_ContentId_ContentId_Copy(tmp, scratch);
                BSFixedString_ctor_b0f90(key, nm);  // BSFixedString ctor
                flagA = 1;
                flagB = entryFlag;
                BSPlatform_ContentId_dtor(scratch);
                alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                alloc.arr = &records;
                unsigned idx = BSTArrayBase_AddUninitialized(&records.size, &alloc, records.cap, 0x38);  // src: GUESS (medium)
                alloc.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                char* newRec = records.data + 0x38 * idx;  // src: GUESS (medium) new record slot
                BSPlatform_ContentId_ContentId_Copy(newRec, tmp);
                BSFixedString_ctor_b1090(newRec + 0x28, (BSStringPool__Entry*)key);
                newRec[0x30] = flagA;
                newRec[0x31] = flagB;
                BSFixedString_Release(key);
                BSPlatform_ContentId_dtor(tmp);
            }
            index = index + 1;
        } while (index < srcArr->size);
    }
    unsigned char result = sub_140a696a0(owner, &records);  // src: GUESS (medium)
    BSTArrayBase_dtor_e0ca0(&records.size);
    return result;
}
