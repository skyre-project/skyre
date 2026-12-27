// TESObjectANIO: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectANIO.h
#include "types/TESForm.h"
#include "types/TESObjectANIO.h"
#include <windows.h>
#include "types/TESFile.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "types/TESModelTextureSwap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_14027b620_defaults: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027b620_defaults;

// Opaque_14027b620_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027b620_other;

extern "C" char DAT_141815748[];
extern "C" char DAT_141815928[];
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
struct BSStringPool__Entry;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned size) { MemoryManager_AutoScrapBuffer_ctor(&ptr, size, 8); }
    __forceinline ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor(&ptr); }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~FixedStr() { BSFixedString_Release((clib::BSFixedString*)(&data)); }
};
}
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESModelTextureSwap_InitItem(char* a, char* b);  // 1401ed110
extern "C" unsigned int TESObjectANIO_InitItemImpl(TESObjectANIO*);  // 14027b9b0
extern "C" uint64_t* BSFixedString_write(uint64_t* self, const char* str);  // 140eb1120
extern "C" void* _alloca(size_t);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14027b620  name: TESObjectANIO::TESObjectANIO  // src: LE_MAP (??0TESObjectANIO@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructs TESObjectANIO-like object at a1 (base init, two vftables, field init, helper calls); returns a1.
TESObjectANIO* TESObjectANIO::Construct() {
    SKD_FN(14027b620);
    char* list;  // src: GUESS (medium) (sub-object at +0x60, passed by address)
    Opaque_14027b620_defaults* defaults;  // src: GUESS (low) (global returned by sub_14017eed0)
    Opaque_14027b620_other* other;  // src: GUESS (low) (second global returned by sub_14017eed0)

    this->TESForm::Construct();
    BGSModelMaterialSwap_ctor(&static_cast<TESModelTextureSwap&>(*this));
    *(char**)this = TESObjectANIO_vftable;
    *(char**)&static_cast<TESModelTextureSwap&>(*this) = TESObjectANIO_vftable_TESModelTextureSwap;
    this->formEditorID.data = nullptr;
    list = (char*)&this->unloadEventName;
    defaults = (Opaque_14027b620_defaults*)InputEvent_QUserEvent_7eed0();
    BSFixedString_ctor_b1040((void**)&this->unloadEventName, (void* const*)defaults);
    this->formType = 0x53;
    BSFixedString_ctor_b0f90(&list, 0);
    other = (Opaque_14027b620_other*)InputEvent_QUserEvent_7eed0();
    BSFixedString_assign_b11e0(&list, (char**)other);
    BSFixedString_assign_b11e0((char**)&this->unloadEventName, &list);
    BSFixedString_Release((clib::BSFixedString*)(&list));
    return this;
}

// sub_14027b6e0  name: TESObjectANIO::~TESObjectANIO  // src: LE_MAP (??1TESObjectANIO@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14027b6e0: ctor-style init of TESObjectANIO vtables; member releases then tail-call to base dtor.
void TESObjectANIO::Destruct() {
    SKD_FN(14027b6e0);
    try {
        (*(void**)this) = TESObjectANIO_vftable;
        (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESObjectANIO_vftable_TESModelTextureSwap;
        TESForm_ClearData();
        BSFixedString_Release(&this->unloadEventName);  // retail 0x14027b712: rcx = this+0x60
        BSFixedString_Release(&this->formEditorID);  // retail: rcx = this+0x58
        BGSModelMaterialSwap_dtor(&(*(void**)&static_cast<TESModelTextureSwap&>(*this)));
        this->TESForm::Destruct();
    } catch (...) {
        throw;
    }
}

// sub_14027b750  name: TESObjectANIO::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14027b750: TESObjectSTAT record loader (type 0x53)
bool TESObjectANIO::Load(TESFile* mod) {
    SKD_FN(14027b750);
    if ((unsigned char)mod->GetTESForm() != 0x53)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);

    for (unsigned tag = mod->GetCurrentSubRecordType(); tag; tag = mod->GetCurrentSubRecordType()) {  // src: GUESS (high)
        switch (tag) {
        case 0x444e424f:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x44494445: {  // 'EDID'
            TagScope ts(0x65);  // src: GUESS (low)
            ScrapBuf buf(mod->actualChunkSize);  // src: GUESS (medium)
            void* subrecordData = (void*)buf.ptr;  // src: GUESS (medium)
            mod->ReadData(subrecordData, 0x200u);
            this->SetFormEditorID((const char*)subrecordData);
            break;
        }
        case 0x44414d56:  // 'VMAD'
            this->LoadVMData(mod);
            break;
        case 0x44444f4d:  // 'MODD'
        case 0x44534f4d:  // 'MOSD'
        case 0x4c444f4d:  // 'MODL'
        case 0x54444f4d: {  // 'MODT'
            long long* modelData = this ? (long long*)&static_cast<TESModelTextureSwap&>(*this) : nullptr;  // src: GUESS (medium)
            TESModel_LoadModelChunk(modelData, mod);
            break;
        }
        case 0x53444f4d: {  // 'MODS'
            unsigned chunkSize = mod->actualChunkSize;  // src: GUESS (medium)
            ScrapBuf buf(chunkSize);  // src: GUESS (medium)
            unsigned* subrecordData = (unsigned*)buf.ptr;  // src: GUESS (medium)
            mod->ReadData(subrecordData, chunkSize);
            TESModelTextureSwap* modelData = (TESModelTextureSwap*)(this ? (void*)&static_cast<TESModelTextureSwap&>(*this) : nullptr);  // src: GUESS (medium)
            modelData->UnpackTextureSwapChunkData(subrecordData, chunkSize, mod->currentform.formVersion);
            break;
        }
        case 0x4d414e42: {  // 'BNAM'
            char path[0x104];  // src: GUESS (medium)
            path[0] = 0;
            mod->ReadData(path, 0x104u);
            if (path[0]) {
                FixedStr fs(path);  // src: GUESS (medium)
                BSFixedString_assign_b11e0((char**)&this->unloadEventName, &fs.data);
            }
            break;
        }
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
    }
    return true;
}

// sub_14027b9b0  name: TESObjectANIO::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
unsigned int TESObjectANIO::InitItemImpl_14027b9b0() {
    SKD_FN(14027b9b0);
    unsigned int flagBits = this->formFlags >> 3;  // src: GUESS (medium) (form flags shifted, bit 3 is the init gate)
    if (((this->formFlags >> 3) & 1) == 0) {
        TESModelTextureSwap_InitItem((char*)&(*(void**)&static_cast<TESModelTextureSwap&>(*this)), (char*)this);
        return TESForm_SetInitialized((char*)this, (char*)(unsigned long long)1);
    }
    return flagBits;  // src: GUESS (low)
}

// sub_14027b9f0  name: TESObjectANIO::SetFormEditorID  // src: COMMONLIB (vtable slot 0x33: bool SetFormEditorID(const char* a_str) override)
// sub_14027b9f0: copy string to alloca buffer, look up via sub_140eb0f90, compare with a1+0x58; add if absent.
bool TESObjectANIO::SetFormEditorID(const char* str /* src: GUESS (high) */) {
    SKD_FN(14027b9f0);
    u64 strLen = -1;  // src: GUESS (medium) length of str without terminator
    do {
        ++strLen;
    } while (str[strLen]);
    u64 bufLen = strLen + 1;  // src: GUESS (medium) size including terminator
    u64 allocSize = bufLen + 0xF;  // src: GUESS (medium) overflow-checked, 16-byte aligned alloca size
    if (allocSize < bufLen)
        allocSize = 0xFFFFFFFFFFFFFF0ULL;
    char* strCopy = (char*)_alloca(allocSize & 0xFFFFFFFFFFFFFFF0ULL);  // src: GUESS (medium) local copy of str
    strcpy_s(strCopy, bufLen, str);
    char* tmpStr;  // src: GUESS (low) temporary string handle for lookup
    u64* found = (u64*)BSFixedString_ctor_b0f90(&tmpStr, strCopy);  // src: GUESS (low) lookup result
    uint64_t curEditorID = (uint64_t)this->formEditorID.data;  // src: GUESS (low) current editor ID bits
    uint64_t foundEditorID = *found;  // src: GUESS (low) editor ID bits of lookup result
    BSFixedString_Release((clib::BSFixedString*)(&tmpStr));
    if (curEditorID == foundEditorID)
        return 0;
    BSFixedString_write((uint64_t*)&this->formEditorID, strCopy);  // formEditorID is at 0x58
    return 1;
}

// sub_14027bae0  name: TESObjectANIO::~TESObjectANIO  // src: COMMONLIB (vtable slot 0x0: ~TESObjectANIO() override)
// TESObjectANIO deleting destructor (sub_14027bae0): reset vtables, run member/base dtors, optional sized delete.
TESObjectANIO* TESObjectANIO::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14027bae0);
    ((void**)this)[0] = TESObjectANIO_vftable;
    *(void**)&static_cast<TESModelTextureSwap&>(*this) = TESObjectANIO_vftable_TESModelTextureSwap;
    ((void (*)(void**))TESForm_ClearData)((void**)this);
    BSFixedString_Release((clib::BSFixedString*)&((TESObjectANIO*)((void**)this))->unloadEventName.data);
    BSFixedString_Release((clib::BSFixedString*)&((TESObjectANIO*)((void**)this))->formEditorID.data);
    BGSModelMaterialSwap_dtor((void**)this + 4);
    this->TESForm::Destruct();
    // bit 0 of the flag requests the sized operator delete (size 0x68)
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x68);
    return this;
}
