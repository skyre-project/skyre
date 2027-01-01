// name: BSPlatform::DispatchRecordListEvent  // src: GUESS (confidence: low) (collects record list, runs per-record callback, then calls DispatchListenerEvent with status)
// sub_1405aa890: processes a scrap array of records, invokes callbacks, and logs result string
#include "types/MarketplaceContent.h"
#include <stdint.h>
#include <stddef.h>
#include "types/BSPlatform__ContentId.h"
#include "global_names.h"  // global names
struct MarketplaceContent;

namespace {
struct BSStr;
struct ScrapArray;
struct PtrVec;
struct Rec;
}

extern "C" void BSString_Clear(void* a);  // 14010c3b0
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void SetFlag_At49(void* a);  // 14057f9f0
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void GetContentIdPath(void* self, void* out);  // 140588950
extern "C" void* SetMarketplaceContentInstalled(void* obj, unsigned char a2, unsigned char a3);  // 1405890b0
extern "C" bool BSScrapArray_CopyFromArray(void* src, void* dst);  // 1405ac3b0
extern "C" unsigned int BSScrapArray_BSPlatform_ContentId_Add(void* self, void* src);  // 1405ad990
extern "C" unsigned int InstalledContent_ProcessModChange(void* self, void* changeRecord, bool releaseRecord);  // 1406092d0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" char DAT_141b58020[];
extern "C" void* DAT_143210eb0;
extern "C" char* DAT_143211180;

namespace {

struct BSStr {
    char* data;
    unsigned int size;

    __forceinline BSStr() : data(nullptr), size(0) {}
    __forceinline BSStr(const char* s) : data(nullptr), size(0) {
        BSString_Set_0d710(this, s ? s : str_Empty_19, 0);
    }
    __forceinline BSStr(const BSStr& o) : data(nullptr), size(0) {
        BSString_Set_0d710(this, o.data ? o.data : str_Empty_19, 0);
    }
    __forceinline ~BSStr() {
        FreeBlockAndNull(&data);
    }
};

struct Rec {
    unsigned int f0;
    unsigned int f4;
    BSStr s1;
    BSStr s2;

    __forceinline Rec(const Rec& o) : f0(o.f0), f4(o.f4), s1(o.s1), s2(o.s2) {}
    __forceinline ~Rec() {
        BSPlatform_ContentId_dtor(this);
    }
};

struct ScrapArray {
    void* vtbl;
    Rec* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;

    __forceinline ScrapArray() : vtbl(nullptr), data(nullptr), cap(0), size(0) {
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~ScrapArray() {
        unsigned int n = size;
        Rec* p = data;
        if (p) {
            if (n) {
                size_t cnt = n;
                do {
                    BSPlatform_ContentId_dtor(p);
                    ++p;
                } while (--cnt);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct PtrVec {
    unsigned long long* first;
    unsigned long long* last;
    unsigned long long* end;

    __forceinline PtrVec() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~PtrVec() {
        unsigned long long* p = first;
        if (p) {
            size_t bytes = (size_t)(end - p) * 8;
            void* raw = p;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                void* base = ((void**)raw)[-1];
                uintptr_t diff = (uintptr_t)raw - (uintptr_t)base - 8;
                if (diff > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
                raw = base;
            }
            operator_delete_sized(raw, bytes);
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }
};

}  // namespace

extern "C" void sub_1405aa890(BSPlatform__ContentId* ref /* src: GUESS (low) */) {
    unsigned int status = 0;  // src: GUESS (medium) result code, 0 = ok
    {
        ScrapArray arr;  // src: GUESS (medium) collected records
        MarketplaceContent* obj = FindMarketplaceContent(ref);  // src: GUESS (medium) object owning the record list
        if (obj && obj->vf5()) {
            BSScrapArray_CopyFromArray(&obj->bundleEntries, &arr);
        } else {
            BSScrapArray_BSPlatform_ContentId_Add(&arr, ref);
        }

        unsigned int count = arr.size;  // src: GUESS (high)
        Rec* begin = arr.data;  // src: GUESS (high)
        if (count) {
            Rec* end = begin + count;  // src: GUESS (high)
            if (begin != end) {
                for (Rec* it = begin; it != end; ++it) {  // src: GUESS (high) iterator
                    Rec item(*it);  // src: GUESS (medium) per-record copy
                    Rec copy(item);  // src: GUESS (medium) copy passed to callback
                    unsigned int res = InstalledContent_ProcessModChange(g_pInstalledContent, &copy, false);  // src: GUESS (medium) callback result
                    if (res == 0 || res == 7) {
                        status = 0;
                        SetMarketplaceContentInstalled(&item, 0, 0);
                        if (g_SetGlobal_a7770_ptr) {
                            SetFlag_At49(g_SetGlobal_a7770_ptr);
                        }
                    } else {
                        status = 0xfffffff8;
                    }
                }
            }
        }
    }

    BSStr str;  // src: GUESS (medium) result string logged at the end
    BSString_Clear(&str);

    alignas(8) char tmpBuf[0x28];  // src: GUESS (medium) inline storage for a temp Rec
    Rec* tmp = (Rec*)BSPlatform_ContentId_ContentId_Copy(tmpBuf, ref);  // src: GUESS (medium)
    GetContentIdPath(tmp, &str);

    unsigned long long val = (unsigned long long)&str;  // src: GUESS (medium) pointer passed by address
    {
        PtrVec vec;  // src: GUESS (medium) vector passed to the log call
        vector_void_ptr_Emplace_reallocate(&vec, nullptr, &val);
        BSPlatform_DispatchListenerEvent(6, &vec, status);  // BSPlatform::DispatchListenerEvent
    }
}
