// name: BSPlatform_ProcessEntryListAndRelease  // src: GUESS (confidence: low) (builds a BSTArray, iterates 0x28-stride elements calling sub_14125ad10, then releases opts+8)
// sub_140594d90: builds a 0x28-stride array via callees, tears it down via RAII guards, then releases opts+8.
#include "global_names.h"  // global names

namespace {
// Struct_140594d90_opts: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140594d90_opts {
    unsigned char _pad_0[0x8];
    void* name;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140594d90_opts) == 0x10, "Struct_140594d90_opts layout");
}
extern "C" void sub_140594d90(char* unused /* src: GUESS (low) */, Struct_140594d90_opts* opts /* src: GUESS (medium) */);
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void GetCreationClubContentIds(void* p);  // 1406043d0
extern "C" long long BNETRequester_SearchContentList(void* a, unsigned int b, const void* c, const void* d);  // 1405f5190
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1432049c0;

namespace {
struct G7 {
    void* v[3];  // BSTArray {data, cap} + size at +0x10 (sub_1406043d0 grows it; retail room 0x18)
    G7() { BSTArrayHeapAllocator_ctor(v); }
    ~G7() { BSTArrayHeapAllocator_dtor(v); }
};
struct G8 {
    unsigned v[4];
    G8() { BSTArrayBase_ctor(v); }
    ~G8() { BSTArrayBase_dtor_e0ca0(v); }
};
}

extern "C" void sub_140594d90(char* unused /* src: GUESS (low) */, Struct_140594d90_opts* opts /* src: GUESS (medium) */) {
    (void)unused;
    {
        G7 arr;  // src: GUESS (medium) array of 0x28-stride elements
        G8 guard;  // src: GUESS (medium) RAII guard for the count
        char* elem;  // src: GUESS (medium) current element cursor
        unsigned remaining;  // src: GUESS (high) loop counter
        const char* name;  // src: GUESS (medium) name, falls back to default
        GetCreationClubContentIds(arr.v);
        name = str_Empty_19;
        if (opts->name)
            name = (const char*)opts->name;
        BNETRequester_SearchContentList(g_pRequester, 5, arr.v, name);
        elem = (char*)arr.v[0];
        if (elem) {
            // walk every element only when the guard count is nonzero
            if (guard.v[0]) {
                remaining = guard.v[0];
                do {
                    BSPlatform_ContentId_dtor(elem);
                    elem += 0x28;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(arr.v);
            guard.v[0] = 0;
        }
    }
    FreeBlockAndNull(&opts->name);
}
