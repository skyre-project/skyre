// NiExtraDataController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiExtraDataController.h
#include "types/NiCloningProcess.h"
#include "types/NiRefObject.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/NiSingleInterpController.h"
#include "types/NiExtraDataController.h"
#include "types/NiFloatExtraData.h"
#include <intrin.h>
#include "types/NiObjectNET.h"
#include "types/NiTimeController.h"
#include <windows.h>
#include "types/NiExtraData.h"
#include "types/NiFloatExtraDataController.h"
#include "global_names.h"  // global names
#include "types/Struct_140f09490_unk10_el.h"

namespace {
// Struct_lookup_node: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_lookup_node {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_140f972a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f972a0_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f972a0_node) == 0x10, "Struct_140f972a0_node layout");
}

extern "C" char DAT_141a5de90[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
__forceinline void release_ref(void** ref /* src: GUESS (medium) */) {
    if (ref && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) == 1)
        ((NiRefObject*)ref)->DeleteThis();
}
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
namespace {
// Returns node->value if key is in the map, else `dflt`.
inline unsigned long long lookup(char* map /* src: GUESS (medium) */, unsigned hash /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, unsigned long long dflt /* src: GUESS (medium) */) {
    char* table = (char*)((NiCloningProcess*)map)->cloneMap.entries;  // src: GUESS (medium) hash table base
    if (table) {
        unsigned long long bucket = hash & (((NiCloningProcess*)map)->cloneMap.capacity - 1);  // src: GUESS (medium) bucket index
        unsigned long long* node = (unsigned long long*)&((Struct_140f09490_unk10_el*)table)[bucket];  // src: GUESS (medium) current node
        if (((Struct_lookup_node*)node)->unk10) {
            while (*node != key) {
                node = (unsigned long long*)((Struct_lookup_node*)node)->unk10;
                if (node == (unsigned long long*)((NiCloningProcess*)map)->cloneMap.sentinel)
                    return dflt;
            }
            return ((Struct_lookup_node*)node)->unk08;  // src: GUESS (low)
        }
    }
    return dflt;
}
}
typedef long long i64;
extern "C" void NiObject_PostLinkObject();  // 140edcb50
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" bool BSFixedString_IsEmpty(char* a);  // 140eb1270
extern "C" char* NiExtraData_GetName(char* a);  // 140ef9b40
extern "C" char DAT_14331c608[];
struct NiSingleInterpController;
extern "C" long long NiSingleInterpController_CopyMembers(NiSingleInterpController* a, NiSingleInterpController* b, void* c);

// sub_140f96df0  name: NiExtraDataController::LoadBinary  // src: FO4_PDB (NiExtraDataController::LoadBinary, vttail_end sim 1.00)
// Calls sub_140f62e60((NiSingleInterpController*)a1, a2), then tail-calls sub_140ee4990(a2, a1+0x50).
void NiExtraDataController::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f96df0);
    BSStream* arg = (BSStream*)kStream;
    this->NiSingleInterpController::LoadBinary(arg);
    return (void)(arg->LoadFixedString((long long*)&this->extraDataName));  // unk50 sits at +0x50 from this
}

// sub_140f96e40  name: NiExtraDataController::RegisterStreamables  // src: FO4_PDB (NiExtraDataController::RegisterStreamables, vttail_end sim 1.00)
// sub_140f96e40: if sub_140f62ed0((NiSingleInterpController*)a1, a2) succeeds, call a2->vfunc[0x40](a2, a1+0x50) and return 1.
char NiExtraDataController::ProcessVisitor(NiStream* visitor /* src: GUESS (low) */) {
    SKD_FN(140f96e40);
    char found = this->RegisterStreamables_140f62ed0(visitor);  // src: GUESS (medium)
    if (found) {
        (*(const NiStream_vtbl**)(visitor))->RegisterFixedString(visitor, &this->extraDataName);
        return 1;
    }
    return found;  // src: GUESS (low)
}

// sub_140f96e90  name: NiExtraDataController::SaveBinary  // src: FO4_PDB (NiExtraDataController::SaveBinary, obj order: same position between paired neighbours, sim 1.00)
// sub_140f96e90: calls sub_140f62f20((NiSingleInterpController*)a1, a2), then tail-calls sub_140ee4a50(a2, a1+0x50).
long long NiExtraDataController::LoadBinary_140f96e90(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f96e90);
    this->NiSingleInterpController::SaveBinary((char**)kStream);
    return kStream->SaveFixedString((long long*)&this->extraDataName);
}

// sub_140f96ed0  name: NiExtraDataController::IsEqual  // src: FO4_PDB (NiExtraDataController::IsEqual, Diaphora partial match (Local affinity, ratio 0.782), agrees with candidate rank 1)
// sub_140f96ed0: validates a1/a2 via sub_140f62f60, checks +0x58 sub-objects via vfunc+0xe0, then compares +0x50 values.
bool NiExtraDataController::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f96ed0);
    NiExtraDataController* other = (NiExtraDataController*)pkObject;
    if (!this->NiSingleInterpController::IsEqual(other))
        return false;
    NiFloatExtraData* ownExtra = this->extraData;  // src: GUESS (medium)
    NiFloatExtraData* otherExtra = other->extraData;  // src: GUESS (medium)
    if (ownExtra) {
        if (!otherExtra)
            return false;
        // vfunc slot 0x1C on the sub-object; its class has no header yet
        if (!ownExtra->IsEqual(otherExtra))
            return false;
    } else if (otherExtra) {
        return false;
    }
    // unk50 is a pointer-sized value; compare it as one 64-bit word
    return *(void**)&other->extraDataName == *(void**)&this->extraDataName;
}

// sub_140f96f40  name: NiExtraDataController::~NiExtraDataController  // src: FO4_PDB (NiExtraDataController::~NiExtraDataController, obj order: same position between paired neighbours, sim 0.74)
void NiExtraDataController::Destruct_140f96f40() {
    SKD_FN(140f96f40);
    ((void**)this)[0] = NiExtraDataController_vftable;
    release_ref((void**)this->extraData);
    BSFixedString_Release(&this->extraDataName);
    release_ref((void**)this->interpolator);
    this->dtor();
}

// sub_140f96fc0  name: NiExtraDataController::SetTarget  // src: FNV_XBOX_PDB (vtable slot 0x28 of NiExtraDataController, by order between named slots)
// Releases the refcounted ptr at +0x58, runs sub_140ef8370, then re-resolves +0x58 from +0x38 via sub_140eeae90 and swaps refs.
void NiExtraDataController::SetTarget(NiObjectNET* pkTarget /* name src: FO4_PDB */) {
    SKD_FN(140f96fc0);
    // Drop the current ref at +0x58 before the base call.
    NiFloatExtraData* oldRef = this->extraData;  // src: GUESS (medium)
    if (oldRef) {
        this->extraData = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    this->NiTimeController::SetTarget(pkTarget);
    // Re-resolve the ref from the target and swap it in.
    NiObjectNET* targetObj = this->target;  // src: GUESS (medium)
    if (targetObj) {
        NiExtraData* newRef = targetObj->GetExtraData((long long*)&this->extraDataName);  // src: GUESS (medium)
        NiFloatExtraData* curRef = this->extraData;  // src: GUESS (medium)
        if (((char*)curRef) != (char*)newRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)&newRef->_refCount);
            this->extraData = (NiFloatExtraData*)newRef;
            if (curRef) {
                if (_InterlockedExchangeAdd((volatile long*)&curRef->_refCount, -1) == 1)
                    curRef->DeleteThis();
            }
        }
    }
}

// sub_140f97060  name: NiExtraDataController::ProcessClone  // src: FO4_PDB (NiExtraDataController::ProcessClone, Diaphora partial match (Local affinity, ratio 0.785), agrees with candidate rank 1)
// sub_140f97060: NiExtraDataController -- after the base update, look a1 up in the hash map a2 (table +0x28, mask
// count +0xc, sentinel +0x18, 0x18-byte nodes {key, value, next}) and then the key stored at a1+0x58; if both objects
// have a +0x38 pointer, retarget the refcounted pointer at found->+0x58 to the second lookup's value (AddRef new,
// release old). Not-found falls back to the raw 64-bit stack slot the hash was written to (retail quirk).
unsigned long long NiExtraDataController::ProcessClone(NiCloningProcess* map /* src: GUESS (medium) */) {
    SKD_FN(140f97060);
    unsigned long long selfHash = 0;  // src: GUESS (medium) hash of this, out-param of sub_140ce25f0
    unsigned long long targetHash = 0;  // src: GUESS (medium) hash of the +0x58 key

    this->NiSingleInterpController::ProcessClone((long long)map);
    unsigned long long resolved = BSCRC32_CRC_8Bytes((unsigned*)&selfHash, (unsigned long long)this);  // src: GUESS (low)

    NiExtraDataController* found = (NiExtraDataController*)lookup((char*)map, selfHash, (unsigned long long)this, selfHash);  // src: GUESS (medium) node value for this
    if (this->target && found->target) {
        unsigned long long targetKey = (unsigned long long)this->extraData;  // src: GUESS (medium) key stored at +0x58
        BSCRC32_CRC_8Bytes((unsigned*)&targetHash, targetKey);
        resolved = lookup((char*)map, targetHash, targetKey, selfHash);
        volatile NiFloatExtraData* oldPtr = found->extraData;  // src: GUESS (medium) pointer being replaced
        if ((volatile long*)oldPtr != (volatile long*)resolved) {
            if (resolved)
                _InterlockedIncrement((volatile long*)&((NiRefObject*)resolved)->_refCount);
            *(unsigned long long*)&found->extraData = resolved;
            if (oldPtr) {
                resolved = (unsigned)_InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1);
                if ((unsigned)resolved == 1)
                    return ((unsigned long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldPtr)->DeleteThis)((volatile long*)oldPtr);
            }
        }
    }
    return resolved;  // src: GUESS (low)
}

// sub_140f97180  name: NiExtraDataController::PostLinkObject  // src: FO4_PDB (NiExtraDataController::PostLinkObject, vttail_end sim 0.93)
void NiExtraDataController::PostLinkObject() {
    SKD_FN(140f97180);
    NiObject_PostLinkObject();
    NiObjectNET* target = this->target;
    if (target) {
        NiExtraData* newExtra = target->GetExtraData((i64*)&this->extraDataName);  // src: GUESS (medium)
        NiFloatExtraData* oldExtra = this->extraData;  // src: GUESS (medium)
        if (((char*)oldExtra) != (char*)newExtra) {
            // Hold a reference on the new object before publishing it.
            if (newExtra)
                _InterlockedIncrement((volatile long*)&newExtra->_refCount);
            this->extraData = (NiFloatExtraData*)newExtra;
            // Drop the reference on the old object; free it when the count reaches zero.
            if (oldExtra) {
                if (_InterlockedExchangeAdd((volatile long*)&oldExtra->_refCount, -1) == 1)
                    oldExtra->DeleteThis();
            }
        }
    }
}

// sub_140f97200  name: NiExtraDataController::NiExtraDataController  // src: FO4_PDB (??0NiExtraDataController@@IEAA@AEBVBSFixedString@@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.0, gap 19.0)
// NiExtraDataController-style ctor: base init, vptr store, zero +0x50/+0x58, assign from arg at +0x50.
NiExtraDataController* NiExtraDataController::Construct_140f97200(char** other /* src: GUESS (low) */) {
    SKD_FN(140f97200);
    try {
        this->NiSingleInterpController::Construct();
        (*(void**)this) = NiExtraDataController_vftable;
        NiFloatExtraData* zero = 0;  // src: GUESS (low) (constant zero reused for two stores)
        *(void**)&this->extraDataName = zero;
        this->extraData = zero;  // zero-init; same store as the void* zero
        BSFixedString_assign_b11e0((char**)&this->extraDataName, other);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140f97260  name: NiExtraDataController::NiExtraDataController  // src: FO4_PDB (NiExtraDataController::NiExtraDataController, Diaphora partial match (Local affinity, ratio 0.770), agrees with candidate rank 1)
// CControlRectTracker::CControlRectTracker() -- base ctor call, vptr set, zero +0x50/+0x58, return this
NiExtraDataController* NiExtraDataController::CControlRectTracker() {
    SKD_FN(140f97260);
    this->NiSingleInterpController::Construct();
    ((void**)this)[0] = NiExtraDataController_vftable;
    this->extraDataName.data = nullptr;
    this->extraData = nullptr;
    return this;
}

// sub_140f972a0  name: NiExtraDataController::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiExtraDataController, by order between named slots)
// sub_140f972a0: checks whether a2's list (vfunc +0x10 chain) contains a1's entry at +0x50 via sub_140ef9b40.
char NiExtraDataController::InterpTargetIsCorrectType(char* pkTarget__p /* name src: FO4_PDB */) {
    NiObjectNET* pkTarget = (NiObjectNET*)pkTarget__p;
    SKD_FN(140f972a0);
    Struct_140f972a0_node* node;  // src: GUESS (low)
    unsigned short index;  // src: GUESS (medium)
    if (!pkTarget)
        return 0;
    node = (Struct_140f972a0_node*)pkTarget->GetRTTI();
    if (!node)
        return 0;
    while ((char*)node != NiObjectNET_ms_RTTI) {
        node = (Struct_140f972a0_node*)node->next;
        if (!node)
            return 0;
    }
    if (BSFixedString_IsEmpty((char*)&this->extraDataName))
        return 0;
    index = 0;
    if (index >= pkTarget->extraDataSize)
        return 0;
    do {
        if (*(char**)NiExtraData_GetName(((char**)pkTarget->extra)[(unsigned)index]) == (char*)(*(void**)&this->extraDataName))
            return 1;
        ++index;
    } while (index < pkTarget->extraDataSize);
    return 0;
}

// sub_140f96db0  name: NiExtraDataController::CopyMembers  // src: FO4_PDB (NiExtraDataController::CopyMembers, grow rv6 G1)
char** NiExtraDataController::CopyMembers(NiFloatExtraDataController* pkDest /* name src: FO4_PDB */, char* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f96db0);
    NiFloatExtraDataController* self = (NiFloatExtraDataController*)this;
    // base-class copy first, then the BSFixedString member at +0x50
    NiSingleInterpController_CopyMembers(self, pkDest, kCloning);
    return (char**)((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(&pkDest->extraDataName, &self->extraDataName);
}

// sub_140f971f0  name: NiExtraDataController::GetCtlrID  // src: COMMONLIB (vtable slot 0x36)
char* NiExtraDataController::GetCtlrID_140f971f0() {
    SKD_FN(140f971f0);
    return this->extraDataName.data;
}
