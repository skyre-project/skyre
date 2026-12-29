// name: Journal_StatsTab::updateStats  // src: EXE (FxDelegate callback "updateStats" registered by sub_1409a3930, vtable slot of that class)
#include "types/GMemoryHeap.h"
#include "types/FxDelegateArgs.h"
#include <intrin.h>
// Populates an FxResponseArgsList with misc stat info and sends the response.
#include <stdint.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" void MiscStatManager_VisitStats(void** self);  // 14024a510
extern "C" long long ReleaseGFxValueArray(char* entries, long long count);  // 140905220
extern "C" unsigned long long GFxValueArray_PushBack(char* a1, char* a2);  // 140905790
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" long long FxDelegateArgs_Respond(long long self, long long* fxResponseArgs);  // 14117a8a0

extern "C" void* vtbl_14196f3b0;
extern "C" void* vtbl_141988808;
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct TempVal {
    void* p0;
    int type;
    int pad;
    int* p2;

    __forceinline TempVal() : p0(nullptr), type(1), p2(nullptr) {}
    __forceinline ~TempVal() {
        if ((unsigned char)(type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, p2);
            p0 = nullptr;
        }
    }
};

struct ArgsList {
    void* vftable;
    char* data;
    long long size;
    long long cap;

    __forceinline ArgsList() {
        vftable = &vtbl_14196f3b0;
        _mm_storeu_ps((float*)&data, _mm_setzero_ps());
        cap = 0;
    }

    __forceinline ~ArgsList() {
        ReleaseGFxValueArray(data, size);
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        heap->vtbl->Free(heap, data);
    }
};
}  // namespace

extern "C" void sub_1409a39a0(FxDelegateArgs* self) {
    ArgsList args;
    {
        TempVal val;
        GFxValueArray_PushBack((char*)&args.data, (char*)&val);
    }
    void* func[2];
    func[0] = &vtbl_141988808;
    func[1] = &args;
    MiscStatManager_VisitStats(func);
    FxDelegateArgs_Respond((long long)self, (long long*)&args);
}
