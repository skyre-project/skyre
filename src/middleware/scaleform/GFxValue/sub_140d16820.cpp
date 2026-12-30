// name: GASFunctionRefBase::Assign  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.706, 3 matched callees agree; declared void GASFunctionRefBase::Assign(GASFunctionRefBase const &))
// sub_140d16820: intrusive smart-pointer assignment (dst <- src) with refcount release/acquire
// on the held object (flag bit 1 = non-owning), then copy/clear of the secondary slot.
#include "types/Struct_140d0d9c0.h"
#include "types/GASFunctionRefBase.h"

namespace {
// Struct_140d16820_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d16820_cur {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d16820_cur) == 0x18, "Struct_140d16820_cur layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* obj);  // 140cf6c80
extern "C" void GASFunctionRefBase_SetLocalFrame(long long* dst, long long src, unsigned char flag);  // 140d17890

extern "C" void sub_140d16820(GASFunctionRefBase* dest /* src: GUESS (high) */, GASFunctionRefBase* other /* src: GUESS (medium) */) {
    if ((long long*)dest == (long long*)other)
        return;
    unsigned char b = dest->Flags;
    Struct_140d0d9c0* old = (Struct_140d0d9c0*)(*(int64_t*)&dest->Function);
    if (!(b & 2) && old != 0 && (long long)old != (long long)(*(int64_t*)&other->Function)) {
        if (old->refCount & 0x3ffffff) {
            old->refCount = old->refCount - 1;
            GRefCountBaseGC_323_ReleaseInternal(old);
            b = dest->Flags;
        }
    }
    dest->Function = other->Function;
    Struct_140d0d9c0* nw = (Struct_140d0d9c0*)(*(int64_t*)&other->Function);
    if (!(b & 2) && nw != 0 && old != nw) {
        nw->refCount = ((nw->refCount) + 1u) & 0x8fffffffu;
    }
    if (other->LocalFrame != nullptr) {
        GASFunctionRefBase_SetLocalFrame((long long*)dest, (long long)other->LocalFrame, other->Flags & 1);
        return;
    }
    Struct_140d16820_cur* cur = (Struct_140d16820_cur*)dest->LocalFrame;
    if (cur != 0 && !(dest->Flags & 1) && (cur->refCount & 0x3ffffff)) {
        cur->refCount = cur->refCount - 1;
        GRefCountBaseGC_323_ReleaseInternal(cur);
    }
    dest->Flags = dest->Flags & 0xfe;
    dest->LocalFrame = 0;
}
