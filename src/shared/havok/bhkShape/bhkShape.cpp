// bhkShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkShape.h
#include "types/bhkShapeCollection.h"
#include "types/bhkShape.h"
#include "types/NiStream.h"
#include <intrin.h>
#include "types/bhkSerializable.h"
#include "types/NiObject.h"
#include "global_names.h"  // global names
#include "types/bhkRefObject.h"

namespace {
// Struct_141082ea0_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141082ea0_ctx {
    unsigned char _pad_0[0x4];
    float mass;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_141082ea0_ctx) == 0x8, "Struct_141082ea0_ctx layout");
}
extern "C" void bhkShape_dtor_82e30(bhkShape*);  // 141082e30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141826ec8[];
extern "C" int DAT_143337858;
extern "C" long long bhkSerializable_CopyMembers(bhkSerializable* a, bhkSerializable* b, void* c);  // 141082860
extern "C" void hkpInertiaTensorComputer_computeShapeVolumeMassProperties(hkReferencedObject*, float, void*);  // 140bada50
namespace {
// Struct_141082fb0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141082fb0_refObj {
    unsigned char _pad_0[0x10];
    unsigned int userData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141082fb0_refObj) == 0x14, "Struct_141082fb0_refObj layout");
}

// sub_1402f9560  name: bhkShape::~bhkShape  // src: COMMONLIB (vtable slot 0x0: ~bhkShape() override)
// sub_1402f9560: calls sub_141082e30; if (deleteFlags & 1) calls sub_1415a743c(a1, 0x28); returns a1.
bhkShape* bhkShape::DeletingDtor_1402f9560(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402f9560);
    bhkShape_dtor_82e30(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_141082cf0  name: bhkShape::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_141082cf0: calls sub_141082740, fetches a value via vtable +0x178, byte-swaps it unless a2[0x20d]==1, stores result to a1[8] (0 if zero), clears source.
void bhkShape::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(141082cf0);
    bhkShape* shape /* src: GUESS (medium) */ = this;
    unsigned int* valuePtr;  // src: GUESS (medium)
    unsigned int value;  // src: GUESS (medium)
    char scratch;  // src: GUESS (low) out-buffer for the vtable call
    shape->bhkSerializable::LoadBinary(stream);
    valuePtr = (unsigned int*)((bhkSerializable*)shape)->CreateCinfo((bool*)&scratch);
    if (stream->sourceIsLittleEndian != 1)
        *valuePtr = _byteswap_ulong(*valuePtr);
    value = *valuePtr;
    if (!*valuePtr)
        value = 0;
    shape->materialID = value;
    *valuePtr = 0;
    return;  // src: GUESS (low)
}

// sub_141082d70  name: bhkShape::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_141082d70: vfunc-driven 32-bit slot write with conditional byteswap around sub_1410827d0.
// locals: src: GUESS (confidence: medium) (named from their use)
void bhkShape::SaveBinary(NiStream* stream) {
    SKD_FN(141082d70);
    unsigned char hasMaterial;
    unsigned int* materialOut = (unsigned int*)this->CreateCinfo((bool*)&hasMaterial);
    unsigned int* swappedOut = materialOut;
    *materialOut = this->materialID;
    if (stream->saveLittleEndian != 1)
        *materialOut = _byteswap_ulong(*materialOut);
    this->bhkSerializable::SaveBinary(stream);
    if (stream->saveLittleEndian != 1)
        *swappedOut = _byteswap_ulong(*swappedOut);
    return (void)(((long long (*)(void*, unsigned char))(*(const bhkShape_vtbl**)this)->KillCinfo)(this, hasMaterial));
}

// sub_141082df0  name: bhkShape::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_141082df0: call sub_140edc7e0((NiObject*)a, (NiObject*)b); if true, return a->+0x20 == b->+0x20 (dword compare), else false.
bool bhkShape::IsEqual(NiObject* object) {
    SKD_FN(141082df0);
    bool r = this->NiObject::IsEqual(object);
    if (r) {
        unsigned int e = this->materialID;
        return *(unsigned int*)((char*)object + 0x20) == e;
    }
    return r;
}

// sub_141082e30  name: bhkShape::~bhkShape  // src: LE_MAP (??1bhkShape@@UAE@XZ, matched by the vtables it references: bhkShape)
// sub_141082e30: bhkShape deleting-dtor body (vptr set, base dtor, counter--, tail-call sub_1410828c0)
void** bhkShape::DeletingDtor_141082e30(long long extra /* src: GUESS (low) */) {
    SKD_FN(141082e30);
    try {
        // vptr is set to the bhkShape vtable before the base dtor runs
        (*(void**)this) = bhkShape_vftable;
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    // global live-object counter is decremented on destruction
    --bhkShape_iCount;
    return this->Destruct();
}

// sub_141082e70  name: bhkShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: high: slot 0x32 of bhkShape; 6 of 6 other sourced functions in this slot have the name)
// copies dword +0x20 from a1 to a2 after calling sub_141082860((bhkSerializable*)a1, a2, a3); returns it
unsigned int bhkShape::CopyMembers(bhkShape* dest /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(141082e70);
    // base-class CopyFrom runs first (sub_141082860 = bhkSerializable::CopyMembers)
    bhkSerializable_CopyMembers(this, dest, extra);
    // +0x20 is read as a raw dword, not as the unsigned char[4] materialID
    unsigned int value = this->materialID;  // src: GUESS (medium)
    dest->materialID = value;
    return value;  // src: GUESS (low)
}

// sub_141082ea0  name: bhkShape::CalcMass  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x33 of bhkShape; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_141082ea0: if (a1->+0x10) is null return 1; else call sub_140bada50 on it with a2's float at +4 and return 0.
int bhkShape::CalcMass(char* ctx /* src: GUESS (low) */) {
    SKD_FN(141082ea0);
    // Nothing to do when no referenced object is attached.
    hkReferencedObject* referencedObject = this->referencedObject;
    if (!referencedObject)
        return 1;
    hkpInertiaTensorComputer_computeShapeVolumeMassProperties(referencedObject, ((Struct_141082ea0_ctx*)ctx)->mass, ctx);
    return 0;
}

// sub_141082f40  name: bhkShape::func  // src: COMMONLIB (CommonLibSSE-po3)
// sub_141082f40 -- virtual getter: if idx != -1, obj = this->vfn[0x1a0](); if obj, tail-call obj->vfn[0x1b0](obj, idx); else return this->+0x20 dword.
unsigned int bhkShape::func(int idx /* src: GUESS (medium) */) {
    SKD_FN(141082f40);
    if (idx != -1) {
        // vtable slot 0x34 (Unk_34) is called with this; result is an object with its own vtable
        void*** obj = ((void*** (*)(bhkShape*))(*(const bhkShape_vtbl**)this)->FindShapeCollection)(this);  // src: GUESS (low)
        if (obj != nullptr) {
            return ((unsigned int (*)(void*, int))(*(const bhkShapeCollection_vtbl**)obj)->QSubMaterial)(obj, idx);
        }
    }
    return this->materialID;
}

// sub_141082fb0  name: bhkShape::GetCinfo  // src: LE_MAP (matched by hand, confidence: medium: body, callers; bhkShape::GetCinfo: gives the shape's user data (the material) as the first value of a cinfo; the GetCinfo functions of the derived classes call it)
// sub_141082fb0: *a2 = this->+0x10 ? *(uint*)(this->+0x10 + 0x10) : 0.
unsigned long long bhkShape::GetCinfo(unsigned* outValue /* src: GUESS (high) */) {
    SKD_FN(141082fb0);
    bhkRefObject* self = (bhkRefObject*)this;
    hkReferencedObject* refObj = self->referencedObject;  // src: GUESS (medium) (hkRefPtr at +0x10)
    if (refObj) {
        unsigned value = ((Struct_141082fb0_refObj*)refObj)->userData;  // src: GUESS (high) (value read from referenced object +0x10)
        *outValue = value;
        return value;  // src: GUESS (low)
    }
    *outValue = 0;
    return 0;
}
