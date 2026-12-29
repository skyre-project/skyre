// name: AIMatcher_RunPathVisitor  // src: GUESS (confidence: low) (builds a stack visitor state, dispatches through matcher vtable+8, then calls vtable+0x18 on success)
#include <intrin.h>
// sub_141235440: builds a 3-object visitor state, runs the vtable-dispatched match, returns success flag.
#include <windows.h>
#include <emmintrin.h>

namespace {
// Struct_141235440_queryRecord: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141235440_queryRecord {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141235440_queryRecord) == 0x8, "Struct_141235440_queryRecord layout");
}

namespace {
// Struct_141235440_ctxBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141235440_ctxBase {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141235440_ctxBase) == 0x30, "Struct_141235440_ctxBase layout");
}

// Opaque_141234f40_cdata: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141234f40_cdata;

namespace {
// Struct_141235440_matcherVtbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141235440_matcherVtbl {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141235440_matcherVtbl) == 0x10, "Struct_141235440_matcherVtbl layout");
}

namespace {
// Struct_141235440_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141235440_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141235440_self) == 0x18, "Struct_141235440_self layout");
}

extern "C" void MovementAgentPathFollowerStandard_ctor_d25d0(void*);  // 1411d25d0
extern "C" char* ZeroInit_0x78(void* a);  // 141218830
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void EmptyDtor(void*);  // 141218890
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char MovementSelectIdleUtils_LargeDeltaIdleSelectorWorld_BuildSelectionData(void* a, void* b);  // 1412365f0
extern "C" void* BSTSingletonImplicit_QInstance_36cd0(void);  // 141236cd0
extern "C" unsigned int sub_141218bc0(void* a, void* b, void* c, void* d);
extern "C" long long DAT_143350a00;

namespace {
struct Guard23 {
    char d[0x90];
    Guard23() { ZeroInit_0x78(d); }
    ~Guard23() { EmptyDtor(d); }
};
}

extern "C" unsigned char sub_141235440(Struct_141235440_self* self /* src: GUESS (medium) */, char** matcher /* src: GUESS (low) */) {
    unsigned char success = 0;  // src: GUESS (high) returned flag
    // ONE retail object at rsp0-0x108: the 0x58 path object (ctor sub_1411d25d0 writes the BSFixedString at +0x58) + that 0x18 string block
    struct {
        char pathBuf[0x58];
        char resultBuf[24];
    } o21;
    char(&pathBuf)[0x58] = o21.pathBuf;  // src: GUESS (medium) path object filled by match
    char(&resultBuf)[24] = o21.resultBuf;  // src: GUESS (medium) string block released at exit
    {
        MovementAgentPathFollowerStandard_ctor_d25d0(&o21);
        Guard23 matchGuard;  // src: GUESS (medium) scope guard for match state
        Struct_141235440_ctxBase* ctxBase = (Struct_141235440_ctxBase*)MovementManager_pInstance;  // src: GUESS (low) global context pointer
        // splitlocal_fix: retail stack record rsp+0x20..0x6c {queryRecord +0x0, queryFlag +0xc, stackVecA +0x10, stackVecB +0x20, stackVecC +0x30, stackQword +0x40, stackFlag +0x48} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v13[0x0 + 0x50];
        using slf_v13_t0 = char[12];
        slf_v13_t0& queryRecord = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x0 + 0x0);  // src: GUESS (medium) query record out of BuildShapeQueryRecord
        static_assert(sizeof(slf_v13_t0) <= 0xc, "splitlocal_fix: queryRecord overruns its retail slot");
        using slf_v13_t1 = int;
        slf_v13_t1& queryFlag = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x0 + 0xc);  // src: GUESS (low) flag field of query record
        static_assert(sizeof(slf_v13_t1) <= 0x4, "splitlocal_fix: queryFlag overruns its retail slot");
        using slf_v13_t2 = __m128i;
        slf_v13_t2& stackVecA = *reinterpret_cast<slf_v13_t2*>(slf_v13 + 0x0 + 0x10);  // src: GUESS (low) zeroed stack vector
        static_assert(sizeof(slf_v13_t2) <= 0x10, "splitlocal_fix: stackVecA overruns its retail slot");
        using slf_v13_t3 = __m128i;
        slf_v13_t3& stackVecB = *reinterpret_cast<slf_v13_t3*>(slf_v13 + 0x0 + 0x20);  // src: GUESS (low) zeroed stack vector
        static_assert(sizeof(slf_v13_t3) <= 0x10, "splitlocal_fix: stackVecB overruns its retail slot");
        using slf_v13_t4 = __m128i;
        slf_v13_t4& stackVecC = *reinterpret_cast<slf_v13_t4*>(slf_v13 + 0x0 + 0x30);  // src: GUESS (low) zeroed stack vector
        static_assert(sizeof(slf_v13_t4) <= 0x10, "splitlocal_fix: stackVecC overruns its retail slot");
        using slf_v13_t5 = long long;
        slf_v13_t5& stackQword = *reinterpret_cast<slf_v13_t5*>(slf_v13 + 0x0 + 0x40);  // src: GUESS (low) zeroed qword
        static_assert(sizeof(slf_v13_t5) <= 0x8, "splitlocal_fix: stackQword overruns its retail slot");
        using slf_v13_t6 = int;
        slf_v13_t6& stackFlag = *reinterpret_cast<slf_v13_t6*>(slf_v13 + 0x0 + 0x48);  // src: GUESS (low) zeroed flag
        static_assert(sizeof(slf_v13_t6) <= 0x4, "splitlocal_fix: stackFlag overruns its retail slot");
        *(long long*)((Struct_141235440_queryRecord*)queryRecord)->unk04 = 0;
        queryFlag = 0;
        stackVecA = _mm_setzero_si128();
        stackVecB = _mm_setzero_si128();
        stackVecC = _mm_setzero_si128();
        stackQword = 0;
        stackFlag = 0;
        if (MovementSelectIdleUtils_LargeDeltaIdleSelectorWorld_BuildSelectionData(self, queryRecord)) {
            char* matcherVtbl = *matcher;  // src: GUESS (medium) matcher vtable pointer
            Opaque_141234f40_cdata* visitorState = (Opaque_141234f40_cdata*)BSTSingletonImplicit_QInstance_36cd0();  // src: GUESS (low) thread-local AI instance
            if ((*(unsigned char (**)(char**, char*, void*, char*))(matcherVtbl + 8))(matcher, queryRecord, visitorState, pathBuf)) {
                sub_141218bc0(matchGuard.d, pathBuf, self->unk10, self->unk08);
                success = 1;
                (*(void (**)(char**, char*, char*, char*))(*matcher + 0x18))(matcher, resultBuf, matchGuard.d, (char*)&ctxBase->unk28);
            }
        }
    }
    BSFixedString_Release(resultBuf);
    return success;  // src: GUESS (low)
}
