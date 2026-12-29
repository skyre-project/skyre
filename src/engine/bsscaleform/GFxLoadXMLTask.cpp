// GFxLoadXMLTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxLoadXMLTask.h
#include "types/GFxLoadXMLTask.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct GString;
namespace {
// Struct_140d470a0_unk10: the part of an object this function uses; src: SHAPE (a view, used as GFxMovieDefBindStates by the code it comes from or goes to, field names from there)
struct Struct_140d470a0_unk10 {
    unsigned char _pad_0[0x10];
    void* pFileOpener;  // 10
};
static_assert(sizeof(Struct_140d470a0_unk10) == 0x18, "Struct_140d470a0_unk10 layout");
}
namespace {
// Struct_140d470a0_self_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d470a0_self::unk18; used as GFxLoadStates by the code it comes from or goes to, field names from there)
struct Struct_140d470a0_self_unk18 {
    unsigned char _pad_0[0x10];
    Struct_140d470a0_unk10* pBindStates;  // 10
};
static_assert(sizeof(Struct_140d470a0_self_unk18) == 0x18, "Struct_140d470a0_self_unk18 layout");
}
namespace {
// Struct_140d470a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d470a0_self {
    unsigned char _pad_0[0x18];
    Struct_140d470a0_self_unk18* unk18;  // 18
    unsigned long long unk20;            // 20
    unsigned long long unk28;            // 28
    void* unk30;                         // 30
    int unk38;                           // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d470a0_self) == 0x40, "Struct_140d470a0_self layout");
}
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);
extern "C" void* GString_ctor_fc860(void* out, const char* str);
extern "C" void* GString_ctor_fc9d0(void* out);
extern "C" void Scaleform_GFx_LoadStates_BuildURL(void* a, void* b, void* c);
extern "C" GMemoryHeap* DAT_143275ae0;
namespace {
__forceinline void release_ref(unsigned long long v) {
    if (_InterlockedExchangeAdd((volatile long*)((v & ~3ULL) + 8), -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(v & ~3ULL));
}
}

// sub_140d470a0  name: GFxLoadXMLTask::Execute  // src: SCALEFORM_SDK (slot 1 of GFxLoadXMLTask's vtable 141a2ad88 in the GFx 3.3.94 library)
// Builds three tagged refcounted handles, calls the virtual dispatch on this+0x30 with the resolved handle, then releases all handles.
void GFxLoadXMLTask::Execute() {
    SKD_FN(140d470a0);
    Struct_140d470a0_self* owner /* src: GUESS (low) */ = (Struct_140d470a0_self*)this;
    Struct_140d470a0_self* self = owner;
    // splitlocal_fix: retail stack record rsp+0x20..0x38 {flags +0x0, refA +0x8, refB +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v4[0x0 + 0x20];
    using slf_v4_t0 = int;
    slf_v4_t0& flags = *reinterpret_cast<slf_v4_t0*>(slf_v4 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v4_t0) <= 0x8, "splitlocal_fix: flags overruns its retail slot");
    using slf_v4_t1 = unsigned long long;
    slf_v4_t1& refA = *reinterpret_cast<slf_v4_t1*>(slf_v4 + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v4_t1) <= 0x8, "splitlocal_fix: refA overruns its retail slot");
    using slf_v4_t2 = unsigned long long;
    slf_v4_t2& refB = *reinterpret_cast<slf_v4_t2*>(slf_v4 + 0x0 + 0x10);  // src: GUESS (low)
    static_assert(sizeof(slf_v4_t2) <= 0x8, "splitlocal_fix: refB overruns its retail slot");
    flags = 5;
    unsigned long long resolved;  // src: GUESS (low)
    void* name;  // src: GUESS (low)
    GString_ctor_fc640((GString*)&refA, &self->unk28);
    GString_ctor_fc640((GString*)&refB, &self->unk20);
    GString_ctor_fc9d0(&resolved);
    Scaleform_GFx_LoadStates_BuildURL(self->unk18, &resolved, &flags);
    GString_ctor_fc860(&name, (const char*)((resolved & ~3ULL) + 0xC));
    void* obj = self->unk30;  // src: GUESS (medium)
    (*(void (**)(void*, void*, void*))(*(char**)obj + 8))(
        obj, &name,
        self->unk18->pBindStates->pFileOpener);
    release_ref((unsigned long long)name);
    self->unk38 = 1;
    release_ref(resolved);
    release_ref(refB);
    release_ref(refA);
}
