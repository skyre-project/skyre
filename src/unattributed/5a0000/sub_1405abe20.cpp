// name: ProcessPendingEntries  // src: GUESS (confidence: low) (iterates a collected array of records, filters each via predicates, then calls process and fallback )
// sub_1405abe20: iterates array of 0x38-byte entries from sub_140608210 and processes 0x28-byte records
#include "types/MarketplaceContent.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MarketplaceContent;

struct BSStr {
    char* data;
    unsigned int size;
    unsigned int pad;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void SetFlag_At49(void* a);  // 14057f9f0
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void* SetMarketplaceContentEnabled(void* contentRef, unsigned char enable);  // 140589070
extern "C" unsigned char sub_140589680(void* self);
extern "C" unsigned int sub_140608210(void* self_, void* out);
extern "C" int sub_140a690f0(void* self, void* rec, unsigned char flag);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void BSFixedString_Release(void* a);  // 140eb1100
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" bool sub_14125b020(void* a);
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0
extern "C" bool sub_1415c1d80();

extern "C" char DAT_141b58020[];
extern "C" void* DAT_1421a36f8;
extern "C" char* DAT_143210eb0;
extern "C" char* DAT_143211180;

namespace {

struct Rec {
    int f0;
    int f4;
    BSStr s1;
    BSStr s2;

    // copies both strings, substituting the default string for null sources
    __forceinline Rec(const Rec& rhs) {
        f0 = rhs.f0;
        f4 = rhs.f4;
        s1.data = nullptr;
        s1.size = 0;
        BSString_Set_0d710(&s1, rhs.s1.data ? rhs.s1.data : str_Empty_19, 0);
        s2.data = nullptr;
        s2.size = 0;
        BSString_Set_0d710(&s2, rhs.s2.data ? rhs.s2.data : str_Empty_19, 0);
    }

    __forceinline ~Rec() {
        BSPlatform_ContentId_dtor(this);
    }
};

struct Elem {
    void* p0;
    void* p8;
    Rec rec;
};

struct ArrayAlloc {
    void* data;
    void* unk;
    __forceinline ArrayAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrayAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct Array : ArrayAlloc, ArrayBase {
    // destroys each 0x38-byte entry (Rec at +8, two pointers at +0 and +8 of the entry) then frees the buffer
    __forceinline ~Array() {
        if (data) {
            if (size) {
                char* p = static_cast<char*>(data) + 8;
                uintptr_t count = size;
                do {
                    BSPlatform_ContentId_dtor(p + 8);
                    BSFixedString_Release(p);
                    BSFixedString_Release(p - 8);
                    p += 0x38;
                    --count;
                } while (count);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

}  // namespace

// flag: flag forwarded to sub_140a690f0 and sub_140589070 // src: GUESS (low)
// checkRecord: when set, sub_14125b020 must also accept the record // src: GUESS (medium)
extern "C" void sub_1405abe20(unsigned char flag /* src: GUESS (low) */, unsigned char checkRecord /* src: GUESS (medium) */) {
    Array arr;
    if (sub_140608210(g_pInstalledContent, &arr)) {
        for (unsigned int i = 0; i < arr.size; ++i) {
            Elem* elem = reinterpret_cast<Elem*>(static_cast<char*>(arr.data) + 0x38ULL * i);
            Rec localRec(elem->rec);

            bool proceed = false;
            {
                Rec tmp(localRec);
                if (!BSPlatform_ContentId_IsSet_AndRelease(&tmp)) {
                    proceed = true;
                } else {
                    MarketplaceContent* obj = FindMarketplaceContent(&localRec);
                    if (!obj || !sub_140589680(obj)) {
                        proceed = true;
                    }
                }
            }

            if (proceed) {
                bool ok = true;
                if (checkRecord) {
                    Rec tmp(localRec);
                    bool res = sub_14125b020(&tmp);
                    ok = res;
                }
                if (ok) {
                    int result;  // src: GUESS (medium)
                    {
                        Rec tmp(localRec);
                        result = sub_140a690f0(g_Main_Init_ptr, &tmp, flag);
                    }
                    {
                        Rec tmp(localRec);
                        if (BSPlatform_ContentId_IsSet_AndRelease(&tmp) && result == 0 && !sub_1415c1d80()) {
                            SetMarketplaceContentEnabled(&localRec, flag);
                        }
                    }
                    if (g_SetGlobal_a7770_ptr) {
                        SetFlag_At49(g_SetGlobal_a7770_ptr);
                    }
                }
            }
        }
    }
}
