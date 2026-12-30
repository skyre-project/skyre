// name: CombatController::AddEntry  // src: GUESS (confidence: low) (grows a 0x38-byte element array via ReserveSlot, constructs entry from vec3 and refcounted object)
// sub_14120a2a0: appends a 0x38-byte element to the small-array at self+8 (count at self+0x80) and constructs it in place
// with sub_141203890(elem, ctorArg, {pos[0..2]}, &refcounted copy of *objPtr). The refcounted object (count at +8, virtual dtor slot 0
// taking flag 1) is held across the call; returns the new index (0xffffffff if the array could not grow).
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/BSPathingDoor.h"
#include "types/Struct_1411b6b80.h"
#include "types/HandleRefRecord.h"
#include "types/Struct_141204a20.h"
#include <intrin.h>

namespace {
// Struct_1404fae40_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404fae40_a0_el {
    unsigned char unk00[0x38];  // 00
};
}
struct HandleRefRecord;
struct NiPoint3;

namespace {
// Struct_14120a2a0_objPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120a2a0_objPtr {
    void* hold;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14120a2a0_objPtr) == 0x8, "Struct_14120a2a0_objPtr layout");
}

// Opaque_14120a2a0_h2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120a2a0_h2;

namespace {
// Struct_14120a2a0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14120a2a0_arr {
    unsigned int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120a2a0_arr) == 0x10, "Struct_14120a2a0_arr layout");
}
extern "C" char vtbl_1418defb8[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" HandleRefRecord* BSVirtualPathingNode_ctor_03890(void* self, void* a2, const NiPoint3* src, void* a4);  // 141203890

namespace {
struct AllocF {
    void* vt;
    char* arr;
};
__forceinline void relRef(NiRefObject* obj /* src: GUESS (high) */) {
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_14120a2a0(Struct_141204a20* self /* src: GUESS (medium) */, Struct_1411b6b80* ctorArg /* src: GUESS (low) */, float* pos /* src: GUESS (medium) */, Struct_14120a2a0_objPtr* objPtr /* src: GUESS (medium) */) {
    Opaque_14120a2a0_h2* hold = (Opaque_14120a2a0_h2*)objPtr->hold;  // src: GUESS (medium)
    if (hold) _InterlockedIncrement((volatile long*)&((BSPathingDoor*)hold)->_refCount);
    float x = pos[0], y = pos[1], z = pos[2];  // src: GUESS (medium)
    Struct_14120a2a0_arr* arr = (Struct_14120a2a0_arr*)&self->virtualNodeCapacity;  // src: GUESS (medium)
    AllocF f = {vtbl_1418defb8, (char*)arr};  // src: GUESS (medium)
    unsigned idx = BSTArrayBase_AddUninitialized(&self->virtualNodeCount, &f, arr->capacity & 0x7fffffffu, 0x38);  // src: GUESS (medium)
    f.vt = vtbl_1417e1408;
    if (idx != 0xffffffffu) {
        Opaque_14120a2a0_h2* holdCopy = hold;  // src: GUESS (medium)
        if (holdCopy) _InterlockedIncrement((volatile long*)&((BSPathingDoor*)holdCopy)->_refCount);
        float v[3] = {x, y, z};  // src: GUESS (medium)
        char* base = ((int)arr->capacity >= 0) ? (char*)arr->entries : (char*)&arr->entries;  // src: GUESS (medium)
        BSVirtualPathingNode_ctor_03890((char*)&((Struct_1404fae40_a0_el*)base)[idx], ctorArg, (const NiPoint3*)v, &holdCopy);
        relRef((NiRefObject*)holdCopy);
    }
    relRef((NiRefObject*)hold);
    return idx;
}
