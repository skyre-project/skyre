// BSGameDataSystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGameDataSystemUtility.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSGameDataSystemUtility.cpp.
#include "types/BSGameDataSystemUtility.h"
#include <stdint.h>
#include "types/BSWin32GameDataSystemUtility.h"
#include "global_names.h"  // global names
#include "skd_ints.h"

namespace {
// Struct_141599c70_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141599c70_vtable {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141599c70_vtable) == 0x30, "Struct_141599c70_vtable layout");
}
struct BSStringPool__Entry;
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" long long sub_14159a6c0(void);
namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* array;
    IAllocatorFunctor(void* vt, void* arr) : vftable(vt), array(arr) {}
    ~IAllocatorFunctor();
};
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
namespace {
IAllocatorFunctor::~IAllocatorFunctor() {
    vftable = vtbl_1417e1408;
}

struct FixedStrGuard {
    char* data;
    FixedStrGuard(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    ~FixedStrGuard() { BSFixedString_Release(&data); }
};
}
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int* guard);
extern "C" void __cdecl _Init_thread_footer(int* guard);
extern "C" void __cdecl _Init_thread_abort(int* guard);
extern "C" int atexit(void(__cdecl*)(void));
extern "C" void dtor_1417c7350(void);
extern "C" extern char DAT_1436994f0[];  // the singleton
extern "C" extern int DAT_143699bc8;  // thread-safe static guard

// sub_141599ab0  name: BSGameDataSystemUtility::PreReleaseAndRelease  // src: GUESS (confidence: medium) (virtual hooks bracket two pointer-array releases)
// sub_141599ab0: virtual pre-release hook, release two pointer arrays at +0x698/+0x6b8 (counts +0x6a8/+0x6c8), virtual post hook, tail-call sub_14159a6c0.
long long BSGameDataSystemUtility::PreReleaseAndRelease() {
    SKD_FN(141599ab0);
    this->vf3();  // pre-release virtual hook
    char* arr1 = (char*)this->addedSearchPaths.data;  // src: GUESS (medium) first pointer array
    if (arr1) {
        unsigned int count1 = this->addedSearchPaths.size;  // src: GUESS (medium) element count
        if (count1) {
            unsigned int remain1 = count1;  // src: GUESS (medium) loop counter
            do {
                BSFixedString_Release(arr1);  // release each element
                arr1 += 8;
                --remain1;
            } while (remain1);
        }
        BSTArrayHeapAllocator_Deallocate(&this->addedSearchPaths);  // free the array buffer
        this->addedSearchPaths.size = 0;
    }
    char* arr2 = (char*)this->installedDlcIds.data;  // src: GUESS (medium) second pointer array
    if (arr2) {
        unsigned int count2 = this->installedDlcIds.size;  // src: GUESS (medium) element count
        if (count2) {
            unsigned int remain2 = count2;  // src: GUESS (medium) loop counter
            do {
                BSFixedString_Release(arr2);  // release each element
                arr2 += 8;
                --remain2;
            } while (remain2);
        }
        BSTArrayHeapAllocator_Deallocate(&this->installedDlcIds);  // free the array buffer
        this->installedDlcIds.size = 0;
    }
    this->vf2();  // post-release virtual hook
    return sub_14159a6c0();
}

// sub_141599c70  name: BSGameDataSystemUtility::ProcessGuarded  // src: GUESS (confidence: medium) (sets flag at offset 9 as reentrancy guard, calls vtable slot 0x28 once, clears flag)
// sub_141599c70: if (!self->flag9) { flag9 = 1; self->vfunc_0x28(); flag9 = 0; }
void BSGameDataSystemUtility::ProcessGuarded() {
    SKD_FN(141599c70);
    // byte at offset 9 is not in the inferred header, so it is accessed through a char cast
    if (!((char*)this)[9]) {
        Struct_141599c70_vtable* vtable = (Struct_141599c70_vtable*)*(void**)this;  // src: GUESS (high) (vtable pointer at offset 0)
        ((char*)this)[9] = 1;
        this->vf5();
        ((char*)this)[9] = 0;
    }
}

// sub_141599da0  name: BSGameDataSystemUtility::AddUniqueFixedString  // src: GUESS (confidence: medium) (builds a BSFixedString, scans the array at +0x6B8 for a duplicate, appends via ReserveSlot, then fir)
// sub_141599da0: append unique BSFixedString to array at +0x6B8 and invoke +0x6D0 callback
void BSGameDataSystemUtility::AddUniqueFixedString(const char* name /* src: GUESS (medium) */) {
    SKD_FN(141599da0);
    FixedStrGuard str(name);  // src: GUESS (medium)
    char*** strArray = (char***)&this->installedDlcIds;  // src: GUESS (medium)
    unsigned int count = this->installedDlcIds.size;  // src: GUESS (medium)
    char** iter = count ? *strArray : nullptr;  // src: GUESS (medium)
    for (;;) {
        char** iterEnd = count ? (*strArray + count) : nullptr;  // src: GUESS (medium)
        if (iter == iterEnd)
            break;
        if (*iter == str.data)
            return;
        ++iter;
    }

    unsigned int index;  // src: GUESS (medium)
    {
        IAllocatorFunctor allocator(vtbl_1417e16e8, strArray);  // src: GUESS (medium)
        index = BSTArrayBase_AddUninitialized(&this->installedDlcIds.size, &allocator, this->installedDlcIds.capacity, 8u);
    }
    if (index != 0xFFFFFFFFu)
        BSFixedString_ctor_b1040(&(*strArray)[index], &str.data);

    void (*callback)(const char*) = *(void (**)(const char*))(&this->dlcAddedCallback);  // src: GUESS (medium)
    if (callback)
        callback(name);
}

// sub_1415999d0  name: BSGameDataSystemUtility::QInstance  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSGameDataSystemUtility::QInstance: function-local static of the class BSWin32GameDataSystemUtility)
// sub_1415999d0 -- function-local-static getter: lazily constructs the global at DAT_1436994f0
// (sub_14159f040(obj)) under the MSVC thread-safe-static guard (DAT_143699bc8), registers its atexit
// destructor (dtor_1417c7350) and returns the object. (Same template as sub_141598ef0.)
// static
BSGameDataSystemUtility* BSGameDataSystemUtility::QInstance() {
    SKD_FN(1415999d0);
    BSWin32GameDataSystemUtility* instance = (BSWin32GameDataSystemUtility*)g_BSWin32GameDataSystemUtility;  // src: GUESS (medium)
    if (BSGameDataSystemUtility_QInstance_guard > _Init_thread_epoch) {
        _Init_thread_header(&BSGameDataSystemUtility_QInstance_guard);
        if (BSGameDataSystemUtility_QInstance_guard == -1) {
            try {
                instance->Construct();  // src: GUESS (low)
                atexit(dtor_1417c7350);
            } catch (...) {
                _Init_thread_abort(&BSGameDataSystemUtility_QInstance_guard);
                throw;
            }
            _Init_thread_footer(&BSGameDataSystemUtility_QInstance_guard);
            return instance;  // src: GUESS (low)
        }
    }
    return instance;  // src: GUESS (low)
}

// sub_141599b80  name: BSGameDataSystemUtility::ReleaseOwnedArrays  // src: GUESS (confidence: low) (virtual slot 3 call, then two arrays each element released and holder freed, counts zeroed)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141599b80: vcall slot 3, then drain two pointer-array holders (+0x698/+0x6a8, +0x6b8/+0x6c8).
void BSGameDataSystemUtility::ReleaseOwnedArrays() {
    SKD_FN(141599b80);
    this->vf3();

    char* cursor = (char*)this->addedSearchPaths.data;
    if (cursor) {
        unsigned size = this->addedSearchPaths.size;
        if (size) {
            u64 remaining = size;
            do {
                BSFixedString_Release(cursor);
                cursor += 8;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&this->addedSearchPaths);
        this->addedSearchPaths.size = 0;
    }

    char* srcCursor = (char*)this->installedDlcIds.data;
    if (srcCursor) {
        unsigned size = this->installedDlcIds.size;
        if (size) {
            u64 remaining = size;
            do {
                BSFixedString_Release(srcCursor);
                srcCursor += 8;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&this->installedDlcIds);
        this->installedDlcIds.size = 0;
    }
}
