// name: BSPlatform::UpdateMarketplaceContent  // src: GUESS (confidence: medium) (builds MarketplaceContent via named ctor, stores into self, then dispatches listener event 2)
// Builds a 0x18-byte string/record from self fields, runs lookups and string assignments, then tears down a pointer vector.
#include "types/MarketplaceContent.h"
#include "types/MarketplaceContentRecord.h"
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names
struct MarketplaceContent;

namespace {
// Struct_1405882b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405882b0_self {
    unsigned char _pad_0[0xD0];
    unsigned int unkD0;                 // D0
    unsigned int unkD4;                 // D4
    unsigned long long unkD8;           // D8
    unsigned char _pad_E0[0x8];
    unsigned long long unkE8;           // E8
};
static_assert(sizeof(Struct_1405882b0_self) == 0xF0, "Struct_1405882b0_self layout");
}

struct BSStr;
struct PtrVec;
struct Rec;

extern "C" char DAT_141b58020[];

extern "C" void BSString_Clear(void* a);  // 14010c3b0
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80
extern "C" void* MarketplaceContent_ctor_bde20(char* self, long long* pooled);  // 1415bde20
extern "C" void BSPlatform_BSUserContent_FillMarketplaceContent(void* self, void* a);  // 14058b1d0
extern "C" void* MarketplaceContent_GetOrCreate(void* a);  // 14058c5e0
extern "C" char DAT_1417c8ed8[];   // api-ms-win-crt-runtime-l1-1-0.dll _invalid_parameter_noinfo_noreturn
typedef void (*sub_10000000000000188_fn)(void);
#define sub_10000000000000188 ((sub_10000000000000188_fn)*(void**)import_invalid_parameter_noinfo_noreturn)

namespace {
struct StrRec { char* s; unsigned c; };
// 0x28 record {ids; BSString @+8; BSString @+0x18}: sub_1405869a0 / sub_14125ad10 / sub_140584b00 use all of it
struct Obj24 { unsigned a; unsigned b; char* s; unsigned c; StrRec s2; };
struct DGuard {
    char buf[368];
    ~DGuard() { MarketplaceContent_dtor_bdb80((MarketplaceContent*)buf); }
};
struct CGuard {
    char* s;
    unsigned c;
    ~CGuard() { FreeBlockAndNull(&s); }
};
}

#define STEP(x) try { x; } catch (...) { throw; }

extern "C" void sub_1405882b0(MarketplaceContentRecord* self) {
    // scratch is reused: record copy {a,b,str}, then a plain string, then a zeroed pointer vector.
    union V9 {  // src: GUESS (medium) reused scratch slot
        Obj24 rec;
        StrRec str;
        void* vec[3];
    } scratch;  // src: GUESS (medium) reused scratch slot
    scratch.rec.a = self->unkD0;
    scratch.rec.b = self->unkD4;
    scratch.rec.s = 0;
    scratch.rec.c = 0;

    const char* srcStr = (char*)self->unkD8;  // src: GUESS (low) string source from self
    if (!srcStr) srcStr = str_Empty_19;
    STEP(BSString_Set_0d710((BSStr*)&scratch.rec.s, srcStr, 0));

    StrRec& strB = scratch.rec.s2;    // retail: the second string is v9+0x18 (rsp0-0x1b0)  // src: GUESS (medium) second string slot
    strB.s = 0;
    strB.c = 0;
    srcStr = (char*)self->contentId;
    if (!srcStr) srcStr = str_Empty_19;
    STEP(BSString_Set_0d710((BSStr*)&strB.s, srcStr, 0));

    MarketplaceContent* found = FindMarketplaceContent(&scratch);  // src: GUESS (low) lookup result
    BSPlatform_ContentId_dtor(&scratch);
    if (!found)
        MarketplaceContent_GetOrCreate(self);

    CGuard guardC;  // src: GUESS (medium) scope guard for string
    guardC.s = 0;
    guardC.c = 0;
    STEP(BSString_Clear((char*)&guardC));
    BSPlatform_ContentId_ContentId_Copy(&scratch, &self->unkD0);
    void* cursor = &scratch;  // src: GUESS (low) pointer cursor, overwritten below

    const char* strBSrc = strB.s;  // src: GUESS (low) string from second slot
    if (!strBSrc) strBSrc = str_Empty_19;
    STEP(BSString_Set_0d710((BSStr*)&guardC.s, strBSrc, 0));
    BSPlatform_ContentId_dtor(&scratch);

    scratch.str.s = 0;
    scratch.str.c = 0;
    const char* guardStr = guardC.s;  // src: GUESS (low) string from guard
    if (!guardStr) guardStr = str_Empty_19;
    BSString_Set_0d710(&scratch, guardStr, 0);

    DGuard guardD;  // src: GUESS (medium) scope guard for buffer
    STEP(MarketplaceContent_ctor_bde20(guardD.buf, (long long*)&scratch));
    BSPlatform_BSUserContent_FillMarketplaceContent(self, guardD.buf);

    memset(&scratch, 0, sizeof(scratch));
    cursor = guardD.buf;
    vector_void_ptr_Emplace_reallocate(&scratch, nullptr, &cursor);
    STEP(BSPlatform_DispatchListenerEvent(2, &scratch, 0));  // src: GUESS (low) BSPlatform::DispatchListenerEvent per known name

    if (scratch.vec[0]) {
        void* buf = scratch.vec[0];  // src: GUESS (low) buffer to free
        unsigned long long bytes = (unsigned long long)(((char*)scratch.vec[2] - (char*)scratch.vec[0]) >> 3) * 8;  // src: GUESS (low) byte size of vector
        if (bytes >= 0x1000) {
            bytes += 0x27;
            buf = *(void**)((char*)scratch.vec[0] - 8);
            if ((unsigned long long)((char*)scratch.vec[0] - (char*)buf - 8) > 0x1F)
                sub_10000000000000188();
        }
        STEP(operator_delete_sized(buf, bytes));
    }
}
