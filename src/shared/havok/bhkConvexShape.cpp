// bhkConvexShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkConvexShape.h
#include "types/bhkConvexShape.h"
#include "types/bhkSphereRepShape.h"
#include "types/bhkSerializable.h"
#include <windows.h>
#include "types/NiStream.h"
#include "types/BSStream.h"
#include <intrin.h>
#include "types/bhkShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_141083c90_slotPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141083c90_slotPtr {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_141083c90_slotPtr) == 0x8, "Struct_141083c90_slotPtr layout");
}

// Opaque_141083c10_scaleTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141083c10_scaleTarget;

// Opaque_141083c10_swapTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141083c10_swapTarget;

// Opaque_141083c90_slotPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141083c90_slotPtr;
extern "C" void bhkConvexShape_dtor_83bd0(bhkConvexShape*, char);  // 141083bd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141827fe0[];
extern "C" int DAT_1433378e0;
extern "C" void** bhkSphereRepShape_dtor_83b90(bhkSphereRepShape* self);  // 141083b90
extern "C" void* bhkShape_LoadBinary(void* self, NiStream* stream);  // 141082cf0
extern "C" float DAT_141b5bde4;
extern "C" long long bhkShape_SaveBinary(bhkShape* shape /* src: GUESS (medium) */, NiStream* stream /* src: GUESS (medium) */);  // 141082d70

// sub_1402f9340  name: bhkConvexShape::~bhkConvexShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkConvexShape, by order between named slots)
// sub_1402f9340: calls sub_141083bd0((bhkConvexShape*)a1, deleteFlags); if (deleteFlags&1) sub_1415a743c(a1,0x28) (sized delete-like); returns a1.
bhkConvexShape* bhkConvexShape::DeletingDtor(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402f9340);
    bhkConvexShape_dtor_83bd0(this, deleteFlags);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_141083bd0  name: bhkConvexShape::~bhkConvexShape  // src: LE_MAP (??1bhkConvexShape@@UAE@XZ, matched by the vtables it references: bhkConvexShape)
// bhkConvexShape dtor: set vptr, base dtor, decrement global counter, tail-call sub_141083b90.
void** bhkConvexShape::Destruct(__int64 extraArg /* src: GUESS (low) */) {
    SKD_FN(141083bd0);
    try {
        (*(const bhkConvexShape_vtbl**)this) = (const bhkConvexShape_vtbl*)bhkConvexShape_vftable;  // bhkConvexShape vtable
        this->bhkSerializable::Kill();
        --bhkConvexShape_iCount;
        return bhkSphereRepShape_dtor_83b90(this);
    } catch (...) {
        throw;
    }
}

// sub_141083c10  name: bhkConvexShape::LoadBinary  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; bhkConvexShape::LoadBinary: in the exe before SaveBinary as in the .obj; calls bhkShape::LoadBinary and reads the convex radius)
unsigned int* bhkConvexShape::LoadBinary(BSStream* stream /* src: GUESS (medium) */) {
    SKD_FN(141083c10);
    unsigned int* loaded = (unsigned int*)bhkShape_LoadBinary(this, stream);  // src: GUESS (medium)
    if (stream->sourceIsLittleEndian != 1) {
        char swapOut;  // src: GUESS (low)
        Opaque_141083c10_swapTarget* swapTarget = (Opaque_141083c10_swapTarget*)this->CreateCinfo((bool*)&swapOut);  // src: GUESS (low)
        loaded = (unsigned int*)swapTarget;
        loaded[1] = _byteswap_ulong(loaded[1]);
    }
    if (stream->header.version < 0x2F) {
        char scaleOut;  // src: GUESS (low)
        Opaque_141083c10_scaleTarget* scaleTarget = (Opaque_141083c10_scaleTarget*)this->CreateCinfo((bool*)&scaleOut);  // src: GUESS (low)
        loaded = (unsigned int*)scaleTarget;
        ((float*)loaded)[1] = ((float*)loaded)[1] * kFloat_0p1;
    }
    return loaded;  // src: GUESS (low)
}

// sub_141083c90  name: bhkConvexShape::SaveBinary  // src: FNV_XBOX_PDB (vtable slot 0x1b of bhkConvexShape, by order between named slots)
long long bhkConvexShape::SaveBinary_141083c90(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(141083c90);
    char outBuf;  // src: GUESS (low)
    Opaque_141083c90_slotPtr* slotPtr = (Opaque_141083c90_slotPtr*)this->CreateCinfo((bool*)&outBuf);  // src: GUESS (low)
    unsigned int* value = &((Struct_141083c90_slotPtr*)slotPtr)->unk04;  // src: GUESS (low)
    // stream flag at 0x20c != 1 means the stream needs byte-swapped data
    if (stream->saveLittleEndian != 1)
        *value = _byteswap_ulong(*value);
    long long ret = bhkShape_SaveBinary(this, stream);  // src: GUESS (low)
    if (stream->saveLittleEndian != 1) {
        unsigned int swapped = _byteswap_ulong(*value);  // src: GUESS (low)
        *value = swapped;
        ret = swapped;
    }
    return ret;  // src: GUESS (low)
}
