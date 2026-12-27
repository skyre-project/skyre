// IPathBuilderTracker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IPathBuilderTracker.h
#include "types/IPathBuilderTracker.h"
#include "types/NullPathBuilderTracker.h"
extern "C" void IPathBuilderTracker_dtor_04430(void* a);  // 141204430
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_141204450_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141204450_va;
// Opaque_141204500_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141204500_va;

// sub_1411cc230  name: IPathBuilderTracker::~IPathBuilderTracker  // src: GUESS (confidence: medium) (calls a base teardown on self, then frees it when flag bit 0 is set scalar deleting destructor patte)
IPathBuilderTracker* IPathBuilderTracker::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411cc230);
    IPathBuilderTracker_dtor_04430(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_141204450  name: IPathBuilderTracker::Message  // src: FO4_PDB (IPathBuilderTracker::Message, Diaphora partial match (Local affinity, ratio 0.910), agrees with candidate rank 1)
long long IPathBuilderTracker::Message(long long fmt /* src: GUESS (medium) */, ...) {
    SKD_FN(141204450);
    NullPathBuilderTracker* self = (NullPathBuilderTracker*)this;
    Opaque_141204450_va* va = (Opaque_141204450_va*)((char*)&fmt + 8);  // src: GUESS (medium) (address of the first variadic slot after fmt)
    return ((long long (*)(void*, long long, long long, char*))(*(NullPathBuilderTracker_vtbl**)(self))->TrackMessage)(self, 0, fmt, (char*)va);
}

// sub_1412044c0  name: IPathBuilderTracker::Error  // src: FO4_PDB (IPathBuilderTracker::Error, Diaphora partial match (Local affinity, ratio 0.910), agrees with candidate rank 1)
// Variadic vtable forwarder: calls this->vfunc[+0x10](this, 2, fmt, &va_list).
__int64 IPathBuilderTracker::Error(void* fmt /* src: GUESS (medium) */, ...) {
    SKD_FN(1412044c0);
    NullPathBuilderTracker* self /* src: GUESS (medium) */ = (NullPathBuilderTracker*)this;
    char* args = (char*)&fmt + 8;  // src: GUESS (medium)
    return ((__int64 (*)(void*, int, void*, char**))(*(NullPathBuilderTracker_vtbl**)(self))->TrackMessage)(self, 2, fmt, &args);
}

// sub_141204500  name: IPathBuilderTracker::MessageWithPathingLocation  // src: FO4_PDB (IPathBuilderTracker::MessageWithPathingLocation, exact hash of the masked bytes, unique on both sides)
// sub_141204500: variadic vtable thunk, calls vtbl[1](this, a2, 0, a3, &va)
long long IPathBuilderTracker::MessageWithPathingLocation(long long arg1 /* src: GUESS (low) */, long long arg2 /* src: GUESS (low) */, ...) {
    SKD_FN(141204500);
    NullPathBuilderTracker* self /* src: GUESS (medium) */ = (NullPathBuilderTracker*)this;
    Opaque_141204500_va* va = (Opaque_141204500_va*)((char*)&arg2 + sizeof(long long));  // src: GUESS (high) first variadic slot after arg2
    return ((long long (*)(void*, long long, long long, long long, char**))(*(NullPathBuilderTracker_vtbl**)(self))->TrackMessageWithPathingLocation)(self, arg1, 0, arg2, (char**)&va);
}
