// name: BSResource::EnsureGlobalsInitialized  // src: GUESS (confidence: low) (lazy one-time guard on global block, sets vtables and zeroes fields, sub_140ecf900 called first)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14063bcf0_DAT_143230100: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063bcf0_DAT_143230100 {
    void* instance;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* appResourceCachingManagerVtbl;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x10];
    unsigned char unk38[0x4];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x4];           // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x4];           // 40  src: SHAPE (embedded object: address only)
    unsigned int unk44;                 // 44
    void* unk48;                        // 48
    long long unk50;                    // 50
    long long unk58;                    // 58
    unsigned char _pad_60[0x8];
    unsigned char unk68[0x4];           // 68  src: SHAPE (embedded object: address only)
    unsigned char unk6C[0x4];           // 6C  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x4];           // 70  src: SHAPE (embedded object: address only)
    unsigned int unk74;                 // 74
    void* unk78;                        // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    unsigned char _pad_90[0xC];
    unsigned char unk9C[0x8];           // 9C  src: SHAPE (embedded object: address only)
    unsigned int unkA4;                 // A4
    void* unkA8;                        // A8
    unsigned char _pad_B0[0x8];
    long long unkB8;                    // B8
    unsigned int unkC0;                 // C0
    unsigned char _pad_C4[0x4C];
    long long unk110;                   // 110
    unsigned int unk118;                // 118
    unsigned char _pad_11C[0x4];
    long long unk120;                   // 120
    long long unk128;                   // 128
    unsigned int unk130;                // 130
    unsigned char unk134[0x8];          // 134  src: SHAPE (embedded object: address only)
    unsigned short unk13C;              // 13C
    unsigned char unk13E;               // 13E
    unsigned char _pad_13F[0x1];
};
static_assert(sizeof(Struct_14063bcf0_DAT_143230100) == 0x140, "Struct_14063bcf0_DAT_143230100 layout");
}
extern "C" void ResortPendingEntries_On();  // 140ecf900
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char DAT_143230100[];
extern "C" char DAT_143230208[];
extern "C" char DAT_14190c8f8[];
extern "C" char DAT_14190c910[];
extern "C" char DAT_14190c928[];
extern "C" char unk_1420B56DC[];
extern "C" char unk_1420B56D8[];
extern "C" char unk_1420B56D4[];

// Lazy one-time initializer for the global singleton block at DAT_143230100 (fields at +0x10..+0x13e;
// +0x108 is the DAT_143230208 array header passed to sub_140ce0970).
extern "C" void sub_14063bcf0() {
    try {
        ResortPendingEntries_On();
        if (((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->instance == 0) {
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->instance = (char*)&((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->appResourceCachingManagerVtbl;  // &DAT_143230110
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->appResourceCachingManagerVtbl = AppResourceCaching_Manager_vftable;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk18 = AppResourceCaching_Manager_vftable_BSTEventSink;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk20 = AppResourceCaching_Manager_vftable_BSTEventSink_2;
            *(long long*)((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk38 = 0;
            *(long long*)((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk40 = 0;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk50 = 0;
            *(long long*)((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk3C = 0;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk44 = 0;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk48 = unk_1420B56DC;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk58 = 0;
            *(long long*)((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk68 = 0;
            *(long long*)((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk70 = 0;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk80 = 0;
            *(long long*)((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk6C = 0;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk74 = 0;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk78 = unk_1420B56D8;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk88 = 0;
            *(long long*)((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk9C = 0;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unkA4 = 0;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unkA8 = unk_1420B56D4;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unkB8 = 0;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unkC0 = 0x80000000u;
            BSTArrayBase_ctor(g_BSResource_EnsureGlobalsInitialized_BSTArrayBase);
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk110 = 0;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk118 = 0;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk120 = 0;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk128 = 0;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk130 = 0xFFFFFFFFu;
            *(long long*)((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk134 = 0;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk13C = 0;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->unk13E = 0;
            ((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->instance = (char*)&((Struct_14063bcf0_DAT_143230100*)g_pBSTEventSink)->appResourceCachingManagerVtbl;  // &DAT_143230110
        }
    } catch (...) {
        throw;
    }
}
