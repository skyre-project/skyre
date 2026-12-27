// bhkConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkConstraint.h
#include "types/hkpConstraintData.h"
#include "types/hkMemoryAllocator.h"
#include "types/bhkWorldObject.h"
#include "types/HavokError.h"
#include "types/hkConstraintCinfo.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpWorldObject.h"
#include "types/hkReferencedObject.h"
#include "types/bhkConstraint.h"
#include "types/NiStream.h"
#include "types/NiExtraData.h"
#include "types/bhkSerializable.h"
#include <stdint.h>
#include "types/NiObject.h"
#include <windows.h>
#include "types/bhkRefObject.h"
#include "types/hkpWorld.h"
#include "types/bhkWorld.h"
#include <intrin.h>
#include "types/BSStream.h"
#include "types/hkpConstraintInstance.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names
#include "types/NiCloningProcess.h"
#include "skd_ints.h"

namespace {
// Struct_141091ab0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141091ab0_refObj {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_141091ab0_refObj) == 0x30, "Struct_141091ab0_refObj layout");
}

namespace {
// Struct_141091ad0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141091ad0_refObj {
    unsigned char _pad_0[0x30];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_141091ad0_refObj) == 0x38, "Struct_141091ad0_refObj layout");
}

namespace {
// Struct_141091f80_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141091f80_unk00 {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x10];         // 138  src: SHAPE (embedded object: address only)
    unsigned char unk148[0x48];         // 148  src: SHAPE (embedded object: address only)
    unsigned char unk190[0x8];          // 190  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141091f80_unk00) == 0x198, "Struct_141091f80_unk00 layout");
}

namespace {
// Struct_141092190_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141092190_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141092190_unk00) == 0x18, "Struct_141092190_unk00 layout");
}

// Opaque_141091750_candidate: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141091750_candidate;

// Opaque_141091750_outPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141091750_outPtr;

// Opaque_141092190_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141092190_found;

// Opaque_141092190_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141092190_out;

namespace {
// Struct_141091700_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141091700_owner {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_141091700_owner) == 0x20, "Struct_141091700_owner layout");
}

namespace {
// Struct_141091870_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141091870_target {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141091870_target) == 0x18, "Struct_141091870_target layout");
}

namespace {
// Struct_141091f80_srcObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141091f80_srcObj {
    unsigned char _pad_0[0x4C];
    unsigned int unk4C;  // 4C
};
static_assert(sizeof(Struct_141091f80_srcObj) == 0x50, "Struct_141091f80_srcObj layout");
}

namespace {
// Struct_141092200_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141092200_block {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141092200_block) == 0x10, "Struct_141092200_block layout");
}

namespace {
// Struct_141092200_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141092200_tls {
    unsigned char _pad_0[0x58];
    void** unk58;  // 58
};
static_assert(sizeof(Struct_141092200_tls) == 0x60, "Struct_141092200_tls layout");
}

namespace {
// Struct_141092190_holder_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141092190_holder::unk08; class not known)
struct Struct_141092190_holder_unk08 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141092190_holder_unk08) == 0x18, "Struct_141092190_holder_unk08 layout");
}

namespace {
// Struct_141092190_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141092190_holder {
    Struct_141092190_unk00* unk00;         // 00
    Struct_141092190_holder_unk08* unk08;  // 08
};
static_assert(sizeof(Struct_141092190_holder) == 0x10, "Struct_141092190_holder layout");
}

namespace {
// Struct_141091f80_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141091f80_owner {
    Struct_141091f80_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141091f80_owner) == 0x28, "Struct_141091f80_owner layout");
}
extern "C" void bhkConstraint_dtor_91830(bhkConstraint*);  // 141091830
extern "C" void operator_delete_sized();  // 1415a743c
struct NiStream;
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream* self);  // 140ee53f0
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void bhkSerializable_LinkObject(bhkSerializable* self);  // 141082780
extern "C" void bhkSerializable_RegisterStreamables();  // 1410827c0
extern "C" char DAT_141864f78[];
extern "C" int DAT_143337a68;
extern "C" void bhkWorld_Add_49ef0(char* self, char* obj);  // 141049ef0
namespace {
struct TlsTagScope {
    unsigned int* p;  // src: GUESS (medium)
    unsigned int old;  // src: GUESS (medium)
    TlsTagScope(unsigned int* q) : p(q), old(*q) { *q = 0x32; }
    ~TlsTagScope() { *p = old; }
};
}
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_14325a898;
extern "C" char DAT_141a861a0[];
extern "C" char DAT_141a86140[];
extern "C" void hkOstream_hkOstream_FromMemory(char* self, char* buf, unsigned int n, bool f);  // 140aaed20
extern "C" void* hkOstream_write_char_const(Struct_140aaf000* self, const char* a2);
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* sub_14104b6d0(bhkSerializable* self);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;
extern "C" char* hkpConstraintInstance_ctor_63680(void* o, void* a, void* b, void* c, unsigned d);  // 140b63680
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770
namespace {
// Struct_141091970_v3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141091970_v3 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_141091970_v3) == 0x30, "Struct_141091970_v3 layout");
}
namespace {
struct RefObj;

struct TagScope_141091970 {
    unsigned old;
    __forceinline TagScope_141091970(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_141091970() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
// Struct_141091a10_inner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141091a10_inner {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_141091a10_inner) == 0x38, "Struct_141091a10_inner layout");
}
struct hkReferencedObject;
struct RefObj_141091a10;
// 140aa2770
namespace {
struct TagScope_141091a10 {
    unsigned old;
    __forceinline TagScope_141091a10(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_141091a10() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
// Struct_141091ca0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141091ca0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141091ca0_unk00) == 0x10, "Struct_141091ca0_unk00 layout");
}
namespace {
// Struct_141091ca0_entryData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141091ca0_entryData {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_141091ca0_entryData) == 0x20, "Struct_141091ca0_entryData layout");
}
namespace {
// Struct_141091ca0_found1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141091ca0_found1 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_141091ca0_found1) == 0x18, "Struct_141091ca0_found1 layout");
}
namespace {
// Struct_141091ca0_entry1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141091ca0_entry1 {
    unsigned long long unk00;           // 00
    long long unk08;                    // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141091ca0_entry1) == 0x18, "Struct_141091ca0_entry1 layout");
}
namespace {
// Struct_141091ca0_linkedNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141091ca0_linkedNode {
    Struct_141091ca0_unk00* unk00;  // 00
    unsigned char _pad_8[0x10];
    long long unk18;                    // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_141091ca0_linkedNode) == 0x28, "Struct_141091ca0_linkedNode layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);
extern "C" long long bhkSerializable_CopyMembers(bhkSerializable* a, bhkSerializable* b, void* c);

// sub_1403f9350  name: bhkConstraint::~bhkConstraint  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkConstraint, by order between named slots)
// sub_1403f9350: call sub_141091830; if (flag & 1) sub_1415a743c(this, 0x20); return this
bhkConstraint* bhkConstraint::DeletingDtor(unsigned int a2) {
    SKD_FN(1403f9350);
    bhkConstraint_dtor_91830(this);
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x20);
    return this;
}

// sub_141091650  name: bhkConstraint::LinkObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of NiObject; 112 of 116 other sourced functions in this slot have the name)
// sub_141091650: calls two helpers on a2, vcall slot +0x178 on a1, conditionally copies two qwords, then tail-calls sub_141082780((bhkSerializable*)a1).
void bhkConstraint::LinkObject(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(141091650);
    char outFlag;  // src: GUESS (low)
    NiStream_GetNumberOfLinkIDs(stream);
    NiExtraData* firstExtra = (NiExtraData*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low)
    NiExtraData* secondExtra = (NiExtraData*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low)
    char* target = (char*)this->CreateCinfo((bool*)&outFlag);  // src: GUESS (low)
    uintptr_t serialSlot, refSlot;  // src: GUESS (low)
    // Fall back to fixed offsets 0x18/0x10 when the vcall returns null.
    if (target) {
        serialSlot = (uintptr_t)target + 0x18;
        refSlot = (uintptr_t)target + 0x10;
    } else {
        serialSlot = 0x20;
        refSlot = 0x18;
    }
    if (firstExtra) {
        *(long long*)refSlot = (long long)firstExtra->name.data;
        long long secondData;  // src: GUESS (low)
        if (secondExtra)
            secondData = (long long)secondExtra->name.data;
        else
            secondData = 0;
        *(long long*)serialSlot = secondData;
    }
    bhkSerializable_LinkObject(this);
}

// sub_141091700  name: bhkConstraint::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_141091700: guarded vtable dispatch on a1, then tail-jump to sub_1410827c0(a1, a2).
long long bhkConstraint::NotifyOwnerChildThenUpdate(NiStream* arg /* src: GUESS (low) */) {
    SKD_FN(141091700);
    // vf35 returns an object whose +0x18 field holds a second object to notify
    Struct_141091700_owner* owner = (Struct_141091700_owner*)((char* (*)(void*))(*(const bhkConstraint_vtbl**)this)->GethkEntityB)(this);  // src: GUESS (medium)
    if (owner) {
        char* child = (char*)owner->unk18;  // src: GUESS (medium)
        if (child)
            (*(void (**)(void*, long long))(*(char**)child + 0xD0))(child, (long long)arg);
    }
    return ((long long (*)(void*, long long))bhkSerializable_RegisterStreamables)(this, (long long)arg);
}

// sub_141091750  name: bhkConstraint::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_141091750: virtual 0x178 lookup; dispatch vslot 0x18 on (result-8) or on null.
long long bhkConstraint::ForwardToConstrainedObject(NiStream* arg /* src: GUESS (low) */) {
    SKD_FN(141091750);
    Opaque_141091750_candidate* candidate;  // src: GUESS (low)
    Opaque_141091750_outPtr* outPtr;  // src: GUESS (medium)
    // Slot 0x2F (offset 0x178) fills outPtr and returns an object whose header sits 8 bytes before it.
    candidate = (Opaque_141091750_candidate*)this->CreateCinfo((bool*)&outPtr);
    if (candidate)
        return (*(long long (**)(void*, void*))(*(char**)((char*)candidate - 8) + 0x18))((char*)candidate - 8, arg);
    void* nullObj = 0;  // src: GUESS (high)
    return (*(long long (**)(void*, void*))(*(char**)nullObj + 0x18))(nullObj, arg);
}

// sub_1410917a0  name: bhkConstraint::IsEqual  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1c of NiObject; 169 of 171 other sourced functions in this slot have the name)
bool bhkConstraint::IsEqual(NiObject* other /* src: GUESS (medium) */) {
    SKD_FN(1410917a0);
    // base NiObject comparison first; subclass fields only if it passes
    bool baseEqual = this->NiObject::IsEqual(other);  // src: GUESS (medium)
    if (baseEqual) {
        long long otherA = (*(long long (**)(void*))(*(char**)other + 0x1A0))(other);  // src: GUESS (low)
        bool sameA = ((long long (*)(void*))(*(const bhkConstraint_vtbl**)this)->GethkEntityA)(this) == otherA;  // src: GUESS (low)
        long long otherB = (*(long long (**)(void*))(*(char**)other + 0x1A8))(other);  // src: GUESS (low)
        bool equal = sameA & (((long long (*)(void*))(*(const bhkConstraint_vtbl**)this)->GethkEntityB)(this) == otherB);  // src: GUESS (low)
        return equal;  // src: GUESS (low)
    }
    return baseEqual;  // src: GUESS (low)
}

// sub_141091830  name: bhkConstraint::~bhkConstraint  // src: EXE (RTTI bhkConstraint; destructor stores vtbl_141864f78)
// bhkConstraint::~bhkConstraint thunk: set vtable, base dtor, --DAT_143337a68, tail-call sub_1410828c0.
void** bhkConstraint::Destruct(__int64 unused /* src: GUESS (low) */) {
    SKD_FN(141091830);
    try {
        // Install the bhkConstraint vtable before running the base destructor.
        (*(void**)this) = bhkConstraint_vftable;
        this->bhkSerializable::Kill();
        --bhkConstraint_iCount;
        return this->bhkSerializable::Destruct();
    } catch (...) {
        throw;
    }
}

// sub_141091870  name: bhkConstraint::GetWorld1  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x27 of bhkSerializable; the name our header has for it from CommonLib; LE: GethkWorld)
// sub_141091870 -- if this->+0x10 and its +0x10 are set: return (this->vf(0x1a0))->+0x10, else 0
void* bhkConstraint::GetHavokRigidBody() {
    SKD_FN(141091870);
    hkReferencedObject* ref = this->referencedObject;  // src: GUESS (medium) (name from referencedObject field)
    if (ref && ((hkpConstraintInstance*)ref)->owner) {
        // vtbl slot 0x1a0 / 8 = 0x34 (vf34); no typed signature in the header, so cast locally
        Struct_141091870_target* target = (Struct_141091870_target*)((void* (*)(bhkConstraint*))(*(const bhkConstraint_vtbl**)this)->GethkEntityA)(this);  // src: GUESS (low) (slot 0x34 is vf34 in the vtable, no typed signature)
        if (target) return target->unk10;
    }
    return 0;
}

// sub_141091ab0  name: bhkConstraint::GethkEntityA  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x34 of bhkConstraint; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_141091ab0: returns *(this->+0x10 + 0x28), or the null +0x10 pointer itself (0).
long long bhkConstraint::GetReferencedObjectData() {
    SKD_FN(141091ab0);
    bhkConstraint* self = this;
    hkReferencedObject* refObj = self->referencedObject;  // src: GUESS (medium)
    if (refObj)
        return ((Struct_141091ab0_refObj*)refObj)->unk28;
    return (long long)refObj;
}

// sub_141091ad0  name: bhkConstraint::GethkEntityB  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x35 of bhkConstraint; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_141091ad0: returns *(this->+0x10 + 0x30), or the null +0x10 pointer itself (0).
long long bhkConstraint::GethkEntityB_141091ad0() {
    SKD_FN(141091ad0);
    bhkConstraint* self = this;
    hkReferencedObject* refObj = self->referencedObject;  // src: GUESS (medium)
    if (refObj)
        return ((Struct_141091ad0_refObj*)refObj)->unk30;  // layout of hkReferencedObject not known; read raw qword at +0x30
    return (long long)refObj;
}

// sub_141091e20  name: bhkConstraint::Add  // src: LE_MAP (?Add@bhkConstraint@@UAE_NPAVbhkWorld@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 4.2)
// sub_141091e20: conditional vtable dispatch on self+0x10 / obj; returns 1 when the swap path runs.
char bhkConstraint::Add(bhkSerializable* other /* src: GUESS (medium) */) {
    SKD_FN(141091e20);
    hkReferencedObject* ref = this->referencedObject;  // src: GUESS (medium)
    if (ref) {
        if (other) {
            hkpWorld* world = this->GetWorld1();  // src: GUESS (medium)
            if (((char*)world) != (char*)other->GetWorld1()) {
                this->RemoveFromCurrentWorld();
                ((void (*)(void*, void*, bool))(*(const bhkConstraint_vtbl**)this)->ProcessEntityB)(this, other, true);
                bhkWorld_Add_49ef0((char*)other, (char*)ref);
                return 1;
            }
        } else {
            this->RemoveFromCurrentWorld();
        }
    }
    return 0;
}

// sub_141091f80  name: bhkConstraint::ProcessEntityB  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x36 of bhkConstraint; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_141091f80: bhkConstraint target-body validation with TLS tag scope and error logging.
unsigned int bhkConstraint::ProcessEntityB(bhkWorld* world /* src: GUESS (medium) */, bool validate /* src: GUESS (low) */) {
    SKD_FN(141091f80);
    unsigned long long teb = __readgsqword(0x58);  // src: GUESS (medium)
    unsigned int* tagSlot = (unsigned int*)(((char**)teb)[(unsigned long long)g_tls_index] + 0x768);  // src: GUESS (medium)
    TlsTagScope tag(tagSlot);  // src: GUESS (medium)
    unsigned char result = 0;  // src: GUESS (medium)
    hkpWorldObject* targetBody = (hkpWorldObject*)((void* (*)(void*))(*(const bhkConstraint_vtbl**)this)->GethkEntityB)(this);  // src: GUESS (medium)
    if (validate) {
        bhkWorldObject* owner = 0;  // src: GUESS (low)
        if (targetBody) owner = (bhkWorldObject*)targetBody->userData;
        if (owner) {
            hkpWorldObject* ownerInner = (hkpWorldObject*)owner->referencedObject;  // src: GUESS (low)
            if (!ownerInner || ownerInner->world == nullptr) {
                hkpWorldObject* srcObj = (hkpWorldObject*)((void* (*)(void*))(*(const bhkConstraint_vtbl**)this)->GethkEntityA)(this);  // src: GUESS (low)
                unsigned int hiBits = srcObj->collidable.broadPhaseHandle.collisionFilterInfo & 0xffff0000u;  // src: GUESS (low)
                unsigned int loBits = *(unsigned short*)&targetBody->collidable.broadPhaseHandle.collisionFilterInfo;  // src: GUESS (low)
                targetBody->collidable.broadPhaseHandle.collisionFilterInfo = hiBits | loBits;
            }
            char* bodyWorld = (char*)owner->GetWorld1();  // src: GUESS (medium)
            bool sameWorld = bodyWorld == (char*)world->GetWorld1();  // src: GUESS (medium)
            if (!world->addBatchDepth && !sameWorld) {
                owner->MoveToWorld(world);
                if (!owner->GetWorld1() &&
                    ((*(unsigned char*)&owner->world) & 0x30) == 0) {
                    void* logStr[3];  // src: GUESS (medium)
                    char logBuf[0x200];  // src: GUESS (medium)
                    hkOstream_hkOstream_FromMemory((char*)logStr, logBuf, 0x200u, true);
                    hkOstream_write_char_const((Struct_140aaf000*)logStr, str_AConstraintIsBeingAddedToTheWorldBeforeIts);
                    ((HavokError*)hkSingleton_hkError_s_instance)->message(1, 0x234f24fcu, logBuf, str_EBuildagentWorkF683c548f9575350Scripts_copy2, 0x2ee);
                    hkOstream_dtor_aeed0(logStr);
                    owner->ForceAdd(world);  // class: GUESS (confidence: medium) (read, not recorded)
                }
            }
        } else {
            result = 1;
            char* vtable = *(char**)this;  // src: GUESS (medium)
            hkReferencedObject* refBody = (hkReferencedObject*)sub_14104b6d0(world);  // src: GUESS (medium) [retyped refBody -> hkReferencedObject: GUESS (confidence: medium), read off the code]
            ((void (*)(void*, void*))((const bhkConstraint_vtbl*)vtable)->SetEntityB)(this, refBody);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    } else if (targetBody == sub_14104b6d0(world)) {
        ((void (*)(void*, void*))(*(const bhkConstraint_vtbl**)this)->SetEntityB)(this, nullptr);
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_141092190  name: bhkConstraint::LoadCInfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2d of bhkSerializable; 1 of 1 other functions with a known name in this slot have it)
void* bhkConstraint::LoadCInfo(BSStream* value /* src: GUESS (low) */) {
    SKD_FN(141092190);
    Opaque_141092190_out* out;  // src: GUESS (low) -- out-parameter filled by virtual 0x2F
    Struct_141092190_holder* holder;  // src: GUESS (low) -- object base, 8 bytes before the returned pointer
    Opaque_141092190_found* found = (Opaque_141092190_found*)this->CreateCinfo((bool*)&out);  // src: GUESS (medium)
    if (found) {
        holder = (Struct_141092190_holder*)((char*)found - 8);
    } else {
        holder = nullptr;
    }
    ((hkConstraintCinfo*)holder)->LoadBinary(value);
    holder->unk08->unk10 = nullptr;
    return ((void* (*)(void*))(*(const bhkConstraint_vtbl**)this)->QCinfoSize)(this);
}

// sub_141092200  name: bhkConstraint::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_141092200 -- under alloc-tag 0x32: o = tlsStackAlloc->vfn[1](0x70) (u16 +8 = 0x70); r = sub_140b63680(o, p->+0x10, p->+0x18, p->+0, (u32)p->+8);
// r->+0x18->vfn[5](0); self->vfn[0x25](r); sub_140aa2770(r); self->vfn[0x31](p).
void bhkConstraint::CloneFrom(char* src /* src: GUESS (low) */) {
    SKD_FN(141092200);
    TagScope tag(0x32);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) thread-local base
    void** allocator = (void**)tls->heap;  // src: GUESS (medium) tls stack allocator
    Struct_141092200_block* block = (Struct_141092200_block*)(char*)((hkMemoryAllocator*)allocator)->blockAlloc(0x70);  // src: GUESS (medium) new 0x70-byte instance; class: RECORDED (receiver seen in the original game)
    block->unk08 = 0x70;
    char* dataSlot = src ? src + 0x18 : (char*)0x20;  // src: GUESS (medium) source +0x18 (data)
    hkpConstraintData* data = *(hkpConstraintData**)dataSlot;  // src: GUESS (medium) source data
    char* ownerSlot = src ? src + 0x10 : (char*)0x18;  // src: GUESS (medium) source +0x10 (owner)
    char* flagsSlot = src ? src + 8 : (char*)0x10;  // src: GUESS (medium) source +0x08 (flags)
    char* vftSlot = src ? src : (char*)8;  // src: GUESS (medium) source +0 (vtable)
    unsigned flags = *(unsigned*)flagsSlot;  // src: GUESS (medium) memSizeAndFlags dword
    hkpConstraintData* vftable = *(hkpConstraintData**)vftSlot;  // src: GUESS (medium) source vtable pointer [retyped vftable -> hkpConstraintData: GUESS (confidence: medium), read off the code]
    hkpConstraintInstance* clone = (hkpConstraintInstance*)hkpConstraintInstance_ctor_63680(block, *(void**)ownerSlot, data, vftable, flags);  // src: GUESS (medium) cloned constraint
    hkpConstraintData* dataObj = clone->data;  // src: GUESS (medium) clone's constraint data
    ((void (*)(void*, int))(*(const hkpConstraintData_vtbl**)dataObj)->setSolvingMethod)(dataObj, 0);  // class: RECORDED (receiver seen in the original game)
    this->SetReferencedObject(clone);  // SetReferencedObject slot 0x25
    hkReferencedObject_RemoveReference(clone);
    this->PostInit(src);  // Unk_31 slot, untyped
}

// sub_141091970  name: bhkConstraint::SetEntityA  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x32 of bhkConstraint; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141091970: sets refcounted object at *(self + 0x10) + 0x28 under TLS alloc tag 0x32
void bhkConstraint::SetEntityA_141091970(hkReferencedObject* referencedObject) {
    SKD_FN(141091970);
    Struct_141091970_v3* wrapper = (Struct_141091970_v3*)*(char**)&this->referencedObject;
    if (wrapper) {
        TagScope_141091970 scope(0x32);
        if (referencedObject) {
            referencedObject->AddReference();
        }
        RefObj* refObj = (RefObj*)wrapper->unk28;
        if (refObj) {
            ((void (*)(hkReferencedObject* obj))hkReferencedObject_RemoveReference)((hkReferencedObject*)refObj);
        }
        wrapper->unk28 = referencedObject;
    }
}

// sub_141091a10  name: bhkConstraint::SetEntityB  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x33 of bhkConstraint; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_141091a10: sets refcounted Havok object at *(this + 0x10) + 0x30 under TLS alloc tag 0x32
void bhkConstraint::SetEntityB_141091a10(hkReferencedObject* obj) {
    SKD_FN(141091a10);
    Struct_141091a10_inner* inner = (Struct_141091a10_inner*)this->referencedObject;
    if (inner) {
        TagScope_141091a10 scope(0x32);
        if (obj) {
            obj->AddReference();
        }
        RefObj_141091a10* oldObj = (RefObj_141091a10*)inner->unk30;
        if (oldObj) {
            ((void (*)(hkReferencedObject* obj))hkReferencedObject_RemoveReference)((hkReferencedObject*)oldObj);
        }
        inner->unk30 = obj;
    }
}

// sub_141091ca0  name: bhkConstraint::CopyMembers  // src: LE_MAP (matched by hand, confidence: medium: body, callers; bhkConstraint::CopyMembers: gets the clones of the two entities from the cloning process and links the new constraint to them, as in the LE signature)
// sub_141091ca0: refresh cached node links on a1 (via vcall +0x178), then tail-call sub_141082860.
long long bhkConstraint::CopyMembers_141091ca0(bhkConstraint* ctx /* src: GUESS (low) */, NiCloningProcess* cache /* src: GUESS (low) */) {
    SKD_FN(141091ca0);
    bhkSerializable* self = (bhkSerializable*)this;
    unsigned hash1 = 0;  // src: GUESS (medium) hash of key1
    unsigned hash2 = 0;  // src: GUESS (medium) hash of key2
    unsigned long long link2Result = 0;  // src: GUESS (medium) second cached node
    unsigned long long key1 = 0;  // src: GUESS (medium) first node key
    NiObject* key2 = 0;  // src: GUESS (medium) second node key
    unsigned long long bucket = 0;  // src: GUESS (medium) bucket index
    u64 unusedKey = 0;  // src: GUESS (low) never read
    long long linkResult;  // src: GUESS (medium) result of Unk_2F
    hkpWorldObject* firstLink;  // src: GUESS (medium) link at node+0x18
    hkpWorldObject* secondLink;  // src: GUESS (medium) link at node+0x20
    long long entryData;  // src: GUESS (low) entry value
    s64 entryLink;  // src: GUESS (low) entry chain link
    bhkRefObject* found1;  // src: GUESS (low) matched entry value
    long long found2;  // src: GUESS (low) matched entry value
    long long table1;  // src: GUESS (low) bucket table
    long long table2;  // src: GUESS (low) bucket table
    Struct_141091ca0_linkedNode* linkedNode;  // src: GUESS (medium) object base (result - 8)
    Struct_141091ca0_entry1* entry1;  // src: GUESS (low) bucket entry
    Struct_141091ca0_entry1* entry2;  // src: GUESS (low) bucket entry

    linkResult = self->CreateCinfo((bool*)&hash2);
    linkedNode = (Struct_141091ca0_linkedNode*)(linkResult ? (char*)(linkResult - 8) : 0);
    if (cache->scale.x != 1.0f)
        ((hkConstraintCinfo*)linkedNode)->CloneData(nullptr, cache);

    firstLink = (hkpWorldObject*)linkedNode->unk18;
    key1 = firstLink ? firstLink->userData : 0;
    secondLink = (hkpWorldObject*)linkedNode->unk20;
    key2 = (NiObject*)(secondLink ? secondLink->userData : 0);
    linkedNode->unk18 = 0;
    linkedNode->unk20 = 0;

    // First key: probe the bucket chain for a cached entry.
    if (key1) {
        BSCRC32_CRC_8Bytes(&hash1, key1);
        table1 = (long long)cache->cloneMap.entries;
        if (table1) {
            bucket = (unsigned long long)(cache->cloneMap.capacity - 1) & (unsigned long long)hash1;
            entry1 = &((Struct_141091ca0_entry1*)table1)[bucket];
            if (entry1->unk10) {
                while (entry1->unk00 != key1) {
                    entry1 = (Struct_141091ca0_entry1*)entry1->unk10;
                    if ((char*)entry1 == (char*)cache->cloneMap.sentinel)
                        goto LABEL_21;
                }
                found1 = (bhkRefObject*)entry1->unk08;
                entryData = found1 ? (long long)found1->referencedObject : 0;
                linkedNode->unk18 = entryData;
            }
        }
    }
LABEL_21:
    // Second key: same probe; on a miss, fall back to a virtual lookup on key2.
    if (key1 && key2) {
        BSCRC32_CRC_8Bytes(&hash2, (unsigned long long)key2);
        table2 = (long long)cache->cloneMap.entries;
        entry2 = 0;
        if (table2) {
            bucket = (unsigned long long)(cache->cloneMap.capacity - 1) & (unsigned long long)hash2;
            entry2 = &((Struct_141091ca0_entry1*)table2)[bucket];
        }
        if (table2 && entry2->unk10) {
            while (entry2->unk00 != (unsigned long long)key2) {
                entry2 = (Struct_141091ca0_entry1*)entry2->unk10;
                if ((char*)entry2 == (char*)cache->cloneMap.sentinel)
                    goto LABEL_26;
            }
            found2 = entry2->unk08;
        } else {
        LABEL_26:
            found2 = (long long)key2->CreateClone(cache);
        }
        link2Result = found2 ? (unsigned long long)((bhkRefObject*)found2)->referencedObject : 0;
        linkedNode->unk20 = link2Result;
    }
    return bhkSerializable_CopyMembers(self, ctx, cache);
}
