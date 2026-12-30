// BGSEncounterZone: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEncounterZone.h
#include "types/BGSLoadFormBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSEncounterZone.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "record_load_scrap_holder.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include "types/PlayerCharacter.h"
#include "types/MemoryManager.h"
#include "types/TESDataHandler.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14028fbc0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14028fbc0_buf {
    unsigned char _pad_0[0x1B];
    unsigned char changeFlags[0x5];  // 1B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14028fbc0_buf) == 0x20, "Struct_14028fbc0_buf layout");
}

namespace {
// Struct_140773100_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140773100_found {
    unsigned char _pad_0[0x220];
    void* cell;  // 220  src: GUESS (medium)
};
static_assert(sizeof(Struct_140773100_found) == 0x228, "Struct_140773100_found layout");
}
extern "C" char DAT_14181b8e8[];
extern "C" void TESForm_LoadForm(void* self, void* file);  // 1401e6900
extern "C" void TESForm_SetInitialized(void* self, int flag);  // 1401e60b0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e4318[];
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, unsigned elementSize, unsigned flags);  // 140639f00
typedef long long (*Copy5Fn)(void*, const void*, unsigned, int, int);
extern "C" void TESForm_Revert();  // 1401e5850
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1421a05d0;
extern "C" unsigned int Calendar_GetHoursPassed(void* a);  // 140646040
extern "C" void BGSEncounterZone_SetDetachTime(char* a, char* b);  // 14028f900
extern "C" void* BGSEncounterZone_SetAttachTime(char* a, unsigned int b);  // 14028f920
extern "C" char DAT_14181bac0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_1431a5728;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

// sub_14028f570  name: BGSEncounterZone::BGSEncounterZone  // src: FO4_PDB (BGSEncounterZone::BGSEncounterZone, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.884), agrees with candidate rank 1)
long long* BGSEncounterZone::Construct() {
    SKD_FN(14028f570);
    BGSEncounterZone* self = this;  // src: GUESS (high) same object as raw
    this->TESForm::Construct();  // src: GUESS (high) TESForm base ctor (known name)
    self->formType = 0x67;
    (*(void**)self) = BGSEncounterZone_vftable;
    // data block at +0x20..+0x40 has no typed member here, so it is zeroed by raw offset
    self->data.zoneOwner = nullptr;
    self->data.location = nullptr;
    *(long long*)&self->data.ownerRank = 0;
    *(long long*)&self->gameData.detachTime = 0;  // src: GUESS (confidence: medium) (read off the code: member BGSEncounterZone)
    *(long long*)&self->gameData.resetTime = 0;
    return (long long*)this;  // src: GUESS (low)
}

// sub_14028f600  name: BGSEncounterZone::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14028f600 -- BGSEncounterZone::Load (form vtbl[6]): requires form-type byte 0x67 (ECZN), runs the base
// load prologue, then walks the subrecords: OBND (vcall +0x130), EDID (scrap read of 0x200 bytes + vcall +0x198
// under alloc-tag 0x65), VMAD (sub_1401e6640) and DATA (two dwords -> +0x20/+0x28 as qwords, four bytes ->
// +0x30..+0x33, with +0x33 cleared for file versions < 0x27). Returns true when loaded.
bool BGSEncounterZone::Load(TESFile* mod) {
    SKD_FN(14028f600);
    if ((unsigned char)mod->TESFile::GetTESForm() != 0x67) return false;
    TESForm_LoadForm(this, mod);
    TESForm_SetInitialized(this, 0);
    int subrecordType = mod->GetCurrentSubRecordType();  // src: GUESS (high) (record tag compared in switch)
    if (subrecordType != 0) {
        do {
            switch (subrecordType) {
            case 0x41544144: {  // DATA
                Holder h((char*)mod);  // src: GUESS (medium) (read-cursor state for subrecord bytes)
                unsigned char* bufEnd = h.cap + h.begin;  // src: GUESS (medium) (end of subrecord buffer)
                unsigned char* readPtr = h.cur;  // src: GUESS (medium) (current read position)
                if (readPtr + 4 <= bufEnd) {
                    unsigned value = *(unsigned*)readPtr;  // src: GUESS (low) (dword read from DATA)
                    if (h.flag) value = _byteswap_ulong(value);
                    *(unsigned long long*)&this->data.zoneOwner = value;
                    readPtr += 4;
                    h.cur = readPtr;
                }
                if (readPtr + 4 <= bufEnd) {
                    unsigned value = *(unsigned*)readPtr;  // src: GUESS (low) (dword read from DATA)
                    if (h.flag) value = _byteswap_ulong(value);
                    *(unsigned long long*)&this->data.location = value;
                    readPtr += 4;
                    h.cur = readPtr;
                }
                if (readPtr + 1 <= bufEnd) {
                    this->data.ownerRank = *readPtr;
                    readPtr += 1;
                    h.cur = readPtr;
                }
                if (readPtr + 1 <= bufEnd) {
                    this->data.minLevel = *readPtr;
                    readPtr += 1;
                    h.cur = readPtr;
                }
                if (readPtr + 1 <= bufEnd) {
                    this->data.flags = *readPtr;
                    readPtr += 1;
                    h.cur = readPtr;
                }
                if (readPtr + 1 <= bufEnd) {
                    this->data.maxLevel = *readPtr;
                    h.cur = readPtr + 1;
                }
            }
                if (mod->currentform.formVersion < 0x27) this->data.maxLevel = 0;
                break;
            case 0x44414d56:  // VMAD
                this->LoadVMData(mod);
                break;
            case 0x44494445: {  // EDID
                unsigned* allocTagSlot = &core1_tlsAllocTag;  // src: GUESS (medium) (thread-local alloc tag slot)
                unsigned savedAllocTag = *allocTagSlot;  // src: GUESS (medium) (restored after the read)
                *allocTagSlot = 0x65;
                {
                    Scrap scrap(mod->actualChunkSize);  // src: GUESS (medium) (temporary buffer for the EDID string)
                    mod->ReadData(scrap.p, 0x200);
                    this->SetFormEditorID((const char*)(scrap.p));
                }
                *allocTagSlot = savedAllocTag;
                break;
            }
            case 0x444e424f:  // OBND
                this->LoadObjectBound(mod);
                break;
            }
            if (!mod->NextChunk()) break;
            subrecordType = mod->GetCurrentSubRecordType();
        } while (subrecordType != 0);
    }
    return true;
}

// sub_14028f850  name: BGSEncounterZone::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// Resolves form keys at +0x20/+0x28 (RTTI-cast to BGSLocation), then calls sub_1401e60b0(this,1); early-returns bits>>3 if bit 3 set.
unsigned int BGSEncounterZone::InitItemImpl_14028f850() {
    SKD_FN(14028f850);
    if ((this->formFlags & 8) == 0) {
        unsigned uitempint /* name src: FO4_PDB */ = *(unsigned*)&this->data.zoneOwner;  // name was: formKey (GUESS medium) (form key read from +0x20)
        if (uitempint) {
            TESFile* fileCtx = TESForm_GetFile(this, -1);  // src: GUESS (low) (file context for key lookup)
            TESForm_AddCompileIndex(&uitempint, (long long)fileCtx);
            *(void**)&this->data.zoneOwner = TESForm_GetFormByNumericID(uitempint);
        }
        uitempint = *(unsigned*)&this->data.location;
        if (uitempint) {
            TESFile* fileCtx = TESForm_GetFile(this, -1);  // src: GUESS (low) (file context for key lookup)
            TESForm_AddCompileIndex(&uitempint, (long long)fileCtx);
            TESForm* ownerForm = TESForm_GetFormByNumericID(uitempint);  // src: GUESS (medium) (form resolved from key)
            *(void**)&this->data.location = RTDynamicCast_a97da(ownerForm, 0, TESForm_TypeDescriptor, BGSLocation_TypeDescriptor, 0);
        }
        return ((unsigned int (*)(char* a, char* b))TESForm_SetInitialized)((char*)this, (char*)1);
    }
    return this->formFlags >> 3;
}

// sub_14028fbc0  name: BGSEncounterZone::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_14028fbc0: conditional flag write and 16-byte block copy on object a2, after sub_1401e5700((TESForm*)a1, a2).
long long BGSEncounterZone::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14028fbc0);
    this->TESForm::SaveGame((BGSSaveFormBuffer*)buf);
    int flags = *(int*)((Struct_14028fbc0_buf*)buf)->changeFlags;  // src: GUESS (medium) (save-buffer flag word at +0x1b)
    long long ret = (unsigned)flags >> 1;  // src: GUESS (low)
    if (flags & 2) {
        unsigned char flag = ((char*)this)[0x32] & 1;  // src: GUESS (medium)
        ret = ((Copy5Fn)BGSSaveGameBuffer_SaveDataEndian)(buf, &flag, 1, 1, 0);
        flags = *(int*)((Struct_14028fbc0_buf*)buf)->changeFlags;
    }
    if (flags < 0)
        return ((Copy5Fn)BGSSaveGameBuffer_SaveDataEndian)(buf, &this->gameData, 0x10, 1, 0);
    return ret;  // src: GUESS (low)
}

// sub_14028fc40  name: BGSEncounterZone::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_14028fc40: conditional flag-driven sub-buffer flush/copy on a2 (size 99 bytes, retail 1.7.104.0)
void BGSEncounterZone::LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14028fc40);
    this->TESForm::LoadGame(buf);
    uint32_t flags = buf->changeFlags;  // src: GUESS (medium)
    if ((flags & 2) != 0) {
        // bit 1 set: consume one byte from the buffer before the block copy
        char ctempFlags /* name src: FO4_PDB */ = 0;  // name was: tmp (GUESS low)
        buf->LoadDataEndian(&ctempFlags, 1u);
        flags = buf->changeFlags;
    }
    // sign bit set: copy the 16-byte game data block out of the buffer
    if ((int)flags < 0)
        buf->LoadDataEndian(&this->gameData, 16u);
}

// sub_14028fcb0  name: BGSEncounterZone::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_14028fcb0: call nullsub, then if (a2->int44 < 0) zero a1->qword38 and a1->qword40
void BGSEncounterZone::Revert(BGSLoadFormBuffer* loadBuf__p /* src: GUESS (medium) */) {
    SKD_FN(14028fcb0);
    BGSLoadFormBuffer* loadBuf = loadBuf__p;
    TESForm_Revert();
    if ((int)loadBuf->oldChangeFlags < 0) {
        *(unsigned long long*)&this->gameData = 0;
        *(unsigned long long*)&this->gameData.resetTime = 0;
    }
}

// sub_14028fe70  name: BGSEncounterZone::~BGSEncounterZone  // src: COMMONLIB (vtable slot 0x0: ~BGSEncounterZone() override)
// BGSEncounterZone scalar deleting destructor: set vptr, base dtor, optional sized delete(0x48).
BGSEncounterZone* BGSEncounterZone::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14028fe70);
    (*(void**)this) = BGSEncounterZone_vftable;
    this->Destruct();
    // bit 0 requests freeing the object's storage
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_140773100  name: `anonymous namespace'::SetZoneAttachDetachTimes  // src: FO4_PDB (`anonymous namespace'::SetZoneAttachDetachTimes, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.98; callees same 3, other 1)
// sub_140773100: resolve current object from global, rebind callbacks if it differs from a1
void* BGSEncounterZone::RebindCellCallbacks() {
    SKD_FN(140773100);
    TESObjectCELL* newCell /* src: GUESS (medium) */ = (TESObjectCELL*)this;
    TESObjectCELL* currentCell = 0;  // src: GUESS (medium)
    TESForm* found;  // src: GUESS (low)
    if (g_pPlayer->parentCell) {
        found = g_pPlayer->parentCell->GetOwner_1402be700();  // src: GUESS (low)
        currentCell = (TESObjectCELL*)found;
    } else {
        found = g_pPlayer->GetWorldSpace();  // src: GUESS (low)
        if (found) {
            found = g_pPlayer->GetWorldSpace();  // src: GUESS (low)
            currentCell = (TESObjectCELL*)((Struct_140773100_found*)found)->cell;
        }
    }
    if (currentCell != newCell) {
        unsigned int callbackKey = Calendar_GetHoursPassed(Calendar_pInstance);  // src: GUESS (low)
        if (currentCell)
            BGSEncounterZone_SetDetachTime((char*)currentCell, (char*)callbackKey);
        if (newCell)
            return BGSEncounterZone_SetAttachTime((char*)newCell, callbackKey);
    }
    return found;  // src: GUESS (low)
}

// sub_14028fcf0  name: BGSEncounterZone::CreateNoZone  // src: LE_MAP (?CreateNoZone@BGSEncounterZone@@SAXXZ, matched by unique string "NoZoneZone")
// static
void BGSEncounterZone::CreateNoZone() {
    SKD_FN(14028fcf0);
    try {
        if (BGSEncounterZone_pNoZone)
            return;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSEncounterZone* zone = (BGSEncounterZone*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium) (BGSEncounterZone allocation, size 0x48)
        if (zone) {
            zone->TESForm::Construct();
            *(void**)zone = BGSEncounterZone_vftable;
            zone->data.zoneOwner = nullptr;
            zone->data.location = nullptr;
            *(int*)&zone->data.ownerRank = 0;
            zone->formType = 0x67;  // formType byte of the zone record
            _ReadWriteBarrier();
            zone->data.zoneOwner = nullptr;
            zone->data.location = nullptr;
            *(long long*)&zone->data.ownerRank = 0;
            *(long long*)&zone->gameData.detachTime = 0;
            *(long long*)&zone->gameData.resetTime = 0;
        } else {
            zone = 0;
        }
        BGSEncounterZone_pNoZone = (char*)zone;
        // vtbl slot 038 (SetFormID): assign form id 0x1e, update file
        zone->SetFormID(0x1e, true);
        // vtbl slot 033 (SetFormEditorID): set "NoZoneZone" editor id
        (*(BGSEncounterZone_vtbl**)BGSEncounterZone_pNoZone)->SetFormEditorID((BGSEncounterZone*)BGSEncounterZone_pNoZone, str_NoZoneZone);
        g_pTESDataHandler->AddFormToDataHandler((BGSExplosion*)BGSEncounterZone_pNoZone);  // TESDataHandler::AddFormToDataHandler
    } catch (...) {
        throw;
    }
}
