// NiFloatController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatController.h
#include "types/NiFloatData.h"
#include "types/NiFloatController.h"
#include "types/NiStream.h"
#include "types/NiTimeController.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiObject.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f98230_newRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f98230_newRef {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f98230_newRef) == 0x10, "Struct_140f98230_newRef layout");
}

// Opaque_140f98230_newRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f98230_newRef;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void* NiStream_GetObjectFromLinkID(void* s);  // 140ee5390
extern "C" char DAT_141a5b000[];
namespace {
struct RefCounted {
    void** vt;
    volatile long rc;
};
}
extern "C" long long NiTimeController_ProcessClone(NiTimeController* self, long long a2);  // 140ef8900
namespace {
// Struct_140f983f0_outC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f983f0_outC {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140f983f0_outC) == 0x8, "Struct_140f983f0_outC layout");
}

// sub_140f864d0  name: NiFloatController::~NiFloatController  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiFloatController, by order between named slots)
// sub_140f864d0: deleting-dtor shape; calls base routine on this, frees this (size 0x58) if flag bit0 set, returns this.
NiFloatController* NiFloatController::DeletingDtor(unsigned int flag) {
    SKD_FN(140f864d0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140f98200  name: NiFloatController::LoadBinary  // src: FO4_PDB (NiFloatController::LoadBinary, vttail_end sim 1.00)
// sub_140f98200: calls sub_140ef7e30((NiTimeController*)a1, a2), then tail-calls sub_140ee50f0(a2).
void NiFloatController::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f98200);
    this->NiTimeController::LoadBinary(stream);
    NiStream_ReadLinkID((char*)stream);
}

// sub_140f98230  name: NiFloatController::LinkObject  // src: FO4_PDB (NiFloatController::LinkObject, vttail_end sim 0.92)
// Swaps the refcounted pointer at this+0x50 for sub_140ee5390(a2), releasing the old one.
void NiFloatController::SetUnk50Ref(NiStream* source /* src: GUESS (low) */) {
    SKD_FN(140f98230);
    this->NiTimeController::LinkObject(source);
    Opaque_140f98230_newRef* newRef = (Opaque_140f98230_newRef*)NiStream_GetObjectFromLinkID(source);  // src: GUESS (medium)
    NiFloatData* oldRef = this->floatData;  // src: GUESS (medium)
    if (((volatile long*)oldRef) != (volatile long*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)((Struct_140f98230_newRef*)newRef)->unk08);
        *(void**)&this->floatData = newRef;
        if (oldRef) {
            // Last reference: release through the object's vtable slot 1.
            if (_InterlockedExchangeAdd((volatile long*)oldRef + 2, -1) == 1)
                oldRef->DeleteThis();
        }
    }
}

// sub_140f98290  name: NiFloatController::RegisterStreamables  // src: FO4_PDB (NiFloatController::RegisterStreamables, vttail_end sim 1.00)
// sub_140f98290: if sub_140ef7ff0((NiTimeController*)a1, a2) succeeds, invoke vfunc +0xD0 on a1->+0x50 and return 1; else return the test result.
bool NiFloatController::RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f98290);
    char registered = this->NiTimeController::RegisterStreamables(stream);  // src: GUESS (low)
    if (registered) {
        // +0x50 is a secondary object; its vfunc +0xD0 runs only after successful registration
        NiFloatData* obj = this->floatData;  // src: GUESS (low)
        obj->RegisterStreamables(stream);
        return 1;
    }
    return registered;  // src: GUESS (low)
}

// sub_140f982e0  name: NiFloatController::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_140f982e0: calls sub_140ef8040((NiTimeController*)a1, a2), then tail-dispatches a2->vtbl[0x60](a2, a1->field50)
void NiFloatController::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f982e0);
    this->NiTimeController::SaveBinary(stream);
    // Slot 0x60 (SaveLinkID) is called through a cast because the code returns its __int64 result.
    return (void)((__int64)stream->SaveLinkID((NiObject*)(*(__int64*)&this->floatData)));
}

// sub_140f98320  name: NiFloatController::IsEqual  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1c of NiObject; 169 of 171 other sourced functions in this slot have the name)
// sub_140f98320: if sub_140ef81a0((NiTimeController*)a1, a2), return vtbl[0xe0] of a1->+0x50 called with a2->+0x50; else false.
bool NiFloatController::IsEqual(NiObject* pObject /* name src: FO4_PDB */) {
    SKD_FN(140f98320);
    NiFloatController* other = (NiFloatController*)pObject;
    // Same-type check first; only then call through the controller held at +0x50.
    if (!this->NiTimeController::IsEqual(other))
        return false;
    NiFloatData* owner = this->floatData;  // src: GUESS (low)
    return owner->IsEqual(other->floatData);
}

// sub_140f98370  name: NiFloatController::~NiFloatController  // src: LE_MAP (??1NiFloatController@@UAE@XZ, matched by the vtables it references: NiFloatController)
void NiFloatController::Destruct() {
    SKD_FN(140f98370);
    (*(void**)this) = NiFloatController_vftable;
    NiFloatData* refObj = this->floatData;  // src: GUESS (medium)
    if (refObj) {
        this->floatData = 0;
        if (_InterlockedExchangeAdd(&*(volatile long*)&refObj->_refCount, -1) == 1)
            refObj->DeleteThis();
    }
    // second check: the field may have been replaced by a release callback above
    refObj = this->floatData;
    if (refObj && _InterlockedExchangeAdd(&*(volatile long*)&refObj->_refCount, -1) == 1)
        refObj->DeleteThis();
    this->dtor();
}

// sub_140f98540  name: NiFloatController::ProcessClone  // src: FO4_PDB (NiFloatController::ProcessClone, Diaphora partial match (Mnemonics and names, ratio 0.836), agrees with candidate rank 1)
// sub_140f98540: calls sub_140ef8900((NiTimeController*)self, a2); if self->[0x50] non-null, returns its vfunc+0xE8(a2), else the first result.
void NiFloatController::ProcessClone(long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f98540);
    long long baseResult = NiTimeController_ProcessClone(this, kCloning);  // src: GUESS (medium)
    NiFloatData* child = this->floatData;  // src: GUESS (medium)
    // Child is forwarded the clone request via its vfunc at slot 0x1D (0xE8 / 8); its type is not in the header yet.
    if (child)
        return (void)(((long long (*)(void*, long long))(*(const NiFloatData_vtbl**)child)->ProcessClone)(child, kCloning));
    return;  // src: GUESS (low)
}

// sub_140f983f0  name: NiFloatController::GetAnim  // src: FO4_PDB (NiFloatController::GetAnim, exact hash of the masked bytes, unique on both sides)
// sub_140f983f0: unpacks fields from sub-object at +0x50 into out-params and returns +0x18 (or zeroes on null)
void* NiFloatController::GetAnim(uint32_t* outA, uint32_t* outB, void* outC__p) {
    SKD_FN(140f983f0);
    Struct_140f983f0_outC* outC = (Struct_140f983f0_outC*)outC__p;
    NiFloatData* p = (NiFloatData*)*(char**)&this->floatData;
    if (p) {
        *outA = p->numKeys;
        *outB = p->type;
        outC->unk00 = p->keySize;
        return p->keys;
    }
    *outA = 0;
    *outB = 0;
    outC->unk00 = 0;
    return nullptr;
}
