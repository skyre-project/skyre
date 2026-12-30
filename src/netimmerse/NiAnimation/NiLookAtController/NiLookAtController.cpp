// NiLookAtController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiLookAtController.h
#include "types/NiAVObject.h"
#include "types/NiCloningProcess.h"
#include "types/NiBinaryStream.h"
#include "types/NiTimeController.h"
#include "types/NiLookAtController.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <string.h>
#include "types/NiObjectNET.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include <stddef.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f7fc80_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7fc80_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7fc80_rtti) == 0x10, "Struct_140f7fc80_rtti layout");
}
struct Opaque_140f7f3e0_result;

namespace {
// Struct_140f7fa80_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7fa80_found {
    unsigned char _pad_0[0x50];
    unsigned long long lookAt;  // 50  src: GUESS (low) (field of NiLookAtController)
};
static_assert(sizeof(Struct_140f7fa80_found) == 0x58, "Struct_140f7fa80_found layout");
}

namespace {
// Struct_140f7fa80_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f7fa80_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long clone;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7fa80_node) == 0x18, "Struct_140f7fa80_node layout");
}

namespace {
// Struct_140f7f610_parent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f7f610_parent {
    unsigned char _pad_0[0x7C];
    unsigned char worldRotation[0x24];          // 7C  src: GUESS (medium)
    float worldX;                        // A0  src: GUESS (medium)
    float worldY;                        // A4  src: GUESS (medium)
    float worldZ;                        // A8  src: GUESS (medium)
    float parentScale;                        // AC  src: GUESS (low)
};
static_assert(sizeof(Struct_140f7f610_parent) == 0xB0, "Struct_140f7f610_parent layout");
}

namespace {
// Struct_140f7f610_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f7f610_target {
    unsigned char _pad_0[0x30];
    void* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    unsigned char localRotation[0x10];          // 48  src: GUESS (medium)
    unsigned char unk58[0x10];          // 58
    float unk68;                        // 68
    float worldX;                        // 6C  src: GUESS (low)
    float worldY;                        // 70  src: GUESS (low)
    float worldZ;                        // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_140f7f610_target) == 0x78, "Struct_140f7f610_target layout");
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" char DAT_1420ced98[];
extern "C" char DAT_14181aba0[];
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141805b5c;
extern "C" float DAT_141805b58;
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" void NiPoint3_Unitize(float* v);  // 1402b6540
extern "C" float* NiMatrix3_TransposeTimes(float* self, float* out, float* rhs);  // 140edebf0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_14331c4a8[];
struct MemoryManager;
struct NiTimeController;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141a59ff8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiTimeController* NiTimeController_ctor(NiTimeController* self);
// 140ef8230
namespace {

struct TagScope {
    unsigned prev;
    __forceinline TagScope(unsigned tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};

struct NiLookAtController_140f7f1e0 {
    void* vftable;
    char pad08[0x08];
    uint16_t flags10;
    char pad12[0x36];
    uint16_t flags48;
    char pad4A[0x06];
    void* lookAt;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) noexcept {}

    __forceinline NiLookAtController_140f7f1e0() {
        NiTimeController_ctor((NiTimeController*)this);
        vftable = vtbl_141a59ff8;
        lookAt = nullptr;
        flags48 = 0;
        flags10 &= 0xFFBFu;
    }
};

}
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141a59ff8[];
namespace {
struct TagScope_140f7f540 {
    int* p;
    int old;
    __forceinline TagScope_140f7f540(int* s /* src: GUESS (medium) */) : p(s), old(*s) { *s = 0x3f; }
    __forceinline ~TagScope_140f7f540() { *p = old; }
};
}
// 140cde250
namespace {
struct TagScope_140f7fb60 {
    volatile int* slot;
    int old;
    TagScope_140f7fb60() {
        char* tls = ((char**)__readgsqword(0x58))[(*(unsigned int*)&g_tls_index)];
        slot = (volatile int*)(tls + 0x768);
        old = *slot;
        *slot = 0x3f;
    }
    ~TagScope_140f7fb60() { *slot = old; }
};
}

// sub_140f7f370  name: NiLookAtController::LoadBinary  // src: FO4_PDB (NiLookAtController::LoadBinary, vttail_end sim 0.86)
// sub_140f7f370: calls sub_140ef7e30, vtable dispatch on a2->+0x298 accumulating into +8, tail-calls sub_140ee50f0.
void NiLookAtController::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f7f370);
    this->NiTimeController::LoadBinary(stream);
    // iStr at +0x298 is the stream object; its _readFn at +0x10 is called
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    // passed by pointer to the callee, likely an in/out count
    int ioCount = 2;  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += ((int (*)(char*, char*, unsigned, int*, int))binStream->_readFn)(
        (char*)binStream, (char*)&this->lookAtFlags, 2, &ioCount, 1);
    return NiStream_ReadLinkID((char*)stream);
}

// sub_140f7f3e0  name: NiLookAtController::LinkObject  // src: FO4_PDB (NiLookAtController::LinkObject, vttail_end sim 1.00)
// sub_140f7f3e0: forwards (a1,a2) to sub_140ef7f80, stores sub_140ee5390(a2) at a1+0x50 and returns it.
void NiLookAtController::LinkObject(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f7f3e0);
    // base NiTimeController::LinkObject runs first
    this->NiTimeController::LinkObject(stream);
    Opaque_140f7f3e0_result* result = (Opaque_140f7f3e0_result*)(NiStream_GetObjectFromLinkID(stream));  // src: GUESS (medium)
    this->lookAt = (NiAVObject*)(result);
    return;
}

// sub_140f7f420  name: NiLookAtController::RegisterStreamables  // src: FO4_PDB (NiLookAtController::RegisterStreamables, obj order: same position between paired neighbours, sim 0.96)
// sub_140f7f420: if sub_140ef7ff0((NiTimeController*)this, a2) then dispatch vfunc+0xD0 on this->+0x50 and return 1; else return 0.
bool NiLookAtController::RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f7f420);
    char registered = this->NiTimeController::RegisterStreamables(stream);  // src: GUESS (high) (returned flag tested below)
    if (registered) {
        NiAVObject* /* src: FO4_PDB */ obj = this->lookAt;  // src: GUESS (low) (unnamed object at +0x50, type unknown)
        if (obj)
            obj->RegisterStreamables(stream);  // dispatch to the object's slot 0xD0
        return 1;
    }
    return registered;  // src: GUESS (low)
}

// sub_140f7f470  name: NiLookAtController::SaveBinary  // src: LE_MAP (?SaveBinary@NiLookAtController@@UAEXAAVNiStream@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// Forwarder: calls sub_140ef8040, accumulates vcall result into a2->+0x2a0 obj +8, then tail-dispatches a2 vslot 0x60.
void NiLookAtController::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f7f470);
    this->NiTimeController::SaveBinary(stream);
    // oStr is the output stream object held at NiStream +0x2A0; its vtable is used for the link write
    NiBinaryStream* oStr = stream->oStr;  // src: GUESS (medium)
    int linkCount = 2;  // src: GUESS (low) -- passed by pointer to the oStr vcall
    *(int*)&oStr->_absoluteCurrentPos += ((int (*)(void*, void*, int, int*, int))oStr->_writeFn)(oStr, &this->lookAtFlags, 2, &linkCount, 1);
    stream->SaveLinkID(this->lookAt);
}

// sub_140f7f4e0  name: NiLookAtController::IsEqual  // src: LE_MAP (?IsEqual@NiLookAtController@@UAE_NPAVNiObject@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// sub_140f7f4e0: returns 1 if a1 and a2 pass sub_140ef81a0 and their +0x50 sub-objects match (vfunc +0xE0 check on a1's).
bool NiLookAtController::IsEqual(NiObject* other__p /* src: GUESS (high) */) {
    SKD_FN(140f7f4e0);
    NiLookAtController* other = (NiLookAtController*)other__p;
    if (!this->NiTimeController::IsEqual(other))
        return 0;
    NiAVObject* /* src: FO4_PDB */ selfSub = this->lookAt;  // src: GUESS (medium)
    NiAVObject* otherSub = other->lookAt;  // src: GUESS (medium)
    if (selfSub) {
        if (!otherSub)
            return 0;
        // virtual compare on the sub-object's vtable (+0xE0); sub-object type is not in the header
        if (!selfSub->IsEqual(otherSub))
            return 0;
    } else if (otherSub) {
        return 0;
    }
    return 1;
}

// sub_140f7f610  name: NiLookAtController::Update  // src: COMMONLIB (NiTimeController vtable slot 0x27: void Update(NiUpdateData& a_data); slot 0x27 of vtbl_141a59ff8, RTTI NiLookAtController)
// Points the controlled object (this+0x38) at the look-at object (this+0x50): builds the world position of the
// target from its local translate and its parent's world transform, takes the normalised direction to the look-at
// object's world translate, derives an up vector and a cross vector, fills a 3x3 by the axis selector
// ((u16 this+0x48 >> 1) & 3, bit 0 = flip), multiplies it with the parent's world rotation (sub_140edebf0) and
// stores it as the target's local rotation (+0x48). Degenerate direction (lenSq < 0.001) stores identity.
// The update-data argument (rdx) is not read. Axis selector 3 leaves the matrix uninitialised, as retail does.
void NiLookAtController::Update(void* updateData /* src: GUESS (high) */) {
    SKD_FN(140f7f610);
    (void)updateData;
    NiAVObject* lookAt = this->lookAt;  // src: GUESS (medium) look-at object
    if (!lookAt || !((*(unsigned char*)&this->flags >> 3) & 1))
        return;

    Struct_140f7f610_target* target = (Struct_140f7f610_target*)this->target;
    float lookAtY = lookAt->world.translate.y;  // src: GUESS (medium) look-at world translate
    float lookAtX = lookAt->world.translate.x;  // src: GUESS (medium) look-at world translate
    float lookAtZ = lookAt->world.translate.z;  // src: GUESS (medium) look-at world translate

    float parentRot[9];  // src: GUESS (medium) copy of parent's world rotation
    float worldX, worldY, worldZ;  // src: GUESS (medium) target world position
    Struct_140f7f610_parent* parent = (Struct_140f7f610_parent*)target->parent;  // src: GUESS (medium) target's parent node
    if (parent) {
        memcpy(parentRot, &parent->worldRotation, 0x24);
        float localY = target->worldY;  // src: GUESS (medium) target local translate
        float localX = target->worldX;  // src: GUESS (medium) target local translate
        float localZ = target->worldZ;  // src: GUESS (medium) target local translate
        float parentScale = parent->parentScale;  // src: GUESS (medium) parent scale
        worldX = ((localX * parentRot[0] + localY * parentRot[1]) + localZ * parentRot[2]) * parentScale + parent->worldX;
        worldY = ((localX * parentRot[3] + localY * parentRot[4]) + localZ * parentRot[5]) * parentScale + parent->worldY;
        worldZ = ((localX * parentRot[6] + localY * parentRot[7]) + localZ * parentRot[8]) * parentScale + parent->worldZ;
    } else {
        memcpy(parentRot, NiMatrix3_IDENTITY, 0x24);
        worldX = target->worldX;
        worldY = target->worldY;
        worldZ = target->worldZ;
    }

    float dirVec[3];  // src: GUESS (medium) direction from target to look-at
    float dy = lookAtY - worldY;
    float dx = lookAtX - worldX;
    float dz = lookAtZ - worldZ;
    dirVec[1] = dy;
    dirVec[0] = dx;
    dirVec[2] = dz;

    float rot[9];  // src: GUESS (medium) 3x3 local rotation being built
    if ((dy * dy + dx * dx) + dz * dz < kFloat_0p001) {
        memcpy(&target->localRotation, kVec4_1_0_0_0, 0x10);
        memcpy(&target->unk58, kVec4_1_0_0_0, 0x10);
        target->unk68 = kFloat_1_copy10;
        return;
    }

    NiPoint3_Unitize(dirVec);
    dz = dirVec[2];
    dy = dirVec[1];
    float ux, uy, uz, dot;  // src: GUESS (low) reference axis and projection
    if (dz >= kFloat_1p001 || !(dz > kFloat_0p999)) {
        ux = g_BSCubeMapCamera_SetFace_float_6;
        dot = dz;
        uy = g_BSCubeMapCamera_SetFace_float_7;
        uz = g_BSCubeMapCamera_SetFace_float_8;
    } else {
        ux = NiPoint3_UNIT_Y;
        dot = dy;
        uy = g_BSCubeMapCamera_SetFace_float_4;
        uz = g_BSCubeMapCamera_SetFace_float_5;
    }
    dx = dirVec[0];
    dirVec[0] = ux - dx * dot;
    dirVec[1] = uy - dy * dot;
    dirVec[2] = uz - dot * dz;
    NiPoint3_Unitize(dirVec);

    if (!(*(unsigned char*)&this->lookAtFlags & 1)) {
        dx = -dx;
        dy = -dy;
        dz = -dz;
    }
    float upY = dirVec[1];  // src: GUESS (medium) orthonormal up vector
    float upZ = dirVec[2];  // src: GUESS (medium) orthonormal up vector
    float upX = dirVec[0];  // src: GUESS (medium) orthonormal up vector
    unsigned axis = ((unsigned)this->lookAtFlags >> 1) & 3;  // src: GUESS (medium) axis selector
    float crossX = upY * dz - upZ * dy;  // src: GUESS (medium) cross of up and direction
    float crossY = upZ * dx - upX * dz;  // src: GUESS (medium) cross of up and direction
    float crossZ = upX * dy - upY * dx;  // src: GUESS (medium) cross of up and direction

    if (axis == 0) {
        rot[0] = dx;
        rot[2] = -crossX;
        rot[5] = -crossY;
        rot[8] = -crossZ;
        rot[3] = dy;
        rot[6] = dz;
        rot[7] = upZ;
        rot[4] = upY;
        rot[1] = upX;
    } else if (axis == 1) {
        rot[0] = crossX;
        rot[2] = -upX;
        rot[5] = -upY;
        rot[8] = -upZ;
        rot[3] = crossY;
        rot[6] = crossZ;
        rot[1] = dx;
        rot[4] = dy;
        rot[7] = dz;
    } else if (axis == 2) {
        rot[0] = crossX;
        rot[3] = crossY;
        rot[6] = crossZ;
        rot[2] = dx;
        rot[5] = dy;
        rot[8] = dz;
        rot[7] = upZ;
        rot[4] = upY;
        rot[1] = upX;
    }
    // axis == 3: rot stays uninitialised (retail quirk)

    float product[9];  // src: GUESS (medium) parentRot * rot
    float* result = NiMatrix3_TransposeTimes(parentRot, product, rot);
    memcpy(rot, result, 0x24);
    memcpy(&target->localRotation, rot, 0x24);
}

// sub_140f7fa80  name: NiLookAtController::ProcessClone  // src: LE_MAP (?ProcessClone@NiLookAtController@@MAEXAAVNiCloningProcess@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140f7fa80: two-step hash-bucket lookup on a2 for a1 and a1->0x50, then store result into found value's +0x50 slot.
long long NiLookAtController::ProcessClone(NiCloningProcess* map /* src: GUESS (low) */) {
    SKD_FN(140f7fa80);
    NiCloningProcess* hashMap = map;  // src: GUESS (low)
    Struct_140f7fa80_found* found = 0;  // src: GUESS (medium)
    unsigned long long value;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    Struct_140f7fa80_node* node;  // src: GUESS (medium)
    unsigned long long buckets;  // src: GUESS (medium)

    this->NiTimeController::ProcessClone((long long)map);
    found = 0;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    buckets = (unsigned long long)hashMap->cloneMap.entries;
    if (buckets) {
        value = 3ULL * (hash & (unsigned)(hashMap->cloneMap.capacity - 1));
        node = (Struct_140f7fa80_node*)(buckets + 0x18ULL * (hash & (unsigned)(hashMap->cloneMap.capacity - 1)));
        if (node->next) {
            while (node->key != (unsigned long long)this) {
                node = (Struct_140f7fa80_node*)node->next;
                if ((unsigned long long*)node == (unsigned long long*)hashMap->cloneMap.sentinel)
                    goto LABEL_7;
            }
            found = (Struct_140f7fa80_found*)node->clone;
        }
    }
LABEL_7: {
    unsigned long long key50 = (unsigned long long)this->lookAt;  // src: GUESS (medium)
    if (key50) {
        unsigned long long buckets2;  // src: GUESS (medium)
        Struct_140f7fa80_node* node2;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, key50);
        buckets2 = (unsigned long long)hashMap->cloneMap.entries;
        if (buckets2 && (node2 = (Struct_140f7fa80_node*)(buckets2 + 0x18ULL * (hash & (unsigned)(hashMap->cloneMap.capacity - 1))), node2->next)) {
            while (node2->key != key50) {
                node2 = (Struct_140f7fa80_node*)node2->next;
                if ((unsigned long long*)node2 == (unsigned long long*)hashMap->cloneMap.sentinel)
                    goto LABEL_12;
            }
            value = node2->clone;
        } else {
        LABEL_12:
            value = (unsigned long long)this->lookAt;
        }
        found->lookAt = value;
    }
    return value;
}
}

// sub_140f7fc20  name: NiLookAtController::`scalar deleting destructor'  // src: LE_MAP (??_GNiLookAtController@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiLookAtController::~NiLookAtController (src: FNV_XBOX_PDB))
NiLookAtController* NiLookAtController::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f7fc20);
    this->dtor();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140f7fc80  name: NiLookAtController::TargetIsRequiredType  // src: FNV_XBOX_PDB (vtable slot 0x2e of NiLookAtController, by order between named slots)
// sub_140f7fc80: walk linked list from vcall result at this->+0x38 until sentinel DAT_14331c4a8; return 1 if found.
bool NiLookAtController::TargetIsRequiredType() {
    SKD_FN(140f7fc80);
    NiObjectNET* target = this->target;
    if (!target)
        return 0;
    Struct_140f7fc80_rtti* rtti = (Struct_140f7fc80_rtti*)target->GetRTTI();  // src: GUESS (medium) RTTI chain head, walked via +0x8 parent link
    if (!rtti)
        return 0;
    while ((char*)rtti != NiAVObject_ms_RTTI) {
        rtti = (Struct_140f7fc80_rtti*)rtti->next;
        if (!rtti)
            return 0;
    }
    return 1;
}

// sub_140f7f1e0  name: NiLookAtController::CreateClone  // src: FO4_PDB (NiLookAtController::CreateClone, vttail_end sim 0.71)
// sub_140f7f1e0: NiLookAtController::CreateClone
void* NiLookAtController::CreateClone_140f7f1e0(clib::BSTScatterTable* cloningProcess) {
    SKD_FN(140f7f1e0);
    NiLookAtController_140f7f1e0* self = (NiLookAtController_140f7f1e0*)this;
    TagScope scope(0x3F);

    NiLookAtController_140f7f1e0* clone = new NiLookAtController_140f7f1e0();

    ((NiTimeController*)self)->CopyMembers((NiTimeController*)clone, cloningProcess);

    uint16_t f = self->flags48;
    clone->flags48 = f;
    if ((uint8_t)self->flags48 & 1) {
        f |= 1;
    } else {
        f &= 0xFFFEu;
    }
    clone->flags48 = f;
    clone->flags48 = f ^ ((self->flags48 ^ f) & 6);
    clone->lookAt = self->lookAt;

    return clone;
}

// sub_140f7f540  name: NiLookAtController::CreateObject  // src: FO4_PDB (NiLookAtController::CreateObject, obj order: same position between paired neighbours, sim 0.77)
// Allocates and initializes a NiLookAtController (0x58 bytes) under a TLS tag scope; returns it or null.
// static
NiLookAtController* NiLookAtController::CreateObject() {
    SKD_FN(140f7f540);
    int* slot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope_140f7f540 tg(slot);  // src: GUESS (low)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiLookAtController* lookAt = (NiLookAtController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (high)
    NiLookAtController* result;  // src: GUESS (medium)
    if (lookAt) {
        lookAt->Construct();
        (*(void**)lookAt) = NiLookAtController_vftable;
        lookAt->lookAt = NULL;
        // lookAtFlags is not written by the ctor; zeroed here
        lookAt->lookAtFlags = 0;
        lookAt->flags &= (unsigned short)0xffbf;
        result = lookAt;
    } else {
        result = NULL;
    }
    return result;
}

// sub_140f7fb60  name: NiLookAtController::Create  // src: GUESS (confidence: medium) (allocates 0x58 bytes via MemoryManager, calls the NiTimeController base ctor, sets vtable and clears)
// sub_140f7fb60: TLS-tagged scope; allocate 0x58 NiLookAtController via MM, construct, init fields; returns object or null.
// static
NiLookAtController* NiLookAtController::Create() {
    SKD_FN(140f7fb60);
    TagScope_140f7fb60 tag;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiLookAtController* obj = (NiLookAtController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();  // NiTimeController base ctor (src: GUESS (low))
        (*(void**)obj) = NiLookAtController_vftable;
        obj->lookAt = nullptr;
        obj->lookAtFlags = 0;
        obj->flags &= 0xffbf;
    } else {
        obj = nullptr;
    }
    return obj;  // src: GUESS (low)
}
