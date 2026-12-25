// name: PopulateFromParsedSource  // src: GUESS (confidence: low) (copies strings, arrays and records from source struct into self, with dedupe and a mode-to-enum mapp)
// Reconstructs sub_141279fa0 (copies/populates a configuration/package descriptor from a parsed source structure)
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141279fa0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141279fa0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_141279fa0_data_el) == 0x10, "Struct_141279fa0_data_el layout");
}

// Opaque_141279fa0_r_ea: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141279fa0_r_ea;

namespace {
// Struct_141279fa0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141279fa0_a1 {
    unsigned char _pad_0[0xB0];
    int unkB0;  // B0
    unsigned char _pad_B4[0x24];
    unsigned char unkD8;  // D8
    unsigned char _pad_D9[0x2];
    unsigned char unkDB;                // DB
    unsigned char unkDC;                // DC
    unsigned char unkDD;                // DD
    unsigned char unkDE;                // DE
    unsigned char unkDF;                // DF
    unsigned char unkE0;                // E0
    unsigned char _pad_E1[0x1];
    unsigned char unkE2;                // E2
    unsigned char unkE3;                // E3
    unsigned char unkE4;                // E4
    unsigned char unkE5;                // E5
    unsigned char _pad_E6[0x2];
    unsigned int unkE8;                 // E8
    unsigned int unkEC;                 // EC
    unsigned long long unkF0;           // F0
    unsigned long long unkF8;           // F8
    unsigned char _pad_100[0x80];
    unsigned char unk180;  // 180
    unsigned char _pad_181[0x7];
};
static_assert(sizeof(Struct_141279fa0_a1) == 0x188, "Struct_141279fa0_a1 layout");
}

namespace {
// Struct_141279fa0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141279fa0_v2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x138];         // 20
    void* unk158;                       // 158
    unsigned char _pad_160[0x8];
    void* unk168;  // 168
    unsigned char _pad_170[0x8];
    unsigned char unk178[0x40];         // 178
    void* unk1B8;                       // 1B8
    unsigned char _pad_1C0[0x8];
    void* unk1C8;  // 1C8
    unsigned char _pad_1D0[0x8];
    unsigned char unk1D8[0x100];        // 1D8
    void* unk2D8;                       // 2D8
    unsigned char _pad_2E0[0x8];
    void* unk2E8;  // 2E8
    unsigned char _pad_2F0[0x8];
    unsigned char unk2F8[0x220];        // 2F8
    unsigned int unk518;                // 518
    unsigned char unk51C;               // 51C
    unsigned char unk51D;               // 51D
    unsigned char unk51E;               // 51E
    unsigned char unk51F;               // 51F
    unsigned char unk520;               // 520
    unsigned char unk521;               // 521
    unsigned char unk522;               // 522
    unsigned char unk523;               // 523
    unsigned char unk524;               // 524
    unsigned char unk525;               // 525
    unsigned char unk526;               // 526
    unsigned char _pad_527[0x1];
    void* unk528;  // 528
    unsigned char _pad_530[0x8];
    void* unk538;  // 538
    unsigned char _pad_540[0x8];
    unsigned char unk548[0x28];         // 548
    void* unk570;                       // 570
    unsigned char _pad_578[0x8];
    void* unk580;  // 580
    unsigned char _pad_588[0x8];
    unsigned char unk590[0x130];        // 590
    unsigned long long unk6C0;          // 6C0
    unsigned long long unk6C8;          // 6C8
    unsigned char unk6D0;               // 6D0
    unsigned char _pad_6D1[0x17];
    void* unk6E8;                       // 6E8
    void* unk6F0;                       // 6F0
    unsigned char _pad_6F8[0x8];
    unsigned long long unk700;          // 700
    unsigned char unk708[0x180];        // 708
    void* unk888;                       // 888
    void* unk890;                       // 890
    unsigned char _pad_898[0x8];
    unsigned long long unk8A0;          // 8A0
    uint64_t unk8A8;                    // 8A8
    unsigned char _pad_8B0[0x40];
    unsigned char unk8F0[0x5A8];        // 8F0
    void* unkE98;                       // E98
    void* unkEA0;                       // EA0
    unsigned char _pad_EA8[0x8];
    void* unkEB0;                       // EB0
    void* unkEB8;                       // EB8
    unsigned char _pad_EC0[0x8];
    unsigned long long unkEC8;  // EC8
};
static_assert(sizeof(Struct_141279fa0_v2) == 0xED0, "Struct_141279fa0_v2 layout");
}

namespace {
// Struct_141279fa0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141279fa0_v3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08
    unsigned char unk18[0x10];          // 18
    unsigned char unk28[0x10];          // 28
    unsigned char unk38[0x10];          // 38
    unsigned char unk48[0x40];          // 48
    unsigned char unk88[0x28];          // 88
    int unkB0;                          // B0
    unsigned char _pad_B4[0x24];
    unsigned char unkD8;  // D8
    unsigned char _pad_D9[0x2];
    unsigned char unkDB;                // DB
    unsigned char unkDC;                // DC
    unsigned char unkDD;                // DD
    unsigned char unkDE;                // DE
    unsigned char unkDF;                // DF
    unsigned char unkE0;                // E0
    unsigned char _pad_E1[0x1];
    unsigned char unkE2;                // E2
    unsigned char unkE3;                // E3
    unsigned char unkE4;                // E4
    unsigned char unkE5;                // E5
    unsigned char _pad_E6[0x2];
    unsigned int unkE8;                 // E8
    unsigned int unkEC;                 // EC
    unsigned long long unkF0;           // F0
    unsigned long long unkF8;           // F8
    unsigned char unk100[0x38];         // 100
    unsigned char unk138[0x18];         // 138
    unsigned char unk150[0x18];         // 150
    unsigned char unk168[0x18];         // 168
    unsigned char unk180[0x1];          // 180 only its address is used: extent unknown
};
static_assert(sizeof(Struct_141279fa0_v3) == 0x188, "Struct_141279fa0_v3 layout");
}

namespace {
struct BSStr {
    char* data;
    unsigned int size;
    unsigned int cap;
};

struct Rec {
    unsigned int d[10];
};

struct Arr {
    Struct_141279fa0_data_el* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* arr;
};
}  // namespace

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void* std_shared_ptr_assign_8eec0(void** a1, void** a2);  // 14058eec0
extern "C" int* BSPlatform_ContentId_assign(int* dst, int* src);  // 14058ef50
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void sub_140ce80e0(char* a, __int64 aw2, __int64 aw3, __int64 aw4);
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" unsigned int* BSPlatform_ContentId_ctor_5b430(unsigned int* a1, const char* a2);  // 14125b430
extern "C" int* sub_14125b580(int* a1, char* a2);
extern "C" void BSPlatform_BSUserContent_Reset_75330(char* a1);  // 141275330
extern "C" void BSPlatform_ContentTable_SetEntry(void* a1, Rec* a2, void* a3, const char* a4, Arr* a5);  // 141277cd0
extern "C" void CopyTrimmedText_7b1e0(char* Source, BSStr* a2);  // 14127b1e0
extern "C" unsigned int sub_1412b4530(uint64_t a1);
extern "C" void** BSTSmartPointer_assign_MakeShared(void** a1, long long a2);  // 1412ea760

namespace {
struct Temp580 {
    int buf[10];
    __forceinline Temp580(char* s) { sub_14125b580(buf, s); }
    __forceinline ~Temp580() { BSPlatform_ContentId_dtor((char*)buf); }
};

struct PtrGuard {
    char* p;
    __forceinline ~PtrGuard() { BSPlatform_ContentId_dtor(p); }
};

struct AllocFunc : IAllocatorFunctor {
    __forceinline AllocFunc(void* a) {
        vtbl = vtbl_1417e16e8;
        arr = a;
    }
    __forceinline ~AllocFunc() {
        vtbl = vtbl_1417e1408;
    }
};

struct SharedPtrPair {
    void* ptr;
    volatile long* ref;
};
}  // namespace

extern "C" void sub_141279fa0(Struct_141279fa0_a1* a1, Struct_141279fa0_v2* a2) {
    Struct_141279fa0_v2* v2 = a2;
    Struct_141279fa0_v3* v3 = (Struct_141279fa0_v3*)a1;

    BSPlatform_BSUserContent_Reset_75330((char*)a1);
    sub_140ce80e0((char*)&v3->unk88, 0, 0, 0);

    char* s0 = (char*)v2->unk158;
    if ((char*)v2->unk168 == s0)
        s0 = (char*)&v2->unk178;
    CopyTrimmedText_7b1e0(s0, (BSStr*)&v3->unk08);

    const char* s1 = (const char*)v2->unk1B8;
    if ((const char*)v2->unk1C8 == s1)
        s1 = (char*)&v2->unk1D8;
    BSString_Set_0d710((BSStr*)&v3->unk18, s1, 0);

    const char* s2 = (const char*)v2->unk2D8;
    if ((const char*)v2->unk2E8 == s2)
        s2 = (char*)&v2->unk2F8;
    BSString_Set_0d710((BSStr*)&v3->unk28, s2, 0);

    const char* s3 = (const char*)v2->unk570;
    if ((const char*)v2->unk580 == s3)
        s3 = (char*)&v2->unk590;
    BSString_Set_0d710((BSStr*)&v3->unk38, s3, 0);

    const char* s4 = (const char*)v2->unk528;
    if ((const char*)v2->unk538 == s4)
        s4 = (char*)&v2->unk548;
    BSString_Set_0d710((BSStr*)&v3->unk48, s4, 0);

    char* s5 = (char*)v2->unk00;
    if ((char*)v2->unk10 == s5)
        s5 = (char*)&v2->unk20;
    {
        Temp580 t(s5);
        BSPlatform_ContentId_assign(&v3->unkB0, t.buf);
    }

    v3->unkD8 = v2->unk522;
    v3->unkF0 = (int64_t)v2->unk6C0 / 10000000LL;
    int64_t t_val = v2->unk6D0 ? (int64_t)v2->unk6C8 : 0LL;
    v3->unkF8 = t_val / 10000000LL;

    v3->unkDC = v2->unk526;
    v3->unkDD = v2->unk525;
    v3->unkE8 = v2->unk518;
    v3->unkDE = v2->unk51C;
    v3->unkDF = v2->unk51D;
    v3->unkDB = v2->unk51E;
    v3->unkE0 = v2->unk51F;
    v3->unkE2 = v2->unk520;
    v3->unkE3 = v2->unk521;
    v3->unkE4 = v2->unk523;
    v3->unkE5 = v2->unk524;

    char* p6e8 = (char*)v2->unk6E8;
    if (p6e8 == (char*)v2->unk6F0)
        p6e8 = (char*)&v2->unk708;
    char* p6e8_end = p6e8 + 0x60 * (v2->unk700);
    if (p6e8 != p6e8_end) {
        Arr* arr180 = (Arr*)&v3->unk180;
        do {
            unsigned idx;
            {
                AllocFunc af(arr180);
                idx = BSTArrayBase_AddUninitialized(&arr180->size, &af, arr180->cap, 0x10u);
            }
            if (idx != 0xFFFFFFFFu) {
                BSStr* elem = (BSStr*)(arr180->data)[idx].unk00;
                elem->data = nullptr;
                elem->size = 0;
                BSString_Set_0d710(elem, p6e8 + 0x10, 0);
            }
            p6e8 += 0x60;
        } while (p6e8 != p6e8_end);
    }

    uint64_t* p888 = (uint64_t*)v2->unk888;
    if (p888 == (uint64_t*)v2->unk890)
        p888 = &v2->unk8A8;
    uint64_t* p888_end = p888 + v2->unk8A0;
    if (p888 != p888_end) {
        Arr* arr168 = (Arr*)&v3->unk168;
        do {
            unsigned int val = sub_1412b4530(*p888);
            unsigned int sz = arr168->size;
            unsigned int* cur = sz ? (unsigned int*)arr168->data : nullptr;
            for (;;) {
                unsigned int* end = sz ? ((unsigned int*)arr168->data + sz) : nullptr;
                if (cur == end) {
                    unsigned idx;
                    {
                        AllocFunc af(arr168);
                        idx = BSTArrayBase_AddUninitialized(&arr168->size, &af, arr168->cap, 4u);
                    }
                    if (idx != 0xFFFFFFFFu)
                        ((unsigned int*)arr168->data)[idx] = val;
                    break;
                }
                if (*cur == val)
                    break;
                ++cur;
            }
            ++p888;
        } while (p888 != p888_end);
    }

    char* pe98 = (char*)v2->unkE98;
    int64_t diff1 = (char*)v2->unkEA0 - pe98;
    char* pe98_end = pe98 + 0xe0 * (diff1 / 0xe0);
    if (pe98 != pe98_end) {
        char* rdi = pe98 + 0xb8;
        do {
            const char* s_a = *(const char**)(rdi - 0x20);
            const char* rdx = (*(const char**)(rdi - 0x10) != s_a) ? s_a : rdi;
            void* r12 = *(void**)(rdi - 0x28);
            const char* r14 = *(const char**)(rdi - 0x70);
            if (*(const char**)(rdi - 0x60) == r14)
                r14 = rdi - 0x50;
            Rec tmpSrc;
            Rec tmpDst;
            {
                PtrGuard pg{(char*)BSPlatform_ContentId_ctor_5b430(tmpSrc.d, rdx)};
                Rec* r = BSPlatform_ContentId_ContentId_Copy(&tmpDst, (const Rec*)pg.p);
                BSPlatform_ContentTable_SetEntry(v3, r, r12, r14, (Arr*)&v3->unk138);
            }
            pe98 += 0xe0;
            rdi += 0xe0;
        } while (pe98 != pe98_end);
    }

    char* peb0 = (char*)v2->unkEB0;
    int64_t diff2 = (char*)v2->unkEB8 - peb0;
    char* peb0_end = peb0 + 0xe0 * (diff2 / 0xe0);
    if (peb0 != peb0_end) {
        char* rdi = peb0 + 0xb8;
        do {
            const char* s_a = *(const char**)(rdi - 0x20);
            const char* rdx = (*(const char**)(rdi - 0x10) != s_a) ? s_a : rdi;
            void* r12 = *(void**)(rdi - 0x28);
            const char* r14 = *(const char**)(rdi - 0x70);
            if (*(const char**)(rdi - 0x60) == r14)
                r14 = rdi - 0x50;
            Rec tmpSrc;
            Rec tmpDst;
            {
                PtrGuard pg{(char*)BSPlatform_ContentId_ctor_5b430(tmpSrc.d, rdx)};
                Rec* r = BSPlatform_ContentId_ContentId_Copy(&tmpDst, (const Rec*)pg.p);
                BSPlatform_ContentTable_SetEntry(v3, r, r12, r14, (Arr*)&v3->unk150);
            }
            peb0 += 0xe0;
            rdi += 0xe0;
        } while (peb0 != peb0_end);
    }

    SharedPtrPair sp;
    Opaque_141279fa0_r_ea* r_ea = (Opaque_141279fa0_r_ea*)BSTSmartPointer_assign_MakeShared(&sp.ptr, (long long)(&v2->unk8F0));
    std_shared_ptr_assign_8eec0((void**)&v3->unk100, (void**)r_ea);
    volatile long* ref = sp.ref;
    if (ref) {
        if (_InterlockedExchangeAdd(ref + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(uint64_t*)ref))(ref);
            if (_InterlockedExchangeAdd(ref + 3, -1) == 1) {
                (*(void (**)(volatile long*))(*(uint64_t*)ref + 8))(ref);
            }
        }
    }

    uint64_t mode = v2->unkEC8;
    if (mode == 2) {
        v3->unkEC = 2;
    } else if (mode == 3) {
        v3->unkEC = 3;
    } else if (mode == 4) {
        v3->unkEC = 4;
    } else if (mode == 5) {
        v3->unkEC = 5;
    } else {
        v3->unkEC = 1;
    }
}
