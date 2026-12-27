// BGSSceneAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSceneAction.h
#include "types/BGSSceneAction.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/TESQuest.h"
#include "types/BGSBaseAlias.h"
#include "types/BGSScene.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/MemoryManager.h"
#include "types/BGSSceneActionTimer.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141859580[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1418596d0[];
struct BGSSceneActionTimer;
struct MemoryManager;
namespace {
// Struct_1403aabb0_action: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403aabb0_action {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_1403aabb0_action) == 0x40, "Struct_1403aabb0_action layout");
}
extern "C" char vtbl_141859628[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" BGSSceneActionTimer* BGSSceneActionTimer_ctor(BGSSceneActionTimer* a);
// 1403ace30
namespace {
inline void* mmAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}
}

// sub_1403aad70  name: BGSSceneAction::Load  // src: LE_MAP (?Load@BGSSceneAction@@UAE_NPAVTESFile@@@Z, pair by vtable; the FO4 pair, by diaphora_partial_le, has the same name; CommonLib: BGSSceneAction::LoadSceneAction)
// sub_1403aad70 -- common subrecord loader of a scene action (self = action, mod = file being read): advances to
// each following subrecord and reads ALID (+8), SNAM (+0xC, word), ENAM (+0xE, word; last, returns its read
// status), FNAM (+0x10), INAM (low 30 bits of +0x18); NAM0 is skipped; anything else fails (returns 0).
unsigned int BGSSceneAction::LoadSceneAction(TESFile* mod) {
    SKD_FN(1403aad70);
    char keepGoing = 1;  // src: GUESS (medium) loop flag, cleared on unknown subrecord or failed read
    for (;;) {
        if (!keepGoing)
            return 0;
        mod->NextChunk();
        unsigned subrecordType = mod->GetCurrentSubRecordType();  // src: GUESS (high) current subrecord signature
        switch (subrecordType) {
        case 0x4D414E46: {  // FNAM
            mod->ReadData(&this->flags, 4);
            if (*(char*)&mod->isBigEndian)
                this->flags = _byteswap_ulong(this->flags);
            break;
        }
        case 0x4D414E49: {  // INAM
            unsigned inamValue;  // src: GUESS (high) raw INAM word before masking
            keepGoing = mod->ReadData(&inamValue, 4);
            if (*(char*)&mod->isBigEndian) inamValue = _byteswap_ulong(inamValue);
            this->index &= 0xC0000000u;
            this->index |= inamValue & 0x3FFFFFFF;
            break;
        }
        case 0x4D414E53: {  // SNAM
            unsigned snamValue;  // src: GUESS (high) raw SNAM word
            keepGoing = mod->ReadData(&snamValue, 4);
            if (*(char*)&mod->isBigEndian) snamValue = _byteswap_ulong(snamValue);
            this->startPhase = snamValue;
            break;
        }
        case 0x304D414E:  // NAM0
            break;
        case 0x44494C41: {  // ALID
            unsigned alidValue;  // src: GUESS (high) raw ALID value
            keepGoing = mod->ReadData(&alidValue, 4);
            if (*(char*)&mod->isBigEndian) alidValue = _byteswap_ulong(alidValue);
            this->actorID = alidValue;
            break;
        }
        case 0x4D414E45: {  // ENAM
            unsigned enamValue;  // src: GUESS (high) raw ENAM word
            char enamStatus = mod->ReadData(&enamValue, 4);  // src: GUESS (medium) read status returned to caller
            if (*(char*)&mod->isBigEndian) enamValue = _byteswap_ulong(enamValue);
            this->endPhase = enamValue;
            return (unsigned int)(unsigned char)(enamStatus);
        }
        default:
            keepGoing = 0;
            break;
        }
    }
}

// sub_1403aaf20  name: BGSSceneAction::InitItem  // src: LE_MAP (?InitItem@BGSSceneAction@@UAEXPAVBGSScene@@@Z, matched by vtable slot 0x2 of BGSSceneAction +1 more)
// sub_1403aaf20: if sub_1403d31f0((TESQuest*)(a2->+0x98), a1->+8) is non-null keep a1->+8, else set it to -1; return that result.
BGSBaseAlias* BGSSceneAction::InitItem(BGSScene* apParentScene /* name src: FO4_PDB */) {
    SKD_FN(1403aaf20);
    uint32_t actorID = this->actorID;
    BGSBaseAlias* alias = apParentScene->parentQuest->GetAliasByID(actorID);  // src: GUESS (medium)
    uint32_t newID = 0xFFFFFFFF;  // src: GUESS (medium)
    if (alias)
        newID = actorID;
    this->actorID = newID;
    return alias;  // src: GUESS (low)
}

// sub_1403aafa0  name: BGSSceneAction::LoadBuffer  // src: COMMONLIB (vtable slot 0x9: virtual void LoadBuffer(void* a_arg1, BGSLoadGameBuffer* a_buf))
unsigned int BGSSceneAction::LoadBuffer(BGSScene* arg1 /* src: COMMONLIB (vtable slot 0x9 signature: void* a_arg1) */, BGSLoadGameBuffer* buf /* src: COMMONLIB (vtable slot 0x9 signature: BGSLoadGameBuffer* a_buf) */) {
    SKD_FN(1403aafa0);
    char btemp /* name src: FO4_PDB */;  // name was: flagByte (GUESS medium) byte read from the buffer
    buf->LoadDataEndian(&btemp, 1);
    // byte at 0x14 keeps its char-typed access to match the original codegen
    ((char*)this)[0x14] &= ~1;
    ((char*)this)[0x14] |= (btemp & 1);
    buf->LoadDataEndian(&btemp, 1);
    char changedBits = (((char*)this)[0x14] ^ (2 * btemp)) & 2;  // src: GUESS (medium) bits that differ from the new flag
    ((char*)this)[0x14] ^= changedBits;
    return (unsigned int)(unsigned char)(changedBits);
}

// sub_1403ab010  name: BGSSceneAction::SaveGame  // src: LE_MAP (?SaveGame@BGSSceneAction@@UAEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0xa of BGSSceneAction)
// sub_1403ab010: write flag bits 0 and 1 of *(a1+0x14) to stream a2 as 1-byte values
void BGSSceneAction::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1403ab010);
    // each flag bit is written as its own 1-byte value
    char bit = this->runStateFlags & 1;  // src: GUESS (medium)
    buf->SaveDataEndian(&bit, 1);
    bit = (this->runStateFlags >> 1) & 1;
    buf->SaveDataEndian(&bit, 1);
}

// sub_1403ab0f0  name: BGSSceneAction::GetInPhaseRange  // src: FO4_PDB (BGSSceneAction::GetInPhaseRange, Diaphora best match (Local affinity, ratio 1.000), agrees with candidate rank 1)
// sub_1403ab0f0 -- true when lo16(+0xc) <= v <= hi16(+0xe) (unsigned 32-bit compare against the zero-extended words).
unsigned char BGSSceneAction::GetInPhaseRange(unsigned phase /* src: GUESS (medium) */) {
    SKD_FN(1403ab0f0);
    return phase >= this->startPhase && phase <= this->endPhase;
}

// sub_1403ab130  name: BGSSceneAction::EndAction  // src: LE_MAP (?EndAction@BGSSceneAction@@UAEXPAVBGSScene@@@Z, matched by vtable slot 0x11 of BGSSceneAction)
__int64 BGSSceneAction::EndAction() {
    SKD_FN(1403ab130);
    const BGSSceneAction_vtbl* vtable = (*(const BGSSceneAction_vtbl**)this);  // src: GUESS (high) vtable pointer of this
    // clear flag bit 0 before the virtual call
    this->runStateFlags &= 0xfe;
    // vtable slot 5 is BGSSceneAction_vtbl::Loops
    __int64 result = ((long long (*)(BGSSceneAction*))(*(const BGSSceneAction_vtbl**)this)->Loops)(this);  // src: GUESS (medium) virtual call result; class: GUESS (confidence: medium) (read, not recorded)
    // no result: set flag bit 1
    if (!(unsigned char)result)
        this->runStateFlags |= 2;
    return result;
}

// sub_1403ab190  name: BGSSceneAction::~BGSSceneAction  // src: COMMONLIB (vtable slot 0x0: virtual ~BGSSceneAction())
// sub_1403ab190: scalar deleting dtor for BGSSceneAction (sets vptr, frees if flag bit 0 set)
BGSSceneAction* BGSSceneAction::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1403ab190);
    // Reset the vptr to the BGSSceneAction vtable before any free.
    *((void**)this) = BGSSceneAction_vftable;
    // Bit 0 requests deleting the object (size 0x20).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_1403aabb0  name: BGSSceneAction::CreateAction  // src: LE_MAP (?CreateAction@BGSSceneAction@@SAPAV1@W4SCENE_ACTION_TYPE@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403aabb0 -- scene-action factory: build the action object for type a1 (0 = dialogue action,
// 1 = package action, 2 = the 0x30-byte action built by sub_1403ace30), under alloc tag 0x6E. Returns the
// new object (0 for an unknown type or a failed allocation).
// static
BGSSceneAction* BGSSceneAction::CreateAction(int actionType /* src: GUESS (high) */) {
    SKD_FN(1403aabb0);
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTag = *tlsTag;  // src: GUESS (medium)
    *tlsTag = 0x6E;
    BGSSceneActionTimer* result = 0;  // src: GUESS (medium)
    if (actionType == 0) {
        BGSSceneAction* action = (BGSSceneAction*)mmAlloc(0x40);  // src: GUESS (medium)
        if (action) {
            action->actorID = 0xFFFFFFFFu;
            *(unsigned long long*)&action->startPhase = 0;
            action->runStateFlags &= 0xFC;
            action->index &= 0xC0000000u;
            (*(void**)action) = vtbl_141859628;
            ((Struct_1403aabb0_action*)action)->unk20 = 0;
            ((Struct_1403aabb0_action*)action)->unk28 = 0xFFFFFFFFu;
            ((Struct_1403aabb0_action*)action)->unk2C = 0x41200000;
            ((Struct_1403aabb0_action*)action)->unk30 = 0x3F800000;
            ((Struct_1403aabb0_action*)action)->unk38 = 0;
            result = (BGSSceneActionTimer*)action;
        }
    } else if (actionType == 1) {
        BGSSceneAction* action = (BGSSceneAction*)mmAlloc(0x40);  // src: GUESS (medium)
        if (action) {
            action->actorID = 0xFFFFFFFFu;
            *(unsigned long long*)&action->startPhase = 0;
            action->runStateFlags &= 0xFC;
            action->index &= 0xC0000000u;
            (*(void**)action) = vtbl_1418596d0;
            *(unsigned*)&((Struct_1403aabb0_action*)action)->unk20 = 0;
            BSTArrayHeapAllocator_ctor(&((Struct_1403aabb0_action*)action)->unk28);
            BSTArrayBase_ctor(&((Struct_1403aabb0_action*)action)->unk38);
            result = (BGSSceneActionTimer*)action;
        }
    } else if (actionType == 2) {
        BGSSceneActionTimer* action = (BGSSceneActionTimer*)mmAlloc(0x30);  // src: GUESS (medium)
        if (action) result = BGSSceneActionTimer_ctor(action);
    }
    *tlsTag = savedTag;
    return result;
}
