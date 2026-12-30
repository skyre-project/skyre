// name: BSPlatform::DispatchDeviceListEvent  // src: GUESS (confidence: low) (builds a 0xF8-entry array from a 0x198-stride table, then passes it to DispatchListenerEvent with a )
// Reconstruct sub_140587e10: builds an array of 0xF8-byte entries from a 0x198-stride table and dispatches via sub_1415bb460.
#include "types/Struct_140588720.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140587e10_i_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140587e10_i_2 {
    unsigned char _pad_0[0x58];
    unsigned char predicate[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140587e10_i_2) == 0x60, "Struct_140587e10_i_2 layout");
}

namespace {
// Struct_140587e10_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140587e10_base {
    unsigned char _pad_0[0xB8];
    unsigned char firstText[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140587e10_base) == 0xC0, "Struct_140587e10_base layout");
}

namespace {
// Struct_140587e10_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140587e10_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x190];
};
static_assert(sizeof(Struct_140587e10_unk00_el) == 0x198, "Struct_140587e10_unk00_el layout");
}

namespace {
// Struct_140587e10_i: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140587e10_i {
    unsigned char _pad_0[0x10];
    char* secondText;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x48];
    void* predicateRefs;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x130];
};
static_assert(sizeof(Struct_140587e10_i) == 0x198, "Struct_140587e10_i layout");
}

namespace {
// Struct_140587e10_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140587e10_v9 {
    unsigned char _pad_0[0xC0];
    void* controlBlock;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140587e10_v9) == 0xC8, "Struct_140587e10_v9 layout");
}

// Opaque_140587e10_pstr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140587e10_pstr;

namespace {
// Struct_140587e10_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140587e10_a2 {
    Struct_140587e10_unk00_el* records;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140587e10_a2) == 0x18, "Struct_140587e10_a2 layout");
}

namespace {
struct BSStr {
    char* data;
    unsigned int size;
    unsigned int pad;
};

struct PtrVec {
    unsigned long long* first;
    unsigned long long* last;
    unsigned long long* end;
};

struct Vec {
    char* first;
    char* last;
    char* end;
};

struct Rec {
    unsigned int d0;
    unsigned int d1;
    BSStr s1;
    BSStr s2;
};

struct Str {
    union {
        char buf[16];
        char* ptr;
    } u;
    unsigned long long size;
    unsigned long long cap;
};
}

extern "C" char DAT_141b58020[];
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" char* std_vector_Emplace_reallocate_1db90(void* v, void* where, const void* val);  // 14011db90
extern "C" char* sub_14011e180(void* self, const char* src);
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" long long MakeContentImageName(void* exc, unsigned char c, void* out);  // 14058a840
extern "C" void BSPlatform_BSUserContentCollection_FillRecord(void* a1, void* a2);  // 14058bd60
extern "C" long long MarketplaceContentCollection_GetOrCreate(void* a1);  // 14058c8b0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" void* sub_1415bf520(void* self, void* a2);
extern "C" void MarketplaceContentCollection_dtor_bfad0(void* self) noexcept;  // 1415bfad0
extern "C" char* MarketplaceContentCollection_ctor(void* record, void* nameSlot);  // 1415bfca0

namespace {
struct RefBlock {
    void** vtbl;
    volatile long uses;
    volatile long weaks;
};

struct SharedCheck {
    unsigned char (***ptr)(void*);  // an object, its first slot answers whether it is still valid
    RefBlock* ref;

    __forceinline ~SharedCheck() noexcept {
        RefBlock* r = ref;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                (*(void (**)(RefBlock*))r->vtbl)(r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    (*(void (**)(RefBlock*))((char*)r->vtbl + 8))(r);
                }
            }
        }
    }
};

struct AutoBSStr {
    BSStr s;
    __forceinline AutoBSStr(const char* src) {
        s.data = nullptr;
        s.size = 0;
        BSString_Set_0d710(&s, src ? src : str_Empty_19, 0);
    }
    __forceinline ~AutoBSStr() noexcept {
        FreeBlockAndNull(&s.data);
    }
};

struct TempRec {
    Rec r;
    __forceinline ~TempRec() noexcept {
        FreeBlockAndNull(&r.s2.data);
        FreeBlockAndNull(&r.s1.data);
    }
};

struct EntryObj {
    char buf[0xF8];
    __forceinline EntryObj(char** a2) {
        MarketplaceContentCollection_ctor(buf, a2);
    }
    __forceinline ~EntryObj() noexcept {
        MarketplaceContentCollection_dtor_bfad0(buf);
    }
};

struct StdStr {
    Str s;
    __forceinline StdStr() {
        s.size = 0;
        s.cap = 0xF;
        s.u.buf[0] = 0;
    }
    __forceinline ~StdStr() noexcept {
        if (s.cap >= 0x10) {
            size_t sz = s.cap + 1;
            char* p = s.u.ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *(char**)(p - 8);
                if ((size_t)(orig - p - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(p, sz);
        }
    }
};

struct AutoVec {
    Vec v;
    __forceinline AutoVec() {
        v.first = nullptr;
        v.last = nullptr;
        v.end = nullptr;
    }
    __forceinline ~AutoVec() noexcept {
        char* p = v.first;
        if (p) {
            char* e = v.last;
            if (p != e) {
                do {
                    MarketplaceContentCollection_dtor_bfad0(p);
                    p += 0xF8;
                } while (p != e);
                p = v.first;
            }
            size_t sz = (size_t)((v.end - p) / 0xF8) * 0xF8;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *(char**)(p - 8);
                if ((size_t)(orig - p - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(p, sz);
        }
    }
};

struct AutoPtrVec {
    PtrVec v;
    __forceinline AutoPtrVec() {
        v.first = nullptr;
        v.last = nullptr;
        v.end = nullptr;
    }
    __forceinline ~AutoPtrVec() noexcept {
        char* p = (char*)v.first;
        if (p) {
            size_t sz = (size_t)(((char*)v.end - p) >> 3) * 8;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *(char**)(p - 8);
                if ((size_t)(orig - p - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(p, sz);
            v.first = nullptr;
            v.last = nullptr;
            v.end = nullptr;
        }
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140587e10(unsigned int eventCode /* src: GUESS (low) */, Struct_140587e10_a2* recordList /* src: GUESS (low) */, int kind /* src: GUESS (low) */) {
    AutoVec vec;

    unsigned int count = recordList->count;
    Struct_140587e10_base* base = (Struct_140587e10_base*)(count ? (char*)recordList->records : nullptr);

    for (Struct_140587e10_i* i = (Struct_140587e10_i*)&base->firstText;; ++i) {
        unsigned int c = recordList->count;
        char* end = c ? (char*)(recordList->records)[c].unk00 : nullptr;
        Struct_140588720* item = (Struct_140588720*)((char*)i - 0xB8);  // src: GUESS (confidence: low) (read off the code: item -> Struct_140588720)
        if ((char*)item == end)
            break;

        Struct_140587e10_v9* resolved = (Struct_140587e10_v9*)MarketplaceContentCollection_GetOrCreate(item);

        Rec entryRecord;
        entryRecord.d0 = *(unsigned int*)((char*)i - 8);
        entryRecord.d1 = *(unsigned int*)((char*)i - 4);
        entryRecord.s1.data = nullptr;
        entryRecord.s1.size = 0;
        const char* src1 = *(const char**)i ? *(const char**)i : str_Empty_19;
        BSString_Set_0d710(&entryRecord.s1, src1, 0);

        entryRecord.s2.data = nullptr;
        entryRecord.s2.size = 0;
        const char* src2 = i->secondText ? (const char*)i->secondText : str_Empty_19;
        BSString_Set_0d710(&entryRecord.s2, src2, 0);

        AutoBSStr nameCopy(entryRecord.s2.data);
        BSPlatform_ContentId_dtor(&entryRecord);

        BSStr copyStr;
        copyStr.data = nullptr;
        copyStr.size = 0;
        BSString_Set_0d710(&copyStr, nameCopy.s.data ? nameCopy.s.data : str_Empty_19, 0);

        EntryObj entryHolder(&copyStr.data);
        BSPlatform_BSUserContentCollection_FillRecord(item, entryHolder.buf);

        RefBlock* r14_ref = (RefBlock*)resolved->controlBlock;
        if (r14_ref) {
            _InterlockedIncrement(&r14_ref->uses);
            r14_ref = (RefBlock*)resolved->controlBlock;
        }
        SharedCheck chk1{*(unsigned char (****)(void*))((long long)resolved + 0xB8), r14_ref};

        if (chk1.ptr && (**chk1.ptr)(chk1.ptr)) {
            RefBlock* rsi_ref = (RefBlock*)i->predicateRefs;
            if (rsi_ref) {
                _InterlockedIncrement(&rsi_ref->uses);
                rsi_ref = (RefBlock*)i->predicateRefs;
            }
            SharedCheck chk2{*(unsigned char (****)(void*))((Struct_140587e10_i_2*)i)->predicate, rsi_ref};

            if (!chk2.ptr || !(**chk2.ptr)(chk2.ptr)) {
                StdStr str;
                TempRec recordCopy;
                BSPlatform_ContentId_ContentId_Copy(&recordCopy.r, (char*)i - 8);
                MakeContentImageName(&recordCopy.r, 0x42, &str.s);
                Opaque_140587e10_pstr* pstr = (Opaque_140587e10_pstr*)((str.s.cap >= 0x10) ? (void*)str.s.u.ptr : (void*)&str.s);
                sub_1415bf520(entryHolder.buf, pstr);
            }
        }

        if (vec.v.end == vec.v.last) {
            std_vector_Emplace_reallocate_1db90(&vec.v, vec.v.last, entryHolder.buf);
        } else {
            sub_14011e180(vec.v.last, entryHolder.buf);
            vec.v.last += 0xF8;
        }
    }

    AutoPtrVec ptrVec;
    u64 widenedKind = (unsigned int)kind;
    vector_void_ptr_Emplace_reallocate(&ptrVec.v, nullptr, &widenedKind);

    unsigned long long vecPointer = (unsigned long long)&vec.v;
    if (ptrVec.v.end == ptrVec.v.last) {
        vector_void_ptr_Emplace_reallocate(&ptrVec.v, ptrVec.v.last, &vecPointer);
    } else {
        *ptrVec.v.last = vecPointer;
        ptrVec.v.last += 1;
    }

    // BSPlatform::DispatchListenerEvent (known name, comment only)
    BSPlatform_DispatchListenerEvent(eventCode, &ptrVec.v, 0);
}
