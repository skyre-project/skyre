// name: MarketplaceContentCollection::RefreshContentNames  // src: GUESS (confidence: low) (fetches a string array from a global manager, fills global pointer vector, then dispatches event 0x2)
// sub_140582ce0: loads strings from global manager, populates global pointer vector and dispatches string vector notification
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_140582850_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140582850_entry;

struct PtrVec {
    void** first;
    void** last;
    void** end;

    __forceinline PtrVec() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~PtrVec();
};

extern "C" {
void BSString_Assign_0d190(void* str, const char* s);
void FreeBlockAndNull(void** pp);
unsigned long long std_vector_std_string_Emplace_reallocate_0e5e0(long long* a1, long long a2, long long* a3);
void DestroyStringRange(long long* first, long long* last, void* self);
long long vector_void_ptr_Emplace_reallocate(PtrVec* v, void* where, unsigned long long* val);
void* sub_140582b10();
void std_vector_8_byte_Emplace_reallocate(void* vec, void* where, void* val);
void* sub_140583c20(void* a1);
char* BSTArrayBase_ctor(char* a);
void BSTArrayBase_dtor_e0ca0(void* a);
char* BSTArrayHeapAllocator_ctor(char* a);
void BSTArrayHeapAllocator_Deallocate(void** holder);
void BSTArrayHeapAllocator_dtor(void* a);
int sub_1412560d0(void* mgr, void* arr);
void operator_delete_sized(void* p, size_t size) noexcept;
void BSPlatform_DispatchListenerEvent(unsigned code, void* arg2, unsigned arg3);
__declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern char DAT_141b58020[];
extern void* DAT_1431e0138;
extern void* DAT_143210e40;
extern void** DAT_143210e48;
extern void** DAT_143210e50;
}

namespace {

__forceinline void DeallocateAligned(void* ptr, size_t bytes) noexcept {
    void* raw = ptr;
    if (bytes >= 0x1000) {
        bytes += 0x27;
        raw = *((void**)ptr - 1);
        if ((uintptr_t)((char*)ptr - (char*)raw - 8) > 0x1f) {
            _invalid_parameter_noinfo_noreturn();
        }
    }
    operator_delete_sized(raw, bytes);
}

struct StdString {
    union {
        char* ptr;
        char buf[16];
    };
    size_t size;
    size_t res;

    __forceinline StdString(const char* s) {
        size = 0;
        res = 0xf;
        buf[0] = 0;
        BSString_Assign_0d190(this, s);
    }

    __forceinline ~StdString() noexcept {
        if (res >= 0x10) {
            DeallocateAligned(ptr, res + 1);
        }
    }
};

struct StrVec {
    StdString* first;
    StdString* last;
    StdString* end;

    __forceinline StrVec() : first(nullptr), last(nullptr), end(nullptr) {}

    __forceinline ~StrVec() noexcept {
        if (first) {
            DestroyStringRange((long long*)first, (long long*)last, this);
            size_t bytes = ((uintptr_t)end - (uintptr_t)first) & ~(size_t)0x1f;
            DeallocateAligned(first, bytes);
        }
    }
};

struct BSTArrayAlloc {
    void* data;
    uint64_t cap;

    __forceinline BSTArrayAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~BSTArrayAlloc() noexcept { BSTArrayHeapAllocator_dtor(this); }
};

struct BSTArrayBase {
    uint32_t size;
    uint32_t pad;

    __forceinline BSTArrayBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~BSTArrayBase() noexcept { BSTArrayBase_dtor_e0ca0(this); }
};

struct BSStringElem {
    char* str;
    uint64_t meta;
};

struct BSTArrayBSString : BSTArrayAlloc, BSTArrayBase {
    __forceinline BSTArrayBSString() : BSTArrayAlloc(), BSTArrayBase() {}
    __forceinline ~BSTArrayBSString() noexcept {
        BSStringElem* p = (BSStringElem*)data;
        if (p) {
            if (size) {
                uint64_t count = size;
                do {
                    FreeBlockAndNull((void**)p);
                    ++p;
                    --count;
                } while (count);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

}  // namespace

__forceinline PtrVec::~PtrVec() {
    if (first) {
        size_t bytes = ((uintptr_t)end - (uintptr_t)first) & ~(size_t)0x7;
        DeallocateAligned(first, bytes);
    }
}

extern "C" void sub_140582ce0() {
    PtrVec ptrVec;
    BSTArrayBSString arr;

    // on failure, dispatch event 0x23 (BSPlatform::DispatchListenerEvent) with the error payload
    if (sub_1412560d0(g_pBSPlatform_BSBethesdaPlatform, &arr)) {
        BSPlatform_DispatchListenerEvent(0x23, &ptrVec, 0xfffffff8u);
    } else {
        sub_140582b10();
        uint32_t count = arr.size;
        if (count) {
            BSStringElem* cur = (BSStringElem*)arr.data;
            BSStringElem* end = cur + count;
            if (cur != end) {
                do {
                    const char* s = cur->str ? cur->str : str_Empty_19;
                    Opaque_140582850_entry* res = (Opaque_140582850_entry*)sub_140583c20((void*)s);
                    Opaque_140582850_entry* tmp = res;
                    void** gLast = g_ClearDeferredDeleteQueue_ptr;
                    if (g_StaticVector_Destroy_ptr == gLast) {
                        std_vector_8_byte_Emplace_reallocate(&g_StaticVector_Destroy_vector, gLast, &tmp);
                    } else {
                        *gLast = res;
                        g_ClearDeferredDeleteQueue_ptr += 1;
                    }
                    ++cur;
                } while (cur != end);
                count = arr.size;
            }
        }

        StrVec strVec;
        if (count) {
            BSStringElem* cur = (BSStringElem*)arr.data;
            BSStringElem* end = cur + count;
            while (cur != end) {
                const char* s = cur->str ? cur->str : str_Empty_19;
                StdString tmpStr(s);
                StdString* vLast = strVec.last;
                if (strVec.end == vLast) {
                    std_vector_std_string_Emplace_reallocate_0e5e0((long long*)&strVec, (long long)vLast, (long long*)&tmpStr);
                } else {
                    *vLast = tmpStr;
                    tmpStr.res = 0xf;
                    tmpStr.buf[0] = 0;
                    strVec.last += 1;
                }
                ++cur;
            }
        }

        unsigned long long vecPtr = (unsigned long long)&strVec;
        void** pLast = ptrVec.last;
        if (ptrVec.end == pLast) {
            vector_void_ptr_Emplace_reallocate(&ptrVec, pLast, &vecPtr);
        } else {
            *pLast = &strVec;
            ptrVec.last += 1;
        }

        // success path: dispatch event 0x23 with the collected string vector
        BSPlatform_DispatchListenerEvent(0x23, &ptrVec, 0);
    }
}
