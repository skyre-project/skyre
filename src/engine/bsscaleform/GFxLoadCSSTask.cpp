// GFxLoadCSSTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxLoadCSSTask.h
#include "types/GFxLoadCSSTask.h"
#include <windows.h>
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct GString;
namespace {
struct Struct_140d46e70_ownerParent;
}
// Opaque_140d46e70_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d46e70_arg;
namespace {
// Struct_140d46e70_owner: a record only this function uses, as far as it is known; src: SHAPE (used as GFxLoadStates by the code it comes from or goes to, field names from there)
struct Struct_140d46e70_owner {
    unsigned char _pad_0[0x10];
    Struct_140d46e70_ownerParent* pBindStates;  // 10
};
static_assert(sizeof(Struct_140d46e70_owner) == 0x18, "Struct_140d46e70_owner layout");
}
namespace {
// Struct_140d46e70_ownerParent: a record only this function uses, as far as it is known; src: SHAPE (used as GFxMovieDefBindStates by the code it comes from or goes to, field names from there)
struct Struct_140d46e70_ownerParent {
    unsigned char _pad_0[0x10];
    void* pFileOpener;  // 10
};
static_assert(sizeof(Struct_140d46e70_ownerParent) == 0x18, "Struct_140d46e70_ownerParent layout");
}
namespace {
// Struct_140d46e70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxLoadCSSTask at the same offsets
struct Struct_140d46e70_self {
    unsigned char _pad_0[0x18];
    void* pLoadStates;                        // 18
    unsigned long long Level0Path;           // 20
    unsigned long long Url;           // 28
    void* pLoader;                        // 30
    int Done;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d46e70_self) == 0x40, "Struct_140d46e70_self layout");
}
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);
extern "C" void* GString_ctor_fc860(void* out, const char* str);
extern "C" void* GString_ctor_fc9d0(void* p);
extern "C" void Scaleform_GFx_LoadStates_BuildURL(void* a, unsigned long long* b, int* c);
extern "C" GMemoryHeap* DAT_143275ae0;
namespace {
// Drops one reference on a tagged handle (low 2 bits are tag bits); frees via vtable slot 0x60 on last release.
__forceinline void relref(unsigned long long h /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)((h & ~3ULL) + 8), -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(h & ~3ULL));
}
}

// sub_140d46e70  name: GFxLoadCSSTask::Execute  // src: SCALEFORM_SDK (slot 1 of GFxLoadCSSTask's vtable 141a2adb8 in the GFx 3.3.94 library)
// Builds three tagged-refcount handles, invokes a vtable method, flags a1+0x38, then releases the handles.
void GFxLoadCSSTask::Execute() {
    SKD_FN(140d46e70);
    Struct_140d46e70_self* self /* src: GUESS (medium) */ = (Struct_140d46e70_self*)this;
    // splitlocal_fix: retail stack record rsp+0x20..0x38 {mode +0x0, handleB +0x8, handleA +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char retailRecord[0x0 + 0x20];  // src: GUESS (low)
    using slf_v4_t0 = int;
    slf_v4_t0& mode = *reinterpret_cast<slf_v4_t0*>(retailRecord + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v4_t0) <= 0x8, "splitlocal_fix: v4 overruns its retail slot");
    using slf_v4_t1 = unsigned long long;
    slf_v4_t1& handleB = *reinterpret_cast<slf_v4_t1*>(retailRecord + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v4_t1) <= 0x8, "splitlocal_fix: v5 overruns its retail slot");
    using slf_v4_t2 = unsigned long long;
    slf_v4_t2& handleA = *reinterpret_cast<slf_v4_t2*>(retailRecord + 0x0 + 0x10);  // src: GUESS (low)
    static_assert(sizeof(slf_v4_t2) <= 0x8, "splitlocal_fix: v6 overruns its retail slot");
    mode = 6;
    unsigned long long ref /* src: GUESS (low) */, name /* src: GUESS (low) */;
    GString_ctor_fc640((GString*)&handleB, &self->Url);
    GString_ctor_fc640((GString*)&handleA, &self->Level0Path);
    GString_ctor_fc9d0(&ref);
    Scaleform_GFx_LoadStates_BuildURL(self->pLoadStates, &ref, &mode);
    GString_ctor_fc860(&name, (const char*)((ref & ~3ULL) + 0xC));
    void* target = self->pLoader;  // src: GUESS (low)
    Struct_140d46e70_owner* owner = (Struct_140d46e70_owner*)self->pLoadStates;  // src: GUESS (low)
    Struct_140d46e70_ownerParent* ownerParent = owner->pBindStates;  // src: GUESS (low)
    Opaque_140d46e70_arg* arg = (Opaque_140d46e70_arg*)ownerParent->pFileOpener;  // src: GUESS (low)
    (*(void (**)(void*, void*, void*))(*(char**)target + 8))(target, &name, arg);
    relref(name);
    self->Done = 1;
    relref(ref);
    relref(handleA);
    relref(handleB);
}
