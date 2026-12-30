// name: BSPlatform::FindOrRegisterContentId  // src: GUESS (confidence: low) (linear scan of 40-byte table matching name and id; on miss, registers the key and dispatches listene)
// sub_14058d800: search a 40-byte record table by (name, id); on miss, build and process a pointer vector.
#include "types/MarketplaceBundleContent.h"
#include "skd_ints.h"
#include <windows.h>
#include <string.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MarketplaceContent;

// Opaque_14058d800_recPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058d800_recPtr;

struct Rec;
struct PtrVec {
    unsigned long long* b;
    unsigned long long* m;
    unsigned long long* e;
};
struct Key {
    unsigned id;
    unsigned pad;
    const char* name;
};
struct Ent {
    unsigned id;
    unsigned pad;
    const char* name;
    char rest[0x18];
};

extern "C" char DAT_141b58020[];
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80
extern "C" void* MarketplaceContent_ctor_bdf90(void* self);  // 1415bdf90
extern "C" bool MarketplaceContent_RefreshFromLookup(void* self);  // 1415bd060
extern "C" unsigned int BSTArray_BSPlatform_ContentId_push_back(void* arr, void* key);  // 14058f0e0
extern "C" void MarketplaceContent_UpdateBundles(MarketplaceContent* self);  // 14058d370
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {
struct Scope {
    char d[368];
    Scope() { MarketplaceContent_ctor_bdf90(d); }
    ~Scope() { MarketplaceContent_dtor_bdb80((MarketplaceContent*)d); }
};
}

extern "C" long long sub_14058d800(MarketplaceBundleContent* self /* src: GUESS (medium) */, unsigned int* key /* src: GUESS (medium) */) {
    long long result = 0;  // src: GUESS (medium) (returned id on hit)
    if (self->bundleEntries.size != 0) {
        u64 idx = 0;  // src: GUESS (high) (loop index over table)
        do {
            Ent* e = (Ent*)(self->bundleEntries.data) + idx;  // src: GUESS (medium) (table entry)
            const char* keyName = str_Empty_19;  // src: GUESS (medium) (lookup name, empty if null)
            if (((Key*)key)->name) keyName = ((Key*)key)->name;
            const char* entName = str_Empty_19;  // src: GUESS (medium) (entry name, empty if null)
            if (e->name) entName = e->name;
            if (keyName ? (_stricmp(entName, keyName) == 0) : (e->name == 0)) {
                result = *key;
                if (e->id == (unsigned)result) return result;
            }
            idx = (unsigned)(idx + 1);
        } while ((unsigned)idx < self->bundleEntries.size);
    }

    // miss path: register the key, then build and dispatch the pointer vector
    BSTArray_BSPlatform_ContentId_push_back(&self->bundleEntries, key);
    Scope s;  // src: GUESS (medium) (scratch record for the miss path)
    if (MarketplaceContent_RefreshFromLookup(s.d)) {
        PtrVec v;  // src: GUESS (medium) (pointer vector built on miss)
        v.b = 0;
        v.m = 0;
        v.e = 0;
        Opaque_14058d800_recPtr* recPtr = (Opaque_14058d800_recPtr*)s.d;  // src: GUESS (low) (record address passed by pointer)
        vector_void_ptr_Emplace_reallocate(&v, nullptr, &recPtr);
        MarketplaceContent_UpdateBundles((MarketplaceContent*)s.d);
        BSPlatform_DispatchListenerEvent(3, &v, 0);
        unsigned long long* buf = v.b;  // src: GUESS (medium) (vector storage to free)
        if (v.b) {
            if ((unsigned long long)(8 * ((v.e - v.b) >> 3)) >= 0x1000) {
                buf = (unsigned long long*)v.b[-1];
                if ((unsigned long long)((char*)v.b - (char*)buf - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(void*))operator_delete_sized)(buf);
        }
    }
    return result;
}
