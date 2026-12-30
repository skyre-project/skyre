// BSParentVelocityModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParentVelocityModifier.h
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/BSParentVelocityModifier.h"
#include <windows.h>
#include "types/NiPSysModifier.h"
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141001970_apObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141001970_apObject {
    unsigned char _pad_0[0x38];
    float damping;  // 38  src: GUESS (low) (field of BSParentVelocityModifier)
};
static_assert(sizeof(Struct_141001970_apObject) == 0x3C, "Struct_141001970_apObject layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysModifier_CopyMembers(char* src, char* dst);  // 140fa0f00
extern "C" char DAT_141a72958[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct StrTmp {
    char* s;
    ~StrTmp() { BSFixedString_Release((clib::BSFixedString*)&s); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;

// sub_1410017c0  name: BSParentVelocityModifier::CreateClone  // src: FO4_PDB (BSParentVelocityModifier::CreateClone, vttail_end sim 0.83)
// sub_1410017c0: lazily init MM singleton, alloc 0x58 block, construct via sub_141001a30, copy +0x38 flag from a1.
BSParentVelocityModifier* BSParentVelocityModifier::CreateClone(NiCloningProcess* cloning /* src: GUESS (low) */) {
    SKD_FN(1410017c0);
    // lazy-init the memory manager singleton before first use
    if (*(volatile int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSParentVelocityModifier* mem = (BSParentVelocityModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58u, 0, false);  // src: GUESS (high) raw allocation
    BSParentVelocityModifier* obj;  // src: GUESS (medium) new object constructed in mem
    if (mem)
        obj = mem->Construct_141001a30();  // src: GUESS (low) constructor wrapper
    else
        obj = 0;
    typedef void (*F3)(char*, char*, char*);
    ((F3)NiPSysModifier_CopyMembers)((char*)this, (char*)obj, (char*)cloning);
    obj->damping = this->damping;  // copy the +0x38 flag from source
    return obj;
}

// sub_141001890  name: BSParentVelocityModifier::LoadBinary  // src: FO4_PDB (BSParentVelocityModifier::LoadBinary, vttail_end sim 0.89)
void BSParentVelocityModifier::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(141001890);
    this->NiPSysModifier::LoadBinary(stream);
    NiBinaryStream* iStr = stream->iStr;
    int count = 4;  // src: GUESS (low) (in/out element count passed by pointer)
    int written = ((int (*)(void*, void*, int, int*, int))iStr->_readFn)(iStr, &this->damping, 4, &count, 1);  // src: GUESS (low)
    *(int*)&iStr->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_141001910  name: BSParentVelocityModifier::SaveBinary  // src: LE_MAP (?SaveBinary@BSParentVelocityModifier@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_141001910: forwards a1+0x38 (count 4) through obj=a2->[0x2a0] fn-ptr at +0x18, accumulates result into obj+8.
void BSParentVelocityModifier::SaveBinary(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(141001910);
    this->NiPSysModifier::SaveBinary(arStream);
    NiBinaryStream* oStr = arStream->oStr;
    int count = 4;  // src: GUESS (medium) (element count passed by pointer, in/out)
    // _writeFn lives at +0x18 of NiBinaryStream (not a vtable slot)
    int written = ((int (*)(void*, void*, int, int*, int))oStr->_writeFn)(oStr, &this->damping, 4, &count, 1);  // src: GUESS (medium)
    *(int*)&oStr->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_141001970  name: BSParentVelocityModifier::IsEqual  // src: FO4_PDB (BSParentVelocityModifier::IsEqual, vttail_end sim 1.00)
// sub_141001970: returns sub_140fa1140((NiPSysModifier*)a1, a2) && (a1->f38 == a2->f38), as bool.
bool BSParentVelocityModifier::IsEqual(NiObject* apObject /* name src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(141001970);
    // base-class comparison runs first; the 0x38 float check only applies if it passes
    bool baseEqual = this->NiPSysModifier::IsEqual(apObject);  // src: GUESS (medium)
    if (baseEqual) {
        float selfValue = this->damping;  // src: GUESS (medium)
        float otherValue = ((Struct_141001970_apObject*)apObject)->damping;  // src: GUESS (medium)
        if (selfValue != otherValue)
            return false;
        return true;
    }
    return baseEqual;  // src: GUESS (low)
}

// sub_141001a30  name: BSParentVelocityModifier::BSParentVelocityModifier  // src: LE_MAP (??0BSParentVelocityModifier@@QAE@XZ, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever E))
// BSParentVelocityModifier ctor: base init, vtable, default velocity-modifier fields; returns this.
BSParentVelocityModifier* BSParentVelocityModifier::Construct_141001a30() {
    SKD_FN(141001a30);
    this->Construct_140fa12b0();
    (*(void**)this) = BSParentVelocityModifier_vftable;
    // zero the 8-byte pairs first; the float fields below overwrite their halves
    *(unsigned long long*)&this->pntLast.x = 0;
    *(unsigned long long*)&this->pntLast.z = 0;
    *(unsigned long long*)&this->velLast.y = 0;
    this->order = 0xBB8;
    this->pntLast.x = NiPoint3_ZERO;
    this->pntLast.y = g_HighProcessData_ctor_float;
    this->pntLast.z = g_HighProcessData_ctor_float_2;
    this->velLast.x = NiPoint3_ZERO;
    this->velLast.y = g_HighProcessData_ctor_float;
    this->velLast.z = g_HighProcessData_ctor_float_2;
    this->damping = 0;
    this->lastTimeDelta = 0;
    return this;
}

// sub_141001ac0  name: BSParentVelocityModifier::BSParentVelocityModifier  // src: LE_MAP (??0BSParentVelocityModifier@@QAE@PBD@Z, matched within its source file (tools: small pool), confidence: medium: score 16.9, gap 14.2)
// BSParentVelocityModifier ctor: builds name temp, calls sub_140fa12f0((NiPSysModifier*)this, str, 0xBB8), sets vtable and fields.
BSParentVelocityModifier* BSParentVelocityModifier::Construct_141001ac0(const char* pcName /* name src: FO4_PDB */) {
    SKD_FN(141001ac0);
    char** fixedName;  // src: GUESS (medium)
    {
        StrTmp tmpStr;  // src: GUESS (medium) (scoped temp released by destructor)
        fixedName = BSFixedString_ctor_b0f90((char**)&tmpStr, pcName);
        this->Construct_140fa12f0(fixedName, 0xBB8);
    }
    (*(void**)this) = BSParentVelocityModifier_vftable;
    *(unsigned long long*)&this->pntLast.x = 0;
    *(unsigned long long*)&this->pntLast.z = 0;
    *(unsigned long long*)&this->velLast.y = 0;
    this->pntLast.x = NiPoint3_ZERO;
    this->pntLast.y = g_HighProcessData_ctor_float;
    this->pntLast.z = g_HighProcessData_ctor_float_2;
    this->velLast.x = NiPoint3_ZERO;
    this->velLast.y = g_HighProcessData_ctor_float;
    this->velLast.z = g_HighProcessData_ctor_float_2;
    this->damping = 0;
    this->lastTimeDelta = 0;
    return this;
}

// sub_141001f40  name: BSParentVelocityModifier::`scalar deleting destructor'  // src: LE_MAP (??_GBSParentVelocityModifier@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: BSParentVelocityModifier::~BSParentVelocityModifier (src: FNV_XBOX_PDB))
BSParentVelocityModifier* BSParentVelocityModifier::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141001f40);
    this->Destruct();
    // bit 0 = free the storage; 0x58 is the object's allocation size
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_141001860  name: BSParentVelocityModifier::CopyMembers  // src: FO4_PDB (BSParentVelocityModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
unsigned int BSParentVelocityModifier::CopyMembers_141001860(BSParentVelocityModifier* apDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(141001860);
    this->CopyMembers(apDest, arCloneData);
    unsigned int value = *(uint32_t*)&this->damping;  // this: GUESS (high)
    *(uint32_t*)&apDest->damping = value;
    return value;  // this: GUESS (low)
}

// sub_1410019c0  name: BSParentVelocityModifier::CreateObject  // src: FO4_PDB (BSParentVelocityModifier::CreateObject, obj order: same position between paired neighbours, sim 0.73)
// sub_1410019c0: lazily init the MM singleton, allocate 0x58 bytes, pass the block to sub_141001a30 (else return 0).
// static
BSParentVelocityModifier* BSParentVelocityModifier::CreateObject() {
    SKD_FN(1410019c0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // 0x58 == sizeof(BSParentVelocityModifier) from the header prefix
        BSParentVelocityModifier* block = (BSParentVelocityModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (high)
        if (block)
            return block->Construct_141001a30();
        return nullptr;
    } catch (...) {
        throw;
    }
}
