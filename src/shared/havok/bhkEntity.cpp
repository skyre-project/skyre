// bhkEntity: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkEntity.h
#include "types/hkpEntity.h"
#include "types/bhkWorld.h"
#include "types/ahkpWorld.h"
#include "types/bhkEntity.h"
#include "types/bhkWorldObject.h"
#include "types/bhkSerializable.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiStream.h"
#include "global_names.h"  // global names

namespace {
// Struct_141082fd0_parent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141082fd0_parent {
    unsigned char _pad_0[0x2B0];
    void* unk2B0;  // 2B0
};
static_assert(sizeof(Struct_141082fd0_parent) == 0x2B8, "Struct_141082fd0_parent layout");
}

namespace {
// Struct_141083110_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141083110_object {
    unsigned char _pad_0[0x2A];
    unsigned short unk2A;  // 2A
};
static_assert(sizeof(Struct_141083110_object) == 0x2C, "Struct_141083110_object layout");
}

namespace {
// Struct_141083160_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141083160_rec {
    unsigned char _pad_0[0x2A];
    unsigned short unk2A;  // 2A
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141083160_rec) == 0x30, "Struct_141083160_rec layout");
}
extern "C" void bhkEntity_dtor_82fd0(bhkEntity*);  // 141082fd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" char DAT_141827120[];
extern "C" int DAT_143337880;
extern "C" void* bhkWorldObject_LoadBinary(bhkWorldObject* a, NiStream* b);  // 1410477d0
extern "C" short bhkWorldObject_SaveBinary(bhkWorldObject* object /* src: GUESS (low) */, NiStream* stream /* src: GUESS (medium) */);  // 141047980

// sub_1402f9380  name: bhkEntity::~bhkEntity  // src: COMMONLIB (vtable slot 0x0: ~bhkEntity() override)
// Calls sub_141082fd0, then sub_1415a743c(a1, 0x28) if (deleteFlags & 1); returns a1.
bhkEntity* bhkEntity::DeletingDtor_1402f9380(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402f9380);
    bhkEntity_dtor_82fd0(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_141082fd0  name: bhkEntity::~bhkEntity  // src: LE_MAP (??1bhkEntity@@UAE@XZ, matched by the vtables it references: bhkEntity)
// bhkEntity destructor: reset vtable, release child ref at +0x2B0 of parent (+0x10), base dtor, dec global, tail-delete.
void* bhkEntity::DeletingDtor_141082fd0(long long flags /* src: GUESS (low) */) {
    SKD_FN(141082fd0);
    *((void**)this) = bhkEntity_vftable;
    // Parent object is stored at this[2]; its +0x2B0 field holds the child ref.
    Struct_141082fd0_parent* parent = (Struct_141082fd0_parent*)this->referencedObject;  // src: GUESS (medium)
    if (parent) {
        RefObj* child = (RefObj*)parent->unk2B0;  // src: GUESS (medium)
        if (child)
            hkReferencedObject_RemoveReference((hkReferencedObject*)child);
        parent->unk2B0 = 0;
    }
    this->bhkSerializable::Kill();
    --g_TESObjectREFR_BuildAcousticSpaceRigidBody_count;
    return this->bhkWorldObject::Destruct();
}

// sub_1410830c0  name: bhkEntity::Kill  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x30 of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410830c0: if self->+0x10 is set, release its +0x2b0 ref (if any), clear it, then tail-call sub_141082b90((bhkSerializable*)self).
void bhkEntity::Kill(__int64 unused /* src: GUESS (low) */) {
    SKD_FN(1410830c0);
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium)
    if (refObj) {
        // Drop the cached ref at +0x2b0 before the base-class handler runs.
        RefObj* refToRelease = (RefObj*)((hkpEntity*)refObj)->localFrame;  // src: GUESS (medium)
        if (refToRelease)
            hkReferencedObject_RemoveReference((hkReferencedObject*)refToRelease);
        ((hkpEntity*)refObj)->localFrame = nullptr;
    }
    this->bhkSerializable::Kill();
}

// sub_141083110  name: bhkEntity::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_141083110: call sub_1410477d0; if byte [a2+0x20d]!=1, vcall slot 0x178 and rotate word at +0x2a by 8.
void* bhkEntity::LoadBinary_141083110(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(141083110);
    Struct_141083110_object* object = (Struct_141083110_object*)bhkWorldObject_LoadBinary(this, stream);  // src: GUESS (low)
    // byte 0x20D of NiStream (just past inputFilePath) gates the post-load fixup
    if (stream->sourceIsLittleEndian != 1) {
        char flag;  // src: GUESS (low)
        object = (Struct_141083110_object*)this->CreateCinfo((bool*)&flag);  // vcall slot 0x178
        uint16_t word = object->unk2A;  // src: GUESS (low)
        object->unk2A = _rotr16(word, 8);
    }
    return object;  // src: GUESS (low)
}

// sub_141083160  name: bhkEntity::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_141083160: vtable-slot 0x178 lookup, conditional ROR8 swaps of word +0x2a around sub_141047980.
void bhkEntity::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(141083160);
    char scratch;  // src: GUESS (low) out-param passed to vtable slot 0x2F
    Struct_141083160_rec* rec = (Struct_141083160_rec*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (low) record returned by slot 0x2F
    Struct_141083160_rec* recSaved = rec;  // src: GUESS (medium) copy of rec kept for the restore step
    // stream byte at 0x20C acts as a flag; swap only when it is not 1
    if (((char*)stream)[0x20c] != 1)
        rec->unk2A = _rotr16(rec->unk2A, 8);
    short result = bhkWorldObject_SaveBinary(this, stream);  // src: GUESS (medium) status word returned by callee
    if (((char*)stream)[0x20c] != 1) {
        result = _rotr16(recSaved->unk2A, 8);
        recSaved->unk2A = result;
    }
    return;
}

// sub_1410831e0  name: bhkEntity::RemoveFromCurrentWorld  // src: COMMONLIB (vtable slot 0x2a: virtual void RemoveFromCurrentWorld())
// sub_1410831e0: vtable slot 0x138 -> +0x430 field -> tail-call sub_14104a570(field, a1[2]); else return 0.
char bhkEntity::RemoveFromCurrentWorld_1410831e0() {
    SKD_FN(1410831e0);
    hkpWorld* world = this->GetWorld1();  // src: GUESS (medium)
    bhkWorld* body;  // src: GUESS (low)
    if (world)
        body = ((ahkpWorld*)world)->userData;
    else
        body = 0;
    if (body)
        return body->Remove((hkpWorldObject*)this->referencedObject);
    return 0;
}
