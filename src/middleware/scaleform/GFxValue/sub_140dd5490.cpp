// name: `anonymous namespace'::CandidateListLoader::NotifyOnLoadError  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.792, 4 matched callees agree; declared void `anonymous namespace'::CandidateListLoader::NotifyOnLoadError(GASEnvironment *,GFxASCharacter *,char const *,int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a38b00.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dd5490_xFFFFFFFFFFFFFFFCULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd5490_xFFFFFFFFFFFFFFFCULL {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140dd5490_unk78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd5490_unk78 {
    unsigned char _pad_0[0x18];
    unsigned char filePath[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char errorMessage[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd5490_unk78) == 0x28, "Struct_140dd5490_unk78 layout");
}
// sub_140dd5490: logs "Error in loading candidate list from " + ref-counted path + " at " + ": " + msg via GFx.
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" void GString_add(unsigned long long* a, unsigned long long* b);  // 140cfd8e0
extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void GFxMovieRoot_GetLevel0Path(void* a, void* b);  // 140d485e0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd5490(GVClass_141a38b00* self /* src: GUESS (medium) */, void* unusedArg1 /* src: GUESS (low) */, void* unusedArg2 /* src: GUESS (low) */, const char* suffixText /* src: GUESS (medium) */) {
    unsigned long long ppath;
    // splitlocal_fix: retail stack record rsp+0x20..0x2c {errorValue +0x0, v9 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x18];
    using slf_v8_t0 = unsigned long long;
    slf_v8_t0& errorValue = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: errorValue overruns its retail slot");
    using slf_v8_t1 = int;
    slf_v8_t1& valueType = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);
    static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: v9 overruns its retail slot");
    // GFxValue member +0x10 (retail keeps it in the record; as a separate local the callee read garbage and wrote past the record)
    double& numberValue = *reinterpret_cast<double*>(slf_v8 + 0x0 + 0x10);
    BSFixedString_Set((unsigned long long*)((Struct_140dd5490_unk78*)self->candidateListState)->errorMessage, "Error in loading candidate list from ");
    GString_add((unsigned long long*)((Struct_140dd5490_unk78*)self->candidateListState)->errorMessage, (unsigned long long*)((Struct_140dd5490_unk78*)self->candidateListState)->filePath);
    if (*(unsigned long long*)self->candidateListState) {
        GString_ctor_fc9d0(&ppath);
        GFxMovieRoot_GetLevel0Path(*(void**)self->candidateListState, &ppath);
        GString_AppendString_fdd30((unsigned long long*)((Struct_140dd5490_unk78*)self->candidateListState)->errorMessage, " at ", -1);
        GString_add((unsigned long long*)((Struct_140dd5490_unk78*)self->candidateListState)->errorMessage, &ppath);
        numberValue = -1.0;
        errorValue = 0;
        valueType = 3;
        {
            char* p = *(char**)self->candidateListState;
            (*(void (**)(void*, const char*, unsigned long long*, int))(*(char**)p + 0x80))(
                p, "_global.gfx_ime_candidate_list_state", &errorValue, 1);
        }
        if ((valueType >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease((void*)errorValue, (char*)&errorValue, (int*)*(void**)&numberValue);
            errorValue = 0;
        }
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140dd5490_xFFFFFFFFFFFFFFFCULL*)(ppath & 0xFFFFFFFFFFFFFFFCULL))->refCount[0], -1) == 1) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(ppath & 0xFFFFFFFFFFFFFFFCULL));
        }
    }
    GString_AppendString_fdd30((unsigned long long*)((Struct_140dd5490_unk78*)self->candidateListState)->errorMessage, ": ", -1);
    GString_AppendString_fdd30((unsigned long long*)((Struct_140dd5490_unk78*)self->candidateListState)->errorMessage, suffixText, -1);
}
