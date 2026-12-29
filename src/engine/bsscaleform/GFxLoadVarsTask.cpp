// GFxLoadVarsTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxLoadVarsTask.h
#include "types/GFile.h"
#include "types/GFxLoadVarsTask.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct GString;
namespace {
// Struct_140d46f90_self: the part of an object this function uses; src: SHAPE (a view, used as GFxLoadVarsTask by the code it comes from or goes to, field names from there)
struct Struct_140d46f90_self {
    unsigned char _pad_0[0x20];
    unsigned long long Level0Path;           // 20
    unsigned long long Url;           // 28
    unsigned char Data[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d46f90_self) == 0x38, "Struct_140d46f90_self layout");
}
// Opaque_140d46f90_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d46f90_allocated;
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);
extern "C" void* GString_ctor_fc9d0(void* self);
extern "C" void Scaleform_GFx_LoadStates_BuildURL(void* mgr, unsigned long long* h, int* v);
extern "C" GFile* GFxLoadStates_OpenFile(void* mgr, unsigned long long size, int zero);
extern "C" char GFx_ReadLoadVariables(void* obj, void* a, void* b);
extern "C" void RefCountImpl_Release(void* p);
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140d46f90  name: GFxLoadVarsTask::Execute  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.773, 4 matched callees agree; declared void GFxLoadVarsTask::Execute(void))
unsigned long long GFxLoadVarsTask::Execute() {
    SKD_FN(140d46f90);
    // splitlocal_fix: retail stack record rsp+0x20..0x38 {request_mode +0x0, handle_a +0x8, handle_b +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v6[0x0 + 0x20];  // src: GUESS (low) backing store for the stack record
    using slf_v6_t0 = int;  // src: GUESS (low) alias for the request_mode slot
    slf_v6_t0& request_mode = *reinterpret_cast<slf_v6_t0*>(slf_v6 + 0x0 + 0x0);  // src: GUESS (medium) passed to sub_140df8700 as int*
    static_assert(sizeof(slf_v6_t0) <= 0x8, "splitlocal_fix: request_mode overruns its retail slot");
    using slf_v6_t1 = unsigned long long;  // src: GUESS (low) alias for the handle_a slot
    slf_v6_t1& handle_a = *reinterpret_cast<slf_v6_t1*>(slf_v6 + 0x0 + 0x8);  // src: GUESS (medium) ref-counted handle built from this+0x28
    static_assert(sizeof(slf_v6_t1) <= 0x8, "splitlocal_fix: handle_a overruns its retail slot");
    using slf_v6_t2 = unsigned long long;  // src: GUESS (low) alias for the handle_b slot
    slf_v6_t2& handle_b = *reinterpret_cast<slf_v6_t2*>(slf_v6 + 0x0 + 0x10);  // src: GUESS (medium) ref-counted handle built from this+0x20
    static_assert(sizeof(slf_v6_t2) <= 0x8, "splitlocal_fix: handle_b overruns its retail slot");
    unsigned long long handle;  // src: GUESS (medium) ref-counted handle passed to sub_140df8700
    unsigned long long ret;  // src: GUESS (low) return value carried through the release path
    Opaque_140d46f90_allocated* allocated;  // src: GUESS (medium) result of sub_140df96a0
    Opaque_140d46f90_allocated* obj;  // src: GUESS (medium) copy of allocated, released at the end
    char ok_flag;  // src: GUESS (medium) success flag stored at this+0x40
    request_mode = 4;
    GString_ctor_fc640((GString*)&handle_a, &this->Url);
    GString_ctor_fc640((GString*)&handle_b, &this->Level0Path);
    GString_ctor_fc9d0(&handle);
    Scaleform_GFx_LoadStates_BuildURL(this->pLoadStates, &handle, &request_mode);
    allocated = (Opaque_140d46f90_allocated*)GFxLoadStates_OpenFile(this->pLoadStates, (handle & 0xFFFFFFFFFFFFFFFCULL) + 0xC, 0);
    obj = allocated;
    if (allocated)
        ok_flag = GFx_ReadLoadVariables(allocated, ((Struct_140d46f90_self*)this)->Data, &this->FileLen);
    else
        ok_flag = 1;
    this->Succeeded = ok_flag;
    this->Done = 1;
    if (obj)
        RefCountImpl_Release(obj);
    if (_InterlockedExchangeAdd((volatile long*)((handle & 0xFFFFFFFFFFFFFFFCULL) + 8), -1) == 1) {
        void* mgr = GMemory_pGlobalHeap;  // src: GUESS (medium) manager used to free the released handle
        ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, (void*)(handle & 0xFFFFFFFFFFFFFFFCULL));
    }
    ret = (unsigned int)_InterlockedExchangeAdd(
        (volatile long*)((handle_b & 0xFFFFFFFFFFFFFFFCULL) + 8), -1);
    if ((int)ret == 1) {
        void* mgr = GMemory_pGlobalHeap;  // src: GUESS (medium) manager used to free handle_b
        ret = ((unsigned long long (*)(void*, void*))(*(const GMemoryHeap_vtbl**)mgr)->Free)(mgr, (void*)(handle_b & 0xFFFFFFFFFFFFFFFCULL));
    }
    if (_InterlockedExchangeAdd((volatile long*)((handle_a & 0xFFFFFFFFFFFFFFFCULL) + 8), -1) == 1) {
        void* mgr = GMemory_pGlobalHeap;  // src: GUESS (medium) manager used to free handle_a
        return ((unsigned long long (*)(void*, void*))(*(const GMemoryHeap_vtbl**)mgr)->Free)(mgr, (void*)(handle_a & 0xFFFFFFFFFFFFFFFCULL));
    }
    return ret;  // src: GUESS (low)
}
