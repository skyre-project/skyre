// name: IsInSameCurrentLocAsRefAlias_Condition  // src: EXE (script command table entry 14208a750 "IsInSameCurrentLocAsRefAlias": its condition function)
// sub_14033aad0: ref-alias same-location check; writes 0/1.0 to *a4, returns true.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BGSKeyword.h"
#include "types/TESQuest.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_release_ref_a0_11: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_ref_a0_11 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
struct BGSKeyword;
struct TESObjectREFR;

namespace {
// Struct_14033aad0_curRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033aad0_curRef {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14033aad0_curRef) == 0x2C, "Struct_14033aad0_curRef layout");
}

namespace {
// Struct_14033aad0_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033aad0_threadData {
    unsigned char _pad_0[0x600];
    char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x1F];
    void* scopeQuest;  // 620  // src: LE_MAP (Script::pScopeQuest)
};
static_assert(sizeof(Struct_14033aad0_threadData) == 0x628, "Struct_14033aad0_threadData layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" bool CompareRefFilteredCurrentLocations(TESObjectREFR* a, TESObjectREFR* b, BGSKeyword* c);  // 140340650
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431dfb70;

namespace {
// Drops one reference at +0x28; the last release calls vtbl slot 1 on the object at +0x20.
__forceinline void release_ref(char* rc /* src: GUESS (low) */) {
    char* o = (char*)&((Struct_release_ref_a0_11*)rc)->unk20[0];
    if (((_InterlockedExchangeAdd((volatile long*)&((Struct_release_ref_a0_11*)rc)->unk28[0], -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)o)->DeleteThis();
}
// Owns one reference to a ref-counted object; released on scope exit.
struct RefHolder {
    char* p;
    RefHolder() : p(0) {}
    ~RefHolder() {
        if (p) release_ref(p);
    }
};
}

extern "C" bool sub_14033aad0(TESObjectREFR* self /* src: GUESS (medium) */, unsigned aliasId /* src: GUESS (medium) */, BGSKeyword* other /* src: GUESS (low) */, double* outResult /* src: GUESS (medium) */) {
    RefHolder aliasRefHolder;  // src: GUESS (medium) (holds the alias ref resolved below)
    unsigned globalHandle;  // src: GUESS (low)
    unsigned refHandle[2];  // src: GUESS (medium)
    Struct_14033aad0_curRef* curRef;  // src: GUESS (medium)
    *((unsigned long long*)outResult) = 0;
    globalHandle = BSUntypedPointerHandle_16_10_hNull;
    aliasRefHolder.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&globalHandle, &aliasRefHolder.p);
    Struct_14033aad0_threadData* threadData = (Struct_14033aad0_threadData*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    TESQuest* questObj = (TESQuest*)threadData->scopeQuest;  // src: GUESS (low)
    if (questObj) {
        // Resolve the alias handle, then swap the held ref if the quest now points elsewhere.
        questObj->GetAliasedRef(refHandle, aliasId);
        curRef = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(refHandle, &curRef);
        char* prevRef = aliasRefHolder.p;  // src: GUESS (medium)
        if (prevRef != (char*)curRef) {
            if (curRef)
                _InterlockedIncrement((volatile long*)&curRef->refCount);
            aliasRefHolder.p = (char*)curRef;
            if (prevRef)
                release_ref(prevRef);
        }
        if (curRef)
            release_ref((char*)curRef);
    }
    if (CompareRefFilteredCurrentLocations(self, (TESObjectREFR*)aliasRefHolder.p, other))
        *((unsigned long long*)outResult) = 0x3FF0000000000000ULL;  // 1.0
    if (threadData->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "IsInSameCurrentLocAsRefAlias >> %0.2f", *(double*)outResult);
    bool r = true;
    return r;
}
