// name: bnet::Engine::Engine  // src: GUESS (confidence: high) (constructor of the bnet runtime/context object at a1. Builds a temporary 20-slot table from a2 (destroyed on exit), runs the base initializer)
// sub_1412f90a0: constructor of the bnet runtime/context object at a1.  Builds a temporary
// 20-slot table from a2 (destroyed on exit), runs the base initializer, sets up the user
// processor and job processor threads (via sub_141385700), seeds a Mersenne-Twister state
// (MT19937: 624 words, index 0x270) from Xtime_get_ticks and selects the job processor
// affinity mask from the thread-kind id at +0xd9c0.  Returns a1.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412f90a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f90a0_a1 {
    unsigned char _pad_0[0xB7B8];
    int unkB7B8;  // B7B8
    unsigned char _pad_B7BC[0x4];
    void* unkB7C0;  // B7C0
    unsigned char _pad_B7C8[0x10];
    void* unkB7D8;  // B7D8
    unsigned char _pad_B7E0[0x158];
    void* unkB938;                      // B938
    unsigned long long unkB940;         // B940
    int unkB948;                        // B948
    unsigned char _pad_B94C[0x4];
    long long unkB950;                  // B950
    unsigned char unkB958;              // B958
    unsigned char unkB959;              // B959
    unsigned char _pad_B95A[0x2];
    int unkB95C;                        // B95C
    int unkB960;                        // B960
    int unkB964;                        // B964
    unsigned int unkB968;               // B968
    unsigned char unkB96C[0x137C];      // B96C  src: SHAPE (embedded object: address only)
    int unkCCE8;                        // CCE8
    unsigned char _pad_CCEC[0x4];
    char* unkCCF0;                      // CCF0
    unsigned long long unkCCF8;         // CCF8
    unsigned char unkCD00[0x8];         // CD00  src: SHAPE (embedded object: address only)
    unsigned long long unkCD08;         // CD08
    unsigned long long unkCD10;         // CD10
    unsigned long long unkCD18;         // CD18
    unsigned long long unkCD20;         // CD20
    unsigned char _pad_CD28[0xB00];
    void* unkD828;  // D828
    unsigned char _pad_D830[0x10];
    void* unkD840;  // D840
    unsigned char _pad_D848[0x158];
    void* unkD9A0;                      // D9A0
    unsigned long long unkD9A8;         // D9A8
    int unkD9B0;                        // D9B0
    unsigned char _pad_D9B4[0x4];
    long long unkD9B8;                  // D9B8
    int unkD9C0;                        // D9C0
    unsigned char _pad_D9C4[0x4];
    long long unkD9C8;                  // D9C8
    unsigned char unkD9D0[0x48];        // D9D0  src: SHAPE (embedded object: address only)
    long long unkDA18;                  // DA18
    unsigned short unkDA20;             // DA20
    unsigned char _pad_DA22[0x6];
    unsigned long long unkDA28;  // DA28
};
static_assert(sizeof(Struct_1412f90a0_a1) == 0xDA30, "Struct_1412f90a0_a1 layout");
}

namespace {
// Struct_1412f90a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f90a0_a2 {
    unsigned char _pad_0[0xB7C0];
    int unkB7C0;  // B7C0
};
static_assert(sizeof(Struct_1412f90a0_a2) == 0xB7C4, "Struct_1412f90a0_a2 layout");
}

namespace {
// Struct_1412f90a0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f90a0_a4 {
    int unk00;                          // 00
    unsigned char unk04;                // 04
    unsigned char _pad_5[0x2B];
    int unk30;  // 30
    unsigned char _pad_34[0x114];
    int unk148;  // 148
    unsigned char _pad_14C[0x4];
    unsigned long long unk150;          // 150
    int unk158;                         // 158
    unsigned char _pad_15C[0x4];
    unsigned long long unk160;  // 160
};
static_assert(sizeof(Struct_1412f90a0_a4) == 0x168, "Struct_1412f90a0_a4 layout");
}

extern "C" void* bnet_ServerTable_ServerTable_FromSettings(char* a1, char* a2);  // 141383eb0
extern "C" void bnet_ServerAddress_dtor(char* a1);  // 1412f9f40
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void sub_141345670(char* self, void* servers, void* product, char* options, void* callable1, void* callable2);
extern "C" void* bnet_CompositeJob_ctor(void* self);  // 1412f8c30
extern "C" long long bnet_Thread_Start(void* self, unsigned long long affinity, int priority, const char* name);  // 141385700
extern "C" bool bnet_Thread_WaitUntilReady_B7C0(char* a1);  // 1412fd640
extern "C" bool bnet_Thread_WaitUntilReady_D828(char* a1);  // 1412fd520
extern "C" void* bnet_SharedMutex_ctor(void* lock);  // 1413821d0
extern "C" char* bnet_Utilities_GenerateUUID(char* self);  // 14133edd0
extern "C" void bnet_Client_AddEvent(char* self, int unk00, void* error, const void* text);  // 1413486a0
extern "C" long long crt_Xtime_get_ticks();  // 1415a6ede

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char vtbl_141ae65f8[];
extern "C" char vtbl_141ae6648[];
extern "C" char vtbl_141ae6658[];
extern "C" char vtbl_141ae66a8[];
extern "C" char vtbl_141ae6c30[];
extern "C" char DAT_141ae66d8[];
extern "C" char DAT_141ae66e8[];

namespace {
struct Tmp20 {
    alignas(16) char raw[0x55b0];
};
}

extern "C" char* sub_1412f90a0(Struct_1412f90a0_a1* a1, Struct_1412f90a0_a2* a2, void* product /* src: GUESS (medium) */, Struct_1412f90a0_a4* options /* src: GUESS (medium) */, void* a5, void* a6) {
    Tmp20 tmp;
    sub_141345670((char*)a1, bnet_ServerTable_ServerTable_FromSettings(tmp.raw, (char*)a2), product, (char*)options, a5, a6);
    CRT_EHVectorDestructorIterator(tmp.raw, 0x448, 0x14, (void (*)(void*))bnet_ServerAddress_dtor);

    a1->unkB7B8 = options->unk30;
    bnet_CompositeJob_ctor(&a1->unkB7C0);
    a1->unkB7C0 = vtbl_141ae65f8;
    a1->unkB7D8 = vtbl_141ae6648;

    int prio1 = options->unk158;
    unsigned long long aff1 = options->unk160;
    void** cb1 = (void**)g_bnet_ModDetails_dtor_pItem(0x18);
    cb1[0] = vtbl_141ae6c30;
    cb1[1] = (void*)bnet_Thread_WaitUntilReady_B7C0;
    cb1[2] = a1;
    a1->unkB938 = cb1;
    a1->unkB940 = 0;
    a1->unkB948 = 0;
    a1->unkB950 = bnet_Thread_Start(&a1->unkB938, aff1, prio1, str_BDKUserThread);
    a1->unkB958 = options->unk04;
    a1->unkB959 = 0;
    a1->unkB95C = options->unk00;
    a1->unkB960 = 0;

    unsigned int ticks = crt_Xtime_get_ticks();
    a1->unkCCE8 = -1;
    a1->unkB968 = ticks;
    {
        unsigned int i = 1;
        unsigned int* p = (unsigned int*)&a1->unkB96C;
        long long n = 0x26F;
        do {
            ticks = i + 0x6C078965u * (ticks ^ (ticks >> 0x1E));
            *p = ticks;
            ++i;
            ++p;
            --n;
        } while (n);
    }
    a1->unkB964 = 0x270;

    a1->unkCCF0 = (char*)a1;
    a1->unkCCF8 = 1;
    bnet_SharedMutex_ctor(&a1->unkCD00);
    a1->unkCD08 = 0;
    a1->unkCD10 = 0;
    a1->unkCD18 = 0;
    a1->unkCD20 = 0;

    bnet_CompositeJob_ctor(&a1->unkD828);
    a1->unkD828 = vtbl_141ae6658;
    a1->unkD840 = vtbl_141ae66a8;
    int prio2 = options->unk148;
    unsigned long long aff2 = options->unk150;
    void** cb2 = (void**)g_bnet_ModDetails_dtor_pItem(0x18);
    cb2[0] = vtbl_141ae6c30;
    cb2[1] = (void*)bnet_Thread_WaitUntilReady_D828;
    cb2[2] = a1;
    a1->unkD9A0 = cb2;
    a1->unkD9A8 = 0;
    a1->unkD9B0 = 0;
    a1->unkD9B8 = bnet_Thread_Start(&a1->unkD9A0, aff2, prio2, str_BDKQueueThread);
    a1->unkD9C0 = a2->unkB7C0;
    a1->unkD9C8 = -1;
    bnet_Utilities_GenerateUUID((char*)&a1->unkD9D0);
    a1->unkDA18 = crt_Xtime_get_ticks();
    a1->unkDA20 = 0;
    a1->unkDA28 = 0;

    void* t1 = (void*)a1->unkB950;
    if (t1)
        bnet_Client_AddEvent((char*)a1, 3, t1, "User Processor thread creation failed");
    void* t2 = (void*)a1->unkD9B8;
    if (t2)
        bnet_Client_AddEvent((char*)a1, 3, t2, "Job Processor thread creation failed");

    switch (a1->unkD9C0) {
    case 1:
    case 8:
        a1->unkD9C8 = -1;
        break;
    case 2:
    case 6:
        a1->unkD9C8 = 0x233;
        break;
    case 3:
    case 7:
        a1->unkD9C8 = 0x230;
        break;
    case 4:
        a1->unkD9C8 = 0x232;
        break;
    case 5:
        a1->unkD9C8 = 0x231;
        break;
    default:
        break;
    }
    return (char*)a1;
}
