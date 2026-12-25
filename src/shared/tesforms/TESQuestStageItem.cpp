// TESQuestStageItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESQuestStageItem.h
#include "types/PlayerCharacter.h"
#include "types/TESFile.h"
#include "types/TESQuestStageItem.h"
#include <intrin.h>
#include <stdint.h>
#include "polymorphic_object.h"
#include "types/Struct_1403e1f60.h"
#include "types/_A0xa5eef477__StageItemFinishedCallback.h"
#include "types/MemoryManager.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/Struct_1403ba390.h"
#include "types/TESQuest.h"
#include "types/BGSQuestObjective.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403e1f60_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403e1f60_a0 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
}
namespace {
struct BSStr {
    const char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct IndxData {
    uint16_t idx;
    uint8_t pad;
    uint8_t pad2;
};
}
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" bool TESFile_QDelocalized(char* a);  // 1401ce650
extern "C" TESFile* TESForm_GetFile(char* form, int n);  // 1401e5ae0
extern "C" const char* BGSLocalizedStringDL_ReadLString(void* self, TESFile* file, void* buf, unsigned int size);  // 14020d760
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* DAT_1431e0960;
extern "C" BSStr DAT_1431e0968;
extern "C" char str_141b58020[];
namespace {
struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};
}
namespace {
// Struct_1403e1f60_evCb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e1f60_evCb {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1403e1f60_evCb) == 0xC, "Struct_1403e1f60_evCb layout");
}
namespace {
// Struct_1403e1f60_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e1f60_holder {
    unsigned char _pad_0[0xA50];
    unsigned char unkA50[0x8];  // A50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403e1f60_holder) == 0xA58, "Struct_1403e1f60_holder layout");
}
namespace {
// Struct_1403e1f60_holder2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e1f60_holder2 {
    unsigned char _pad_0[0xAA8];
    unsigned char unkAA8[0x8];  // AA8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403e1f60_holder2) == 0xAB0, "Struct_1403e1f60_holder2 layout");
}
struct PlayerCharacter;
extern "C" Struct_1403ba390* sub_1404a6660(char* self, void* a, void* b, char* p);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool TESCondition_IsTrue_a6e70(char* self, void* p);  // 1404a6e70
extern "C" void PlayerCharacter_AddQuestStageItem(void* a, Struct_1403e1f60* b);  // 14074a750
extern "C" void TESQuest_SetCurrentJournalText(void* p, unsigned short w, unsigned char b);  // 1403d8bd0
extern "C" void* BSTEventSource_SendEvent_e24e0(void* self, void* p);  // 1403e24e0
extern "C" void BSTEventSource_Event_SendEvent_e2720(void* self, void* p);  // 1403e2720
extern "C" PlayerCharacter* DAT_143230778;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141860ce0[];
namespace {
struct Pack8 {
    int a;
    short b;
    char c;
};
// TESQuestStageEvent as retail lays it out at [rsp+0x28]: +0x17a `mov [rsp+0x30],esi` / +0x17e `mov [rsp+0x34],bp` /
// +0x183 `mov [rsp+0x36],dil` fill the SAME record whose first qword (+0x16c `mov [rsp+0x28],rbx`) is the callback;
// +0x18f `lea rdx,[rsp+0x28]` hands it to the event source. (Was: the callback alone was passed and the id / stage /
// item sat in a separate local, so SkyrimVM's sink sub_1409de4c0 looked up quest 0 stage 0: no stage fragment ran.)
struct StageEvent {
    char* cb;                           // +0x00 StageItemFinishedCallback (ref counted)
    int formId;                         // +0x08
    short stage;                        // +0x0C
    char item;                          // +0x0E
};
static_assert(sizeof(StageEvent) == 0x10, "TESQuestStageEvent");

}
// sub_1403e1aa0: constructor-style init; base init, member init at +0x10, zero fields, return this
namespace {
// Struct_1403e1aa0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e1aa0_self_2 {
    unsigned char _pad_0[0x15];
    unsigned char unk15[0x3];  // 15  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403e1aa0_self_2) == 0x18, "Struct_1403e1aa0_self_2 layout");
}
namespace {
}
extern "C" char* TESCondition_ctor(void* a);  // 1404a67f0
extern "C" char* BGSLocalizedStringDL_ctor(void* a);  // 14020d6b0
namespace {
// Struct_1403e1b10_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e1b10_record {
    unsigned char _pad_0[0x14];
    unsigned char unk14;  // 14
};
static_assert(sizeof(Struct_1403e1b10_record) == 0x15, "Struct_1403e1b10_record layout");
}
struct TESFile;
struct TESForm;
namespace {
// Struct_1403e1bd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e1bd0_self {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0xC];
    char* owner;                        // 18  // src: FO4_PDB (confidence: medium) (TESQuestStageItem::m_pOwner)
    char* owningStage;                  // 20  // src: FO4_PDB (confidence: medium) (TESQuestStageItem::pOwningStage)
};
static_assert(sizeof(Struct_1403e1bd0_self) == 0x28, "Struct_1403e1bd0_self layout");
}
extern "C" long long TESCondition_InitItem(void* a, TESForm* b);  // 1404a6940
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de418[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00

// sub_1403e1cd0  name: TESQuestStageItem::GetLogEntry  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1403e1cd0: loads and caches a localized/chunked quest stage log string from a TESFile
const char* TESQuestStageItem::GetLogEntry(void** ownerForm /* src: GUESS (medium) */) {
    SKD_FN(1403e1cd0);
    TESQuestStageItem* const self_ = this;  // src: GUESS (medium)
    if (!ownerForm || !self_->owningStage)
        return nullptr;

    // cache key: skip work if this stage item was already resolved
    if (((char*)this) != pCurrentItemS) {
        pCurrentItemS = this;
        BSString_Set_0d710(&LogEntryS, nullptr, 0);
        TESFile* file = TESForm_GetFile((char*)ownerForm, -1);  // src: GUESS (medium)
        if (file) {
            if (TESFile_QDelocalized((char*)file)) {
                ScrapBuf buf(0x400, 8);  // src: GUESS (medium)
                const char* s = BGSLocalizedStringDL_ReadLString(&this->logEntry, file, &buf.ptr, 0x400);  // src: GUESS (medium)
                BSString_Set_0d710(&LogEntryS, s, 0);
            } else {
                // work on a private clone so the shared file is left untouched
                TESFile* clone = file->GetThreadSafeFile(0x4000);  // src: GUESS (medium)
                clone->FindForm((TESForm*)ownerForm);
                bool foundIdx = false;  // src: GUESS (medium)
                bool foundQsd = false;  // src: GUESS (medium)
                bool done = false;  // src: GUESS (medium)
                uint32_t count = 0;  // src: GUESS (medium)
                for (unsigned chunk = clone->GetCurrentSubRecordType(); chunk; chunk = clone->GetCurrentSubRecordType()) {  // src: GUESS (medium)
                    if (done)
                        break;
                    if (chunk == 0x4D414E43) {  // 'CNAM'
                        if (foundQsd) {
                            ScrapBuf buf(0x400, 8);  // src: GUESS (medium)
                            const char* s = BGSLocalizedStringDL_ReadLString(&this->logEntry, clone, &buf.ptr, 0x400);  // src: GUESS (medium)
                            BSString_Set_0d710(&LogEntryS, s, 0);
                            done = true;
                        }
                    } else if (chunk == 0x54445351) {  // 'QSDT'
                        if (foundIdx) {
                            if (count == self_->index) {
                                foundQsd = true;
                            } else if (foundQsd) {
                                done = true;
                            }
                            ++count;
                        }
                    } else if (chunk == 0x58444E49) {  // 'INDX'
                        IndxData d;  // src: GUESS (low)
                        d.idx = 0;
                        d.pad = 0;
                        // byte-swap the index when the file is big-endian
                        if (*(uint8_t*)&clone->isBigEndian && clone->actualChunkSize < 4u)
                            d.idx = _rotr16(d.idx, 8);
                        clone->ReadData(&d, 4);
                        if (*(uint8_t*)&clone->isBigEndian)
                            d.idx = _rotr16(d.idx, 8);
                        if (d.idx == *(uint16_t*)self_->owningStage) {
                            foundIdx = true;
                        } else if (foundIdx) {
                            done = true;
                        }
                    }
                    if (!clone->NextChunk())
                        done = true;
                }
            }
        }
    }
    const char* res = LogEntryS.data;  // src: GUESS (medium)
    return res ? res : str_141b58020;
}

// sub_1403e1f60  name: TESQuestStageItem::Resolve  // src: LE_MAP (?Resolve@TESQuestStageItem@@QAEX_N@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
long long TESQuestStageItem::Resolve(bool skipCheck /* src: GUESS (medium) (caller flag; when clear, runs the lookup first) */) {
    SKD_FN(1403e1f60);
    Struct_1403e1f60* self = (Struct_1403e1f60*)this;
    char** heldSlot = (char**)&self->unk18;  // src: GUESS (medium) (slot at +0x18 holding the object)
    char keyBuf[80];  // src: GUESS (low) (scratch buffer for the lookup)
    Struct_1403e1f60_holder* holder;  // src: GUESS (medium) (ScriptEventSourceHolder singleton)
    long long eventResult = 0;  // src: GUESS (medium) (return value of the event sink)
    if (!skipCheck) {
        sub_1404a6660(keyBuf, g_pPlayer, 0, *heldSlot);
        if (!TESCondition_IsTrue_a6e70((char*)self, keyBuf))
            goto L28;
    }
    {
        unsigned char flags = self->unk14;  // src: GUESS (medium) (bit flags tested below)
        if (flags & 1) {
            heldSlot = (char**)&self->unk18;
            TESQuest* held = (TESQuest*)(*heldSlot);  // src: GUESS (medium) (object released by bit 1)
            if (held) {
                held->SetCompleted(true);
                g_pPlayer->RemoveQuestTargets((TESQuest*)*heldSlot);
                flags = self->unk14;
            }
        }
        if (flags & 2) {
            heldSlot = (char**)&self->unk18;
            TESQuest* held2 = (TESQuest*)(*heldSlot);  // src: GUESS (medium) (object released by bit 2)
            if (held2) {
                held2->SetRunning(true);
                g_pPlayer->RemoveQuestTargets((TESQuest*)*heldSlot);
            }
        }
    }
    if (self->unk16) {
        PlayerCharacter_AddQuestStageItem(g_pPlayer, self);
        heldSlot = (char**)&self->unk18;
        TESQuest_SetCurrentJournalText(*heldSlot, *(unsigned short*)self->unk20, self->unk15);
    }
    if (*heldSlot && self->unk20) {
        int formId = ((Struct_1403e1f60_a0*)(*heldSlot))->unk14;  // src: GUESS (medium) (form id read from held object)
        short stage = *(short*)self->unk20;  // src: GUESS (medium) (stage value from record at +0x20)
        unsigned char item = self->unk15;  // src: GUESS (medium) (item byte from +0x15)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        _A0xa5eef477__StageItemFinishedCallback* cb = (_A0xa5eef477__StageItemFinishedCallback*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) (ref counted callback object)
        if (cb) {
            cb->_refCount = 0;
            *(void**)cb = StageItemFinishedCallback_vftable;
            cb->questFormID = formId;
            cb->stage = stage;
            cb->itemIndex = item;
        } else {
            cb = 0;
        }
        if (cb)
            _InterlockedIncrement((volatile long*)&cb->_refCount);
        holder = (Struct_1403e1f60_holder*)ScriptEventSourceHolder::GetSingleton();
        StageEvent ev;
        ev.cb = (char*)cb;
        if (cb)
            _InterlockedIncrement((volatile long*)&cb->_refCount);
        ev.formId = formId;
        ev.stage = stage;
        ev.item = item;
        eventResult = (long long)BSTEventSource_SendEvent_e24e0(&holder->unkA50, &ev);  // src: GUESS (low)
        Struct_1403e1f60_evCb* evCb = (Struct_1403e1f60_evCb*)ev.cb;  // src: GUESS (medium) (callback copied back out of the event record)
        char* evCbCopy = (char*)evCb;  // src: GUESS (low)
        if (evCb) {
            long refsAfter = _InterlockedExchangeAdd((volatile long*)&evCb->unk08, -1);  // src: GUESS (low)
            if (refsAfter == 1)
                ((PolymorphicObject*)evCbCopy)->DeletingDtor(1);
        }
        if (cb) {
            if (_InterlockedExchangeAdd((volatile long*)&cb->_refCount, -1) == 1)
                return (long long)((void* (*)(void*, int))(*(_A0xa5eef477__StageItemFinishedCallback_vtbl**)cb)->__vecDelDtor)(cb, 1);
        }
        return eventResult;  // src: GUESS (low)
    }
L28: {
    unsigned char item2 = self->unk15;  // src: GUESS (medium) (item byte from +0x15)
    short stage2 = *(short*)self->unk20;  // src: GUESS (medium) (stage value from record at +0x20)
    int formId2 = ((Struct_1403e1f60_a0*)(*heldSlot))->unk14;  // src: GUESS (medium) (form id read from held object)
    Struct_1403e1f60_holder2* holder2 = (Struct_1403e1f60_holder2*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) (ScriptEventSourceHolder singleton)
    Pack8 pk;
    pk.a = formId2;
    pk.b = stage2;
    pk.c = item2;
    BSTEventSource_Event_SendEvent_e2720(&holder2->unkAA8, &pk);
}
    return eventResult;  // src: GUESS (low)
}

// sub_1403e1aa0  name: TESQuestStageItem::TESQuestStageItem  // src: LE_MAP (??0TESQuestStageItem@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403e1aa0: constructor-style init; base init, member init at +0x10, zero fields, return this
char* TESQuestStageItem::Construct() {
    SKD_FN(1403e1aa0);
    TESQuestStageItem* self /* src: GUESS (high) */ = this;
    try {
        TESCondition_ctor(self);  // src: GUESS (low)
        self->nextQuest = 0;
        BGSLocalizedStringDL_ctor(&self->logEntry);  // src: GUESS (low)
        *(unsigned short*)((Struct_1403e1aa0_self_2*)self)->unk15 = 0;
        self->owner = 0;
        self->owningStage = 0;
        self->data = 0;
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}

// sub_1403e1b10  name: TESQuestStageItem::Load  // src: FO4_PDB (TESQuestStageItem::Load, Diaphora partial match (Same constants, ratio 0.760), agrees with candidate rank 1)
// sub_1403e1b10: parse a chunk header from stream a2 into record a1 (QSDT / NAM0 tags)
bool TESQuestStageItem::Load(TESFile* stream /* src: GUESS (medium) */) {
    SKD_FN(1403e1b10);
    BGSQuestObjective* record /* src: GUESS (medium) */ = (BGSQuestObjective*)this;
    unsigned uitemp /* name src: FO4_PDB */;  // name was: value (GUESS medium) -- NAM0 payload, byte-swapped when big-endian
    if (!stream)
        return false;
    if (stream->GetCurrentSubRecordType() == 0x54445351)
        stream->ReadData(&(((Struct_1403e1b10_record*)record)->unk14), 1u);
    if (!stream->NextChunk())
        return false;
    if (stream->GetCurrentSubRecordType() != 0x304d414e)
        return true;
    stream->ReadData(&uitemp, 4u);
    if (stream->isBigEndian)
        uitemp = _byteswap_ulong(uitemp);
    *(unsigned long long*)&(*(void**)&record->ownerQuest) = uitemp;
    return stream->NextChunk() != 0;
}

// sub_1403e1bd0  name: TESQuestStageItem::InitItem  // src: FO4_PDB (order: between 1403e1b10 and 1403e1cd0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 143, here 140)
// sub_1403e1bd0: resolve dynamic form at a1+8 (TESForm->TESQuest cast) and store fields at +0x18/+0x20.
TESQuest* TESQuestStageItem::InitItem(TESForm* arg2 /* src: GUESS (low) */, char* arg3 /* src: GUESS (low) */) {
    SKD_FN(1403e1bd0);
    Struct_1403e1bd0_self* self /* src: GUESS (low) */ = (Struct_1403e1bd0_self*)this;
    if (self)
        TESCondition_InitItem(self, arg2);
    unsigned int formId = self->unk08;  // src: GUESS (medium)
    self->owner = (char*)arg2;
    self->owningStage = arg3;
    unsigned int id = formId;  // src: GUESS (medium)
    long long result = formId;  // src: GUESS (medium)
    if (formId) {
        TESFile* file = ((TESFile * (*)(TESForm * form, int n)) TESForm_GetFile)(arg2, -1);  // src: GUESS (low)
        TESForm_AddCompileIndex((TESForm*)&id, file);  // src: GUESS (low)
        TESForm* form = TESForm_GetFormByNumericID(id);
        result = (long long)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESQuest_TypeDescriptor, 0);
        *(long long*)&self->unk08 = result;
    }
    return (TESQuest*)result;
}
