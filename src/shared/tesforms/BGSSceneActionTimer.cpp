// BGSSceneActionTimer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSceneActionTimer.h
#include "types/TESQuest.h"
#include "polymorphic_object.h"
#include "types/_A0x77e528f2__SceneActionResultsCallBack.h"
#include "types/MemoryManager.h"
#include "types/TESFile.h"
#include "types/BGSSceneAction.h"
#include "types/BGSSceneActionTimer.h"
#include <intrin.h>
#include "types/BGSScene.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/TESForm.h"

namespace {
// Struct_p_p_16: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_p_p_16 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1403acf60_tlsBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403acf60_tlsBase {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1403acf60_tlsBase) == 0x2A10, "Struct_1403acf60_tlsBase layout");
}
extern "C" bool BGSSceneAction_Load(BGSSceneAction* self, TESFile* mod);  // 1403aad70
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1421a0590;
extern "C" char DAT_14219feb0[];
extern "C" char DAT_14219f250[];
extern "C" char DAT_1418598e0[];
extern "C" void AtExit_EventSourceHolder(void);  // 14173f650
struct Table;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" Table* ScriptEventSourceHolder_ctor(Table* self);  // 1401acfc0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSTEventSource_Event_SendEvent_ad4e0(void* self, void* arg);  // 1403ad4e0
namespace {
struct RefHold8 {
    char* p;
    RefHold8(char* q) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)&((Struct_p_p_16*)p)->unk08[0]);
    }
    ~RefHold8() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_p_p_16*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct ResArg {
    char* p;
    int f[4];
    ResArg(char* q) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)&((Struct_p_p_16*)p)->unk08[0]);
    }
    ~ResArg() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_p_p_16*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" long long BGSSceneAction_ResetActionData(long long* self);  // 1403ab0b0
extern "C" char DAT_141859580[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* vtbl_141859ac0[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_143275608;
extern "C" void BGSSceneAction_Revert(char* a);
struct TESForm;
namespace {
// Struct_1403ad2c0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ad2c0_form {
    unsigned char _pad_0[0x80];
    void* actions;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x8];
    unsigned int actionCount;  // 90  src: GUESS (medium)
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_1403ad2c0_form) == 0x98, "Struct_1403ad2c0_form layout");
}
namespace {
// Struct_1403ad2c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ad2c0_entry {
    unsigned char _pad_0[0x18];
    unsigned int actionIndex;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xD];
    unsigned char isExpired;  // 29  src: GUESS (low)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_1403ad2c0_entry) == 0x30, "Struct_1403ad2c0_entry layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);

// sub_1403aceb0  name: BGSSceneActionTimer::LoadSceneAction  // src: COMMONLIB (vtable slot 0x1: bool LoadSceneAction(TESFile* a_mod) override)
// sub_1403aceb0: read-and-byteswap loop over a2 stream into a1+0x20 (FUN_1403aceb0)
unsigned int BGSSceneActionTimer::LoadSceneAction(TESFile* mod /* src: COMMONLIB (vtable slot 0x1 a_mod) */) {
    SKD_FN(1403aceb0);
    bool hasRecord /* src: GUESS (low) */ = BGSSceneAction_Load(this, mod);
    while (hasRecord) {
        mod->NextChunk();
        unsigned subType /* src: GUESS (medium) */ = mod->GetCurrentSubRecordType() - 0x4D414E41;
        if (subType == 0)
            break;
        if (subType == 0x12) {
            // timer payload: 4 bytes into timerSeconds, byteswapped when the flag at +0x2E9 is set
            mod->ReadData(&this->timerSeconds, 4);
            if (mod->isBigEndian)
                *(unsigned*)&this->timerSeconds = _byteswap_ulong(*(unsigned*)&this->timerSeconds);
        }
    }
    return (unsigned int)(bool)(hasRecord);
}

// sub_1403acf60  name: BGSSceneActionTimer::EndAction  // src: LE_MAP (?EndAction@BGSSceneActionTimer@@UAEXPAVBGSScene@@@Z, matched by vtable slot 0x11 of BGSSceneActionTimer)
// sub_1403acf60: refresh a result-callback record under TLS/once guards and publish it via sub_1403ad4e0.
void BGSSceneActionTimer::EndAction(BGSScene* scene /* src: GUESS (medium) */) {
    SKD_FN(1403acf60);
    _A0x77e528f2__SceneActionResultsCallBack* resultRec;  // src: GUESS (medium)
    int idxMasked;  // src: GUESS (medium)
    int formIdA;  // src: GUESS (medium)
    int actorIdVal;  // src: GUESS (medium)
    int questVal;  // src: GUESS (low)
    int idxVal;  // src: GUESS (medium)
    int formIdB;  // src: GUESS (medium)

    if (this->runEnd) {
        *(char*)&this->runStateFlags &= ~1;
        if (!this->Loops())
            *(char*)&this->runStateFlags |= 2;
        *(unsigned short*)&this->scriptEndRun = 0;
        return;
    }
    if (this->scriptEndRun)
        return;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    resultRec = (_A0x77e528f2__SceneActionResultsCallBack*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
    if (resultRec) {
        idxMasked = (int)this->index & 0x3FFFFFFF;
        formIdA = scene->formID;
        resultRec->_refCount = 0;
        *(void**)resultRec = SceneActionResultsCallBack_vftable;
        resultRec->sceneFormID = formIdA;
        resultRec->actionIndex = idxMasked;
    } else {
        resultRec = 0;
    }
    RefHold8 hold(((char*)resultRec));  // src: GUESS (medium)

    actorIdVal = this->actorID;
    questVal = ((TESQuest*)scene->parentQuest)->formID;
    idxVal = (int)this->index & 0x3FFFFFFF;
    formIdB = scene->formID;

    // one-time init guard for a per-thread cached counter
    {
        unsigned int tlsIdx = g_tls_index;  // src: GUESS (low)
        char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
        Struct_1403acf60_tlsBase* tlsBase = (Struct_1403acf60_tlsBase*)((char**)tls)[(unsigned long long)tlsIdx];  // src: GUESS (low)
        int curVal = tlsBase->initThreadEpoch;  // src: GUESS (low)
        if (BookMenu_InitBook_guard > curVal) {
            crt_Init_thread_header(&BookMenu_InitBook_guard);
            if (BookMenu_InitBook_guard == -1) {
                ScriptEventSourceHolder_ctor((Table*)g_ScriptEventSourceHolder);
                crt_atexit(AtExit_EventSourceHolder);
                crt_Init_thread_footer(&BookMenu_InitBook_guard);
            }
        }
    }

    {
        ResArg arg(((char*)resultRec));  // src: GUESS (medium)
        arg.f[0] = formIdB;
        arg.f[1] = idxVal;
        arg.f[2] = questVal;
        arg.f[3] = actorIdVal;
        BSTEventSource_Event_SendEvent_ad4e0(g_BGSSceneActionTimer_EndAction_data, &arg);
    }

    this->scriptEndRun = 1;
}

// sub_1403ad170  name: BGSSceneActionTimer::ResetActionData  // src: LE_MAP (?ResetActionData@BGSSceneActionTimer@@UAEXPAVBGSScene@@@Z, matched by vtable slot 0xd of BGSSceneActionTimer)
// sub_1403ad170 -- scene action / phase reset: clear the u32 at +0x24 and the u16 at +0x28, then tail-call
// sub_1403ab0b0(self). An unwritten trap stub until 2026-11-11 (inn.txt, a scene in the inn).
void BGSSceneActionTimer::ResetActionData() {
    SKD_FN(1403ad170);
    this->timer = 0;
    *(unsigned short*)&this->scriptEndRun = 0;
    return (void)(BGSSceneAction_ResetActionData((long long*)this));
}

// sub_1403ad190  name: BGSSceneActionTimer::LoadBuffer  // src: COMMONLIB (vtable slot 0x9: void LoadBuffer(void* a_arg1, BGSLoadGameBuffer* a_buf) override)
// sub_1403ad190: three sub_140637e70 calls on a3 at a1+0x24/0x29/0x28, then tail-calls sub_1403aafa0.
unsigned int BGSSceneActionTimer::LoadBuffer(BGSScene* apParentScene /* name src: FO4_PDB */, BGSLoadGameBuffer* buf) {
    SKD_FN(1403ad190);
    // Reads the timer fields (unk24, then the two bytes at 0x29 and 0x28) from the load buffer.
    buf->LoadDataEndian(&this->timer, 4);
    buf->LoadDataEndian(&this->runEnd, 1);
    buf->LoadDataEndian(&this->scriptEndRun, 1);
    // Tail-forward to the base BGSSceneAction::LoadBuffer.
    return (unsigned int)(unsigned char)(this->BGSSceneAction::LoadBuffer(apParentScene, buf));
}

// sub_1403ad210  name: BGSSceneActionTimer::SaveGame  // src: LE_MAP (?SaveGame@BGSSceneActionTimer@@UAEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0xa of BGSSceneActionTimer)
// sub_1403ad210: three sub_140639f00 copies from a1 into a2 at +0x24(4), +0x29(1), +0x28(1), then tail-calls sub_1403ab010((BGSSceneAction*)a1, a2).
void BGSSceneActionTimer::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1403ad210);
    apSaveGameBuffer->SaveDataEndian(&this->timer, 4);  // unk24 is the first serialized field
    apSaveGameBuffer->SaveDataEndian((char*)&this->scriptEndRun + 1, 1);  // byte inside unk28
    apSaveGameBuffer->SaveDataEndian(&this->scriptEndRun, 1);  // first byte of unk28
    this->BGSSceneAction::SaveGame(apSaveGameBuffer);  // base-class tail call
}

// sub_1403ad400  name: BGSSceneActionTimer::~BGSSceneActionTimer  // src: COMMONLIB (vtable slot 0x0: ~BGSSceneActionTimer() override)
BGSSceneActionTimer* BGSSceneActionTimer::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403ad400);
    *(void**)this = BGSSceneAction_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1403ace30  name: BGSSceneActionTimer::BGSSceneActionTimer  // src: FO4_PDB (??0BGSSceneActionTimer@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 8.6)
// sub_1403ace30: BGSSceneActionTimer constructor
BGSSceneActionTimer* BGSSceneActionTimer::Construct_1403ace30() {
    SKD_FN(1403ace30);
    BGSSceneActionTimer* bytes = this;  // src: GUESS (medium)
    // Clear the low two flag bits of byte 0x14 and the top two bits of dword 0x18; keep the rest.
    bytes->runStateFlags &= 0xFCu;
    bytes->index &= 0xC0000000u;
    *reinterpret_cast<void***>(bytes) = vtbl_141859ac0;
    *(uint64_t*)&bytes->startPhase = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
    *(uint32_t*)&bytes->timerSeconds = 0;
    bytes->actorID = 0xFFFFFFFFu;
    // Save the thread-local tag around the field initialisation below.
    volatile unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTag = *tlsTag;  // src: GUESS (medium)
    *(uint16_t*)&bytes->scriptEndRun = 0;
    bytes->timer = 0;
    *tlsTag = savedTag;
    return this;
}

// sub_1403ad140  name: BGSSceneActionTimer::UpdateAction  // src: LE_MAP (?UpdateAction@BGSSceneActionTimer@@UAEXPAVBGSScene@@@Z, matched by vtable slot 0x13 of BGSSceneActionTimer)
// sub_1403ad140: accumulates delta time at +0x24 and invokes vfunc +0x88 when >= threshold at +0x20
void BGSSceneActionTimer::UpdateAction_1403ad140() {
    SKD_FN(1403ad140);
    float next = appTimer_2 + (*(float*)&this->timer);
    *(float*)&this->timer = next;
    if (next >= this->timerSeconds) {
        this->EndAction();
    }
}

// sub_1403ad2a0  name: BGSSceneActionTimer::Revert  // src: LE_MAP (?Revert@BGSSceneActionTimer@@UAEXPAVBGSLoadFormBuffer@@@Z, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
// sub_1403ad2a0: clears +0x24 (dword) and +0x28 (word) and tail-calls sub_1403ab090.
void BGSSceneActionTimer::Revert() {
    SKD_FN(1403ad2a0);
    // Reset the timer's state fields before handing off to the shared helper.
    this->timer = 0;
    *(uint16_t*)&this->scriptEndRun = 0;
    BGSSceneAction_Revert((char*)this);
}

// sub_1403ad2c0  name: BGSSceneActionTimer::ScriptCallback  // src: FO4_PDB (order: between 1403ad2a0 and 1403ad400; position, no other candidate close, 1 direct neighbour paired; FO4 size 101, here 92)
// static
unsigned long long BGSSceneActionTimer::ScriptCallback(unsigned key /* src: GUESS (medium) */, int targetValue /* src: GUESS (low) */) {
    SKD_FN(1403ad2c0);
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium) lookup result
    unsigned long long retval = (unsigned long long)form;  // src: GUESS (medium) returned as-is when no form
    if (!form) return retval;
    unsigned count = ((Struct_1403ad2c0_form*)form)->actionCount;  // src: GUESS (medium) entry count at +0x90
    unsigned index = 0;  // src: GUESS (high) loop index
    if (count) {
        char** entries = (char**)((Struct_1403ad2c0_form*)form)->actions;  // src: GUESS (medium) entry array at +0x80
        do {
            Struct_1403ad2c0_entry* entry = (Struct_1403ad2c0_entry*)entries[index];  // src: GUESS (medium) current entry
            retval = entry->actionIndex & 0x3FFFFFFFu;  // low 30 bits of the entry's 32-bit field at +0x18
            if ((int)retval == targetValue) {
                // Flag the first matching entry and stop.
                if (entry) entry->isExpired = 1;
                break;
            }
            index++;
        } while (index < count);
    }
    return retval;  // src: GUESS (low)
}
