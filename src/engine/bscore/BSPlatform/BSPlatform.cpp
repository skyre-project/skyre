// BSPlatform: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform.h
#include "types/BSPlatform.h"
#include <windows.h>
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" long long BSPlatform_PopulateMarketplaceContent();  // 140595b40
struct MarketplaceContent;
struct MarketplaceContentEntry;
// Opaque_1415bde20_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg4;
// Opaque_1415bde20_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg3;
// Opaque_140595b40_oldPtrs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140595b40_oldPtrs;
namespace {
// Struct_140595b40_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140595b40_r {
    unsigned char _pad_0[0x28];
    unsigned char fileRecord[0x18];          // 28  src: GUESS (low)
    void* name;                        // 40  src: GUESS (low)
    unsigned long long size;           // 48  src: GUESS (medium)
    unsigned char _pad_50[0x28];
    void* unk78;                        // 78
    char unk80;                         // 80
    char unk81;                         // 81
    unsigned char _pad_82[0x6];
};
static_assert(sizeof(Struct_140595b40_r) == 0x88, "Struct_140595b40_r layout");
}
struct Vec;
struct BSStr;
struct PtrVec;
struct Rec;
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1421a36f8;
extern "C" void* DAT_1417c8ed8;
extern "C" unsigned int GetInstalledContentList(void* mgr, void* out);  // 140a694a0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BSString_Clear(void* a);  // 14010c3b0
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" long long* BSString_Assign_0d190(void* a, const char* b);  // 14010d190
extern "C" bool BSPlatform_ContentId_IsEmpty(const void* rec);  // 14125b030
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0
extern "C" void GetContentIdPath(void* a, void* b);  // 140588950
extern "C" void* MarketplaceContent_ctor_bde20(char* p1, long long* p2, Opaque_1415bde20_arg3* p3, Opaque_1415bde20_arg4* p4);
extern "C" bool sub_14057fb10();
extern "C" const char* sub_140a68c40(void* mgr, const char* p);
extern "C" unsigned int* sub_140a68e60(void* mgr, void* p, void* q);
extern "C" long long* BSStringT_Assign(MarketplaceContentEntry* self, const char* p);  // 1415bda60
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void MarketplaceContent_SetFileRecord(void* self, void* a2);  // 1415bd960
extern "C" void MarketplaceContentEntry_SetSize(MarketplaceContentEntry* a, unsigned long long b);  // 1415bd7c0
extern "C" void sub_1415bd850(void* a, unsigned char b);
extern "C" void sub_1415bd860(void* a, unsigned char b);
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" void operator_delete_sized(void* p);  // 1415a743c
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" char* vector_Emplace_reallocate_1de30(void* v, MarketplaceContent* where, MarketplaceContent* val);  // 14011de30
extern "C" char* MarketplaceContent_ctor(MarketplaceContent* self, const char* src);  // 14011e4b0
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" long long BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
// 140ce0f30
namespace {
struct BS {
    void* p;
    unsigned n;
    unsigned pad;
};
struct Key {
    int a;
    int b;
    void* s1;
    int n1;
    int p1;
    void* s2;
    int n2;
    int p2;
};
__forceinline void fillKey(Key* k, char* r) {
    k->a = *(int*)r;
    k->b = *(int*)(r + 4);
    k->s1 = nullptr;
    k->n1 = 0;
    const char* s = *(const char**)(r + 8);
    if (!s) s = str_Empty_19;
    BSString_Set_0d710(&k->s1, s, 0);
    k->s2 = nullptr;
    k->n2 = 0;
    s = *(const char**)(r + 0x18);
    if (!s) s = str_Empty_19;
    BSString_Set_0d710(&k->s2, s, 0);
}
}

// sub_140591b20  name: BSPlatform::PopulateMarketplaceContent_Jump  // src: GUESS (confidence: medium) (jumps to PopulateMarketplaceContent: the tail of sub_14057f8e0)
// sub_140591b20 -- a bare `jmp sub_140595b40` (the tail of sub_14057f8e0, split off as its own entry).
// asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv). sub_140595b40 reads no arguments.
// static
long long BSPlatform::PopulateMarketplaceContent_Jump() {
    SKD_FN(140591b20);
    return BSPlatform_PopulateMarketplaceContent();
}

// sub_140595b40  name: BSPlatform::PopulateMarketplaceContent  // src: GUESS (confidence: medium) (builds MarketplaceContent objects per record, then dispatches event 0x35 to listeners)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140595b40: builds 0x170-byte per-record objects from an 0x88-stride table, then tears down the vectors.
// static
long long BSPlatform::PopulateMarketplaceContent() {
    SKD_FN(140595b40);
    // one BSTArray (retail rsp+0x60): {data, cap} with the size at +0x10
    struct {
        void* h[2];
        unsigned int n;
    } bsArr;  // src: GUESS (medium)
    void*(&objs)[2] = bsArr.h;  // src: GUESS (medium)
    unsigned int& count = bsArr.n;  // src: GUESS (medium)
    void* recs[3];  // src: GUESS (medium)
    void* ptrs[3];  // src: GUESS (medium)
    unsigned long long ptrArg;  // src: GUESS (low)
    BS tmpStr;  // src: GUESS (low)
    BS keyStr;  // src: GUESS (low)
    Key k;
    char obj[0x170];
    unsigned int i;

    BSTArrayHeapAllocator_ctor(objs);
    BSTArrayBase_ctor(&count);
    memset(recs, 0, sizeof(recs));
    GetInstalledContentList(g_Main_Init_ptr, objs);
    i = 0;
    if (count) {
        do {
            Struct_140595b40_r* r = (Struct_140595b40_r*)((char*)objs[0] + (size_t)i * 0x88);
            fillKey(&k, (char*)r);
            bool keyEmpty = BSPlatform_ContentId_IsEmpty(&k);
            BSPlatform_ContentId_dtor(&k);
            if (!keyEmpty) {
                tmpStr.p = nullptr;
                tmpStr.n = 0;
                BSString_Clear(&tmpStr);
                fillKey(&k, (char*)r);
                GetContentIdPath(&k, &tmpStr);
                keyStr.p = nullptr;
                keyStr.n = 0;
                {
                    const char* s = (const char*)tmpStr.p;
                    if (!s) s = str_Empty_19;
                    BSString_Set_0d710(&keyStr, s, 0);
                }
                MarketplaceContent_ctor_bde20(obj, (long long*)&keyStr, nullptr, nullptr);
                bool useLookup = sub_14057fb10();
                void* rawName = r->name;
                if (useLookup) {
                    void* resolvedName = (void*)sub_140a68c40(g_Main_Init_ptr, (const char*)rawName);
                    void* finalName = resolvedName ? resolvedName : rawName;
                    BSStringT_Assign((MarketplaceContentEntry*)obj, (const char*)finalName);
                    void* fileRecord = sub_140a68e60(g_Main_Init_ptr, &k, rawName);
                    MarketplaceContent_SetFileRecord(obj, fileRecord);
                } else {
                    BSStringT_Assign((MarketplaceContentEntry*)obj, (const char*)rawName);
                    Rec* fileRecord = (Rec*)Rec_ctor_e7ac0(&k, &r->fileRecord);
                    MarketplaceContent_SetFileRecord(obj, fileRecord);
                }
                BSString_Assign_0d190(obj + 0x60, (const char*)r->unk78);
                MarketplaceContentEntry_SetSize((MarketplaceContentEntry*)obj, r->size);
                sub_1415bd850(obj, r->unk81);
                unsigned char enabled = (r->unk80 == 0 || r->unk81 != 0) ? 0 : 1;
                sub_1415bd860(obj, enabled);
                fillKey(&k, (char*)r);
                bool keyIsSet = BSPlatform_ContentId_IsSet_AndRelease(&k);
                char flagByte = obj[0xE6];
                if (!keyIsSet) flagByte = 1;
                obj[0xE6] = flagByte;
                if (recs[2] == recs[1]) {
                    vector_Emplace_reallocate_1de30(recs, (MarketplaceContent*)recs[1], (MarketplaceContent*)obj);
                } else {
                    MarketplaceContent_ctor((MarketplaceContent*)recs[1], obj);
                    recs[1] = (char*)recs[1] + 0x170;
                }
                MarketplaceContent_dtor_bdb80((MarketplaceContent*)obj);
                FreeBlockAndNull(&tmpStr);
            }
            ++i;
        } while (i < count);
    }

    memset(ptrs, 0, sizeof(ptrs));
    ptrArg = (unsigned long long)recs;
    vector_void_ptr_Emplace_reallocate(ptrs, nullptr, &ptrArg);
    BSPlatform_DispatchListenerEvent(0x35, ptrs, 0);
    Opaque_140595b40_oldPtrs* oldPtrs = (Opaque_140595b40_oldPtrs*)ptrs[0];  // src: GUESS (medium)
    if (oldPtrs) {
        void* q = oldPtrs;
        if (8 * ((((char*)ptrs[2] - (char*)ptrs[0]) >> 3)) >= 0x1000) {
            q = *(void**)((char*)oldPtrs - 8);
            if ((unsigned long long)((char*)oldPtrs - (char*)q - 8) > 0x1F)
                ((void (*)(void*, unsigned long long))import_invalid_parameter_noinfo_noreturn)(q, 8 * ((((char*)ptrs[2] - (char*)ptrs[0]) >> 3)) + 0x27);
        }
        operator_delete_sized(q);
        memset(ptrs, 0, sizeof(ptrs));
    }

    char* recData = (char*)recs[0];  // src: GUESS (medium)
    if (recData) {
        char* end = (char*)recs[1];
        if (recData != end) {
            char* cur = recData;
            do {
                MarketplaceContent_dtor_bdb80((MarketplaceContent*)cur);
                cur += 0x170;
            } while (cur != end);
            recData = (char*)recs[0];
        }
        char* q = recData;
        long long sz = (long long)((char*)recs[2] - recData) / 0x170;
        if ((unsigned long long)(0x170ULL * (unsigned long long)sz) >= 0x1000) {
            q = *(char**)(recData - 8);
            if ((unsigned long long)(recData - q - 8) > 0x1F)
                ((void (*)(void*, unsigned long long))import_invalid_parameter_noinfo_noreturn)(q, 0x170ULL * (unsigned long long)sz + 0x27);
        }
        operator_delete_sized(q);
        memset(recs, 0, sizeof(recs));
    }

    if (objs[0]) {
        if (count) {
            char* b = (char*)objs[0] + 0x50;
            unsigned n = count;
            do {
                BSFixedString_Release(b + 0x28);
                BSPlatform_ContentId_dtor(b);
                BSFixedString_Release(b - 0x10);
                FreeBlockAndNull_Member08(b - 0x28);
                BSPlatform_ContentId_dtor(b - 0x50);
                b += 0x88;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate(objs);
        count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&count);
    return BSTArrayHeapAllocator_dtor(objs);
}
