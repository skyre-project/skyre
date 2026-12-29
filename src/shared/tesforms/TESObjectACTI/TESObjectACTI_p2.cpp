// TESObjectACTI: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectACTI.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESObjectACTI.cpp.
#include "types/TESForm.h"
#include "types/TESObjectACTI.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSDestructibleObjectForm;
struct BGSKeywordForm;
struct TESFile;
struct TESFullName;
struct TESModel;
struct TESModelTextureSwap;
extern "C" unsigned int DAT_14369a278;
extern "C" void TESFullName_LoadFullNameChunk(TESFullName* full, TESFile* file);  // 1401e83d0
extern "C" void TESModel_LoadModelChunk(TESModel* model, TESFile* file);  // 1401eade0
extern "C" bool TESModelTextureSwap_UnpackTextureSwapChunkData(TESModelTextureSwap* model, void* buf, unsigned int size, unsigned int);  // 1401ecdc0
extern "C" void BGSDestructibleObjectForm_LoadChunk(BGSDestructibleObjectForm* dest, TESFile* file);  // 1401d2790
extern "C" unsigned int* BGSKeywordForm_Load(BGSKeywordForm* p, TESFile* file);  // 1401d87b0
extern "C" void* BGSLocalizedString_ctor(void* str);  // 14020d030
extern "C" long long BGSLocalizedString_LoadChunk(void* str, TESFile* file);  // 14020d450
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* scrap);  // 140cddfd0
extern "C" unsigned int BSTHashMap_u32_u64_insert_or_assign_7a850(void* tbl, const void* key, const void* val, void* scratch);  // 14027a850
extern "C" char BSTHashMap_u32_BSFixedString_Insert(void* tbl, void* key, void* str, void* scratch);  // 14027a9e0
extern "C" char DAT_14207aef8[];
extern "C" char DAT_14207aec8[];
typedef void (*VFn)(void*, void*);
static __forceinline void readU32AsQword(char* file, char* dst) {
    unsigned v = 0;
    ((TESFile*)file)->ReadData(&v, 4);
    if ((char)((TESFile*)file)->isBigEndian)
        v = _byteswap_ulong(v);
    *(unsigned long long*)dst = v;
}

// sub_140279900  name: TESObjectACTI::LoadActivatorData  // src: LE_MAP (?LoadActivatorData@TESObjectACTI@@QAEXPAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140279900: TESObjectACTI-derived per-subrecord loader (shared base of the FURN/ACTI Load routines).
// Dispatches on the current subrecord tag: OBND (vcall +0x130), EDID (scrap read + vcall +0x198 under tag 0x65),
// VMAD, FULL (TESFullName @+0x30), model subrecords MODL/MODT/MODD/MOSD (@+0x40), MODS (scrap read ->
// sub_1401ecdc0), DEST/DSTD (@+0x78), KSIZ (@+0x90), FNAM (u16 @+0xc0), SNAM/VNAM/WNAM (u32 -> qword @+0xa8/0xb0/
// 0xb8), KNAM (u32 -> key/value table 0x14207aef8) and RNAM (string -> table 0x14207aec8). Big-endian files
// swap the numeric fields.
void TESObjectACTI::LoadActivatorData(TESFile* file /* src: GUESS (high) */) {
    SKD_FN(140279900);
    if (!file)
        return;
    int tag = file->GetCurrentSubRecordType();
    switch (tag) {
    case 0x444E424F:  // OBND
        this->LoadObjectBound(file);
        return;
    case 0x44494445: {  // EDID
        unsigned* slot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        unsigned old = *slot;
        *slot = 0x65;
        char* buf;  // src: GUESS (medium) (scratch string buffer for the EDID chunk)
        MemoryManager_AutoScrapBuffer_ctor(&buf, file->actualChunkSize, 8);
        file->ReadData(buf, 0x200);
        this->SetFormEditorID(buf);
        MemoryManager_AutoScrapBuffer_dtor(&buf);
        *slot = old;
        return;
    }
    case 0x44414D56:  // VMAD
        this->LoadVMData(file);
        return;
    case 0x4C4C5546:  // FULL
        TESFullName_LoadFullNameChunk((TESFullName*)(this ? (char*)&static_cast<TESFullName&>(*this) : 0), file);
        return;
    case 0x4D414E46:  // FNAM
        file->ReadData(&this->flags, 2);
        if (file->isBigEndian) {
            unsigned short w = this->flags;
            this->flags = (w >> 8) | (w << 8);
        }
        return;
    case 0x4C444F4D:  // MODL
    case 0x54444F4D:  // MODT
    case 0x44444F4D:  // MODD
    case 0x44534F4D:  // MOSD
        TESModel_LoadModelChunk((TESModel*)(this ? (char*)&static_cast<TESModelTextureSwap&>(*this) : 0), file);
        return;
    case 0x53444F4D: {  // MODS
        unsigned size = file->actualChunkSize;
        char* buf;  // src: GUESS (medium) (scratch buffer for MODS payload)
        MemoryManager_AutoScrapBuffer_ctor(&buf, size, 8);
        file->ReadData(buf, size);
        TESModelTextureSwap_UnpackTextureSwapChunkData((TESModelTextureSwap*)(this ? (char*)&static_cast<TESModelTextureSwap&>(*this) : 0), buf, size, file->currentform.formVersion);
        MemoryManager_AutoScrapBuffer_dtor(&buf);
        return;
    }
    case 0x44545344:  // DSTD
    case 0x54534544:  // DEST
        BGSDestructibleObjectForm_LoadChunk((BGSDestructibleObjectForm*)(this ? (char*)&static_cast<BGSDestructibleObjectForm&>(*this) : 0), file);
        return;
    case 0x5A49534B:  // KSIZ
        BGSKeywordForm_Load(&static_cast<BGSKeywordForm&>(*this), file);
        return;
    case 0x4D414E4B: {  // KNAM
        unsigned v = 0;  // src: GUESS (medium) (raw u32 read from chunk)
        file->ReadData(&v, 4);
        if (file->isBigEndian)
            v = _byteswap_ulong(v);
        s64 val = v;  // src: GUESS (low) (table value)
        int key = this->formID;  // src: GUESS (medium) (form ID used as table key)
        unsigned long long scratch;
        BSTHashMap_u32_u64_insert_or_assign_7a850(g_TESObjectACTI_data, &key, &val, &scratch);
        return;
    }
    case 0x4D414E52: {  // RNAM
        char str[8];  // src: GUESS (medium) (string temp, 8 bytes)
        BGSLocalizedString_ctor(str);
        BGSLocalizedString_LoadChunk(str, file);
        int key = this->formID;  // src: GUESS (medium) (form ID used as table key)
        unsigned long long scratch;
        BSTHashMap_u32_BSFixedString_Insert(g_TESObjectACTI_LoadActivatorData_data, &key, str, &scratch);
        BSFixedString_Release(str);
        return;
    }
    case 0x4D414E53:  // SNAM
        readU32AsQword((char*)file, (char*)&static_cast<TESMagicTargetForm&>(*this));
        return;
    case 0x4D414E56:  // VNAM
        readU32AsQword((char*)file, (char*)&this->soundActivate);
        return;
    case 0x4D414E57:  // WNAM
        readU32AsQword((char*)file, (char*)&this->waterForm);
        return;
    default:
        return;
    }
}
