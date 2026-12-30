// bhkPhantom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkPhantom.h
#include "types/bhkWorldObject.h"
#include "types/bhkPhantom.h"
#include "types/bhkSerializable.h"
#include "global_names.h"  // global names

namespace {
// Struct_141083260_vfnResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141083260_vfnResult {
    unsigned char _pad_0[0x430];
    void* subRecord;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_141083260_vfnResult) == 0x438, "Struct_141083260_vfnResult layout");
}
extern "C" void bhkPhantom_dtor_83220(bhkWorldObject*);  // 141083220
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418272c0[];
extern "C" int DAT_143337898;
extern "C" char bhkWorld_RemovePhantom(bhkSerializable*, void*);  // 14104a6e0

// sub_1402f9400  name: bhkPhantom::~bhkPhantom  // src: COMMONLIB (vtable slot 0x0: ~bhkPhantom() override)
// sub_1402f9400: calls sub_141083220; if (a2 & 1) calls sub_1415a743c(a1, 0x30); returns a1.
bhkPhantom* bhkPhantom::DeletingDtor_1402f9400(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402f9400);
    bhkPhantom_dtor_83220(this);  // src: GUESS (low)
    // bit 0 of flags selects the deleting variant: free the 0x30-byte block after destruction
    if ((flags & 1) != 0) {
        operator_delete_sized(this, 0x30u);
    }
    return this;  // src: GUESS (low)
}

// sub_141083220  name: bhkPhantom::~bhkPhantom  // src: LE_MAP (??1bhkPhantom@@UAE@XZ, matched by the vtables it references: bhkPhantom)
// bhkPhantom deleting dtor: set vtable, base dtor, decrement counter, tail-call free.
long long bhkPhantom::DeletingDtor_141083220(long long flags /* src: GUESS (low) */) {
    SKD_FN(141083220);
    bhkWorldObject* self /* src: GUESS (high) */ = this;
    ((void**)self)[0] = bhkPhantom_vftable;
    try {
        // base destructor (named bhkSerializable::Unk_30 in the known-names list)
        self->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --bhkPhantom_iCount;
    return (long long)self->Destruct();
}

// sub_141083260  name: bhkPhantom::RemoveFromCurrentWorld  // src: COMMONLIB (vtable slot 0x2a: void RemoveFromCurrentWorld() override)
// sub_141083260 -- fetch vfn 0x138 result; if it has a (+0x430) sub-record, tail into 14104a6e0(sub, this->+0x10); else return false.
unsigned char bhkPhantom::RemoveFromCurrentWorld_141083260() {
    SKD_FN(141083260);
    Struct_141083260_vfnResult* vfnResult = (Struct_141083260_vfnResult*)(char*)this->GetWorld1();  // src: GUESS (medium)
    bhkSerializable* subRecord;  // src: GUESS (medium)
    // +0x430 of the vfn result holds the sub-record that bhkWorld::RemovePhantom works on
    if (vfnResult == 0) {
        subRecord = 0;
    } else {
        subRecord = (bhkSerializable*)vfnResult->subRecord;
    }
    if (subRecord != 0) return bhkWorld_RemovePhantom(subRecord, this->referencedObject);
    return 0;
}
