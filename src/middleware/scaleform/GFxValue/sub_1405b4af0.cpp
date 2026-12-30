// name: ModManager_SaveLoadOrder  // src: GUESS (confidence: medium) (makes a list of the files named in the movie's list and gives it to the data handler to save)
// BSSystemFileStorage helper: collect the file objects named by the "filename" entries of the global
// variant array (DAT_1432112a0/b0) into a BSTArray, hand them to the file-manager, then tear everything down.
// a1 selects whether the global lock (DAT_143211220) is taken before (true) or after (false) the work.
#include "global_names.h"  // global names
extern "C" char DAT_143211220[];
extern "C" long long DAT_1420b4760;
extern "C" unsigned DAT_1432112a8;
extern "C" long long DAT_1432112a0;
extern "C" long long DAT_1432112b0;
extern "C" long long DAT_14219ded8;
extern "C" char DAT_14321131e;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1418eee68[];

extern "C" void ContentMenu_RefreshLibraryList(void* p, long long q);  // 140571af0
extern "C" void BSTArrayHeapAllocator_ctor(void* arr);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* cnt);  // 140ce0970
extern "C" unsigned int GFxValue_ObjectInterface_GetArraySize(long long a, long long b);  // 140cf54a0
extern "C" void GFxValue_ObjectInterface_GetElement(long long a, long long b, unsigned i, void* out);  // 140cf5820
extern "C" bool GFxValue_ObjectInterface_GetMember(long long ctx, long long obj, const char* name, void* var, bool flag);  // 140cf5a40
extern "C" long long TESDataHandler_GetListFile(long long self, const char* name);  // 1401bd730
extern "C" unsigned BSTArrayBase_AddUninitialized(void* cnt, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void WritePluginsFile(void* arr);  // 1401c0550
extern "C" void TESDataHandler_SortAndLoadPluginsFromPluginsFile(long long p, char b);  // 1401bfa80
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* cnt);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* arr);  // 140ce0f30
extern "C" long long GFxValue_ObjectInterface_ObjectRelease(long long p, void* slot, const char** q);  // 140cf6890

namespace {
struct Var {
    long long a;
    unsigned f;
    const char** p;
    Var() : a(0), f(0) {}
    ~Var() {
        if ((f >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(a, &a, p);
            a = 0;
        }
    }
};
struct Arr {
    long long data;
    unsigned cap;
    unsigned pad;
    Arr() { BSTArrayHeapAllocator_ctor(this); }
    ~Arr() { BSTArrayHeapAllocator_dtor(this); }
};
struct Cnt {
    int n;
    Cnt() { BSTArrayBase_ctor(this); }
    ~Cnt() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Functor {
    void* vt;
    void* arr;
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_1405b4af0(char flag /* src: GUESS (medium) */) {
    if (flag)
        ContentMenu_RefreshLibraryList(g_ContentMenu, g_pszMods);
    Var element;
    Var v17;
    Var fileValue;
    // one BSTArray (retail rsp+0x38): {data, cap} with the size at +0x10
    struct ArrObj {
        Arr a;
        Cnt c;
    } arrObj;
    Arr& arr = arrObj.a;
    Cnt& cnt = arrObj.c;
    unsigned n;
    if ((g_ModManager_SaveLoadOrder_int & 0x8f) == 7)
        n = GFxValue_ObjectInterface_GetArraySize(g_ModManager_DeleteAllModsConfirmCallback_Run_data, g_ModManager_DeleteAllModsConfirmCallback_Run_ptr);
    else
        n = 0;
    for (unsigned i = 0; i < n; ++i) {
        GFxValue_ObjectInterface_GetElement(g_ModManager_DeleteAllModsConfirmCallback_Run_data, g_ModManager_DeleteAllModsConfirmCallback_Run_ptr, i, &element);
        GFxValue_ObjectInterface_GetMember(element.a, (long long)element.p, str_filename, &fileValue, (element.f & 0x8f) == 8);
        const char* name;
        if ((fileValue.f >> 6) & 1)
            name = *fileValue.p;
        else
            name = (const char*)fileValue.p;
        long long obj = TESDataHandler_GetListFile(g_pTESDataHandler, name);
        if (obj) {
            Functor fn;
            fn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            fn.arr = &arr;
            unsigned idx = BSTArrayBase_AddUninitialized(&cnt, &fn, arr.cap, 8);
            fn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
            if (idx != 0xFFFFFFFFu)
                *&((long long*)arr.data)[idx] = obj;
        }
    }
    WritePluginsFile(&arr);
    TESDataHandler_SortAndLoadPluginsFromPluginsFile(g_pTESDataHandler, 1);
    if (!flag)
        ContentMenu_RefreshLibraryList(g_ContentMenu, g_pszMods);
    DAT_14321131e = 1;
    if (arr.data) {
        BSTArrayHeapAllocator_Deallocate(&arr);
        cnt.n = 0;
    }
    return element.f >> 6;
}
