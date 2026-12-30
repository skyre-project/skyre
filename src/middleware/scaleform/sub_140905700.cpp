// name: ItemList::InvalidateListData  // src: GUESS (confidence: medium) (calls InvalidateListData in the movie with one empty argument)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 0x18-byte FxResponseArgs element, calls InvalidateListData on *a1, then destroys the element.
#include <windows.h>
#include "global_names.h"  // global names

struct Provider;

extern "C" char DAT_14196f560[];

extern "C" void GFxValue_ctor_75550(void* p);  // 140575550
extern "C" void GFxValue_Release(void* p);  // 140575960
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

namespace {
struct Elem {
    // one record {vtable, values, index} as in retail (was: separate locals -> the provider read stale stack)
    void* vt;
    char d[0x18];
    int v6;
};
struct Guard {
    Elem* e;
    ~Guard() { CRT_EHVectorDestructorIterator(e->d, 0x18, 1, GFxValue_Release); }
};
}

extern "C" void sub_140905700(unsigned long long* queueObj /* src: GUESS (low) */) {
    Elem e;
    e.vt = FxResponseArgs_0_vftable;
    void* extraArg;
    EHVectorConstructorIterator(e.d, 0x18, 1, GFxValue_ctor_75550, GFxValue_Release);
    e.v6 = 1;
    Guard g = {&e};
    FxValue_AssignAndInvokeCall(*(void**)queueObj, "InvalidateListData", (Provider*)&e, extraArg);
}
