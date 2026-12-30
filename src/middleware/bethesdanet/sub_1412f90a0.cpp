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
    void* userJob;  // B7C0  src: GUESS (medium)
    unsigned char _pad_B7C8[0x10];
    void* unkB7D8;  // B7D8
    unsigned char _pad_B7E0[0x158];
    void* userThreadFunc;                      // B938  src: GUESS (medium)
    unsigned long long unkB940;         // B940
    int unkB948;                        // B948
    unsigned char _pad_B94C[0x4];
    long long userThreadError;                  // B950  src: GUESS (medium)
    unsigned char unkB958;              // B958
    unsigned char unkB959;              // B959
    unsigned char _pad_B95A[0x2];
    int unkB95C;                        // B95C
    int unkB960;                        // B960
    int randomIndex;                        // B964  src: GUESS (medium)
    unsigned int ticks;               // B968  src: GUESS (low)
    unsigned char randomState[0x137C];      // B96C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unkCCE8;                        // CCE8
    unsigned char _pad_CCEC[0x4];
    char* owner;                      // CCF0  src: GUESS (low)
    unsigned long long unkCCF8;         // CCF8
    unsigned char lock[0x8];         // CD00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unkCD08;         // CD08
    unsigned long long unkCD10;         // CD10
    unsigned long long unkCD18;         // CD18
    unsigned long long unkCD20;         // CD20
    unsigned char _pad_CD28[0xB00];
    void* queueJob;  // D828  src: GUESS (medium)
    unsigned char _pad_D830[0x10];
    void* unkD840;  // D840
    unsigned char _pad_D848[0x158];
    void* queueThreadFunc;                      // D9A0  src: GUESS (medium)
    unsigned long long unkD9A8;         // D9A8
    int unkD9B0;                        // D9B0
    unsigned char _pad_D9B4[0x4];
    long long queueThreadError;                  // D9B8  src: GUESS (medium)
    int unkD9C0;                        // D9C0
    unsigned char _pad_D9C4[0x4];
    long long unkD9C8;                  // D9C8
    unsigned char uuid[0x48];        // D9D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long startTicks;                  // DA18  src: GUESS (medium)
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
    int queuePriority;  // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x4];
    unsigned long long queueAffinity;          // 150  src: GUESS (medium)
    int userPriority;                         // 158  src: GUESS (medium)
    unsigned char _pad_15C[0x4];
    unsigned long long userAffinity;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f90a0_a4) == 0x168, "Struct_1412f90a0_a4 layout");
}

extern "C" void* bnet_ServerTable_ServerTable_FromSettings(char* dest, char* source);  // 141383eb0
extern "C" void bnet_ServerAddress_dtor(char* self);  // 1412f9f40
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void sub_141345670(char* self, void* servers, void* product, char* options, void* callable1, void* callable2);
extern "C" void* bnet_CompositeJob_ctor(void* self);  // 1412f8c30
extern "C" long long bnet_Thread_Start(void* self, unsigned long long affinity, int priority, const char* name);  // 141385700
extern "C" bool bnet_Thread_WaitUntilReady_B7C0(char* self);  // 1412fd640
extern "C" bool bnet_Thread_WaitUntilReady_D828(char* self);  // 1412fd520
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

extern "C" char* sub_1412f90a0(Struct_1412f90a0_a1* self /* src: GUESS (medium) */, Struct_1412f90a0_a2* settings /* src: GUESS (medium) */, void* product /* src: GUESS (medium) */, Struct_1412f90a0_a4* options /* src: GUESS (medium) */, void* firstCallable /* src: GUESS (medium) */, void* secondCallable /* src: GUESS (medium) */) {
    Tmp20 tmp;
    sub_141345670((char*)self, bnet_ServerTable_ServerTable_FromSettings(tmp.raw, (char*)settings), product, (char*)options, firstCallable, secondCallable);
    CRT_EHVectorDestructorIterator(tmp.raw, 0x448, 0x14, (void (*)(void*))bnet_ServerAddress_dtor);

    self->unkB7B8 = options->unk30;
    bnet_CompositeJob_ctor(&self->userJob);
    self->userJob = vtbl_141ae65f8;
    self->unkB7D8 = vtbl_141ae6648;

    int prio1 = options->userPriority;
    unsigned long long aff1 = options->userAffinity;
    void** cb1 = (void**)g_bnet_ModDetails_dtor_pItem(0x18);
    cb1[0] = vtbl_141ae6c30;
    cb1[1] = (void*)bnet_Thread_WaitUntilReady_B7C0;
    cb1[2] = self;
    self->userThreadFunc = cb1;
    self->unkB940 = 0;
    self->unkB948 = 0;
    self->userThreadError = bnet_Thread_Start(&self->userThreadFunc, aff1, prio1, str_BDKUserThread);
    self->unkB958 = options->unk04;
    self->unkB959 = 0;
    self->unkB95C = options->unk00;
    self->unkB960 = 0;

    unsigned int ticks = crt_Xtime_get_ticks();
    self->unkCCE8 = -1;
    self->ticks = ticks;
    {
        unsigned int i = 1;
        unsigned int* p = (unsigned int*)&self->randomState;
        long long n = 0x26F;
        do {
            ticks = i + 0x6C078965u * (ticks ^ (ticks >> 0x1E));
            *p = ticks;
            ++i;
            ++p;
            --n;
        } while (n);
    }
    self->randomIndex = 0x270;

    self->owner = (char*)self;
    self->unkCCF8 = 1;
    bnet_SharedMutex_ctor(&self->lock);
    self->unkCD08 = 0;
    self->unkCD10 = 0;
    self->unkCD18 = 0;
    self->unkCD20 = 0;

    bnet_CompositeJob_ctor(&self->queueJob);
    self->queueJob = vtbl_141ae6658;
    self->unkD840 = vtbl_141ae66a8;
    int prio2 = options->queuePriority;
    unsigned long long aff2 = options->queueAffinity;
    void** cb2 = (void**)g_bnet_ModDetails_dtor_pItem(0x18);
    cb2[0] = vtbl_141ae6c30;
    cb2[1] = (void*)bnet_Thread_WaitUntilReady_D828;
    cb2[2] = self;
    self->queueThreadFunc = cb2;
    self->unkD9A8 = 0;
    self->unkD9B0 = 0;
    self->queueThreadError = bnet_Thread_Start(&self->queueThreadFunc, aff2, prio2, str_BDKQueueThread);
    self->unkD9C0 = settings->unkB7C0;
    self->unkD9C8 = -1;
    bnet_Utilities_GenerateUUID((char*)&self->uuid);
    self->startTicks = crt_Xtime_get_ticks();
    self->unkDA20 = 0;
    self->unkDA28 = 0;

    void* t1 = (void*)self->userThreadError;
    if (t1)
        bnet_Client_AddEvent((char*)self, 3, t1, "User Processor thread creation failed");
    void* t2 = (void*)self->queueThreadError;
    if (t2)
        bnet_Client_AddEvent((char*)self, 3, t2, "Job Processor thread creation failed");

    switch (self->unkD9C0) {
    case 1:
    case 8:
        self->unkD9C8 = -1;
        break;
    case 2:
    case 6:
        self->unkD9C8 = 0x233;
        break;
    case 3:
    case 7:
        self->unkD9C8 = 0x230;
        break;
    case 4:
        self->unkD9C8 = 0x232;
        break;
    case 5:
        self->unkD9C8 = 0x231;
        break;
    default:
        break;
    }
    return (char*)self;
}
