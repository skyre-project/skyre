// name: GFxState_vf5_ForwardIfBeyondThreshold  // src: GUESS (confidence: low) (slot 5 of the vtable at 0x141a3bc70, next to sub_140df2090 (slot 4); conditional tail call of obj vfunc +0x30)
// Retail: r9=rdx; rdx=[rdx+0x60]; if (rdx <= r8) ret; rax=[rcx+8]; rdx-=r8; if (rdx < [rax+0x18]) ret;
//         rax=[r9]; rcx=r9; jmp [rax+0x30].
// The tail call leaves rdx = obj[+0x60] - a3 and r8 = a3 live (Hex-Rays shows the call with one argument); the sibling
// sub_140df2090 calls the same slot with (obj, value), so both registers are passed on here.
// The return value is whatever is in rax on the early-out paths (unused by a void slot); nothing meaningful is returned.
#include "types/GFxMeshCache.h"
#include "types/GFxMeshCacheLimit.h"

namespace {
// Struct_140df2150_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df2150_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140df2150_unk00) == 0x38, "Struct_140df2150_unk00 layout");
}

namespace {
// Struct_140df2150_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df2150_obj {
    Struct_140df2150_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x58];
    void* usedSize;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df2150_obj) == 0x68, "Struct_140df2150_obj layout");
}
extern "C" void sub_140df2150(GFxMeshCacheLimit* self, Struct_140df2150_obj* obj, unsigned long long amount /* src: GUESS (medium) */) {
    unsigned long long v = (unsigned long long)obj->usedSize;
    if (v <= amount)
        return;
    GFxMeshCache* owner = self->CachePtr;
    v -= amount;
    if (v < (unsigned long long)owner->MemLimit)
        return;
    (*(void (**)(void*, unsigned long long, unsigned long long))(obj->vtbl)->unk30)(obj, v, amount);
}
