// BGSArtObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSArtObject.h
#include "types/BGSArtObject.h"
#include "types/TESBoundObject.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" char DAT_14180b718[];
extern "C" char DAT_14180b9b8[];
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" bool TESModelTextureSwap_UnpackTextureSwapChunkData(void* reg, unsigned* blob, unsigned size, unsigned version);  // 1401ecdc0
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
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};
}
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESModelTextureSwap_InitItem(char* a, char* b);  // 1401ed110
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14025cd90  name: BGSArtObject::BGSArtObject  // src: LE_MAP (??0BGSArtObject@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14025cd90: BGSArtObject-style ctor (primary base at +0, secondary base at +0x30), returns this.
BGSArtObject* BGSArtObject::Construct() {
    SKD_FN(14025cd90);
    try {
        this->TESBoundObject::Construct();
        BGSModelMaterialSwap_ctor(&static_cast<TESModelTextureSwap&>(*this));
        (*(void**)this) = BGSArtObject_vftable;
        (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = BGSArtObject_vftable_TESModelTextureSwap;
        this->formType = 0x7d;
        // data block at +0x68 is cleared as a 32-bit int
        this->data.artType = 0;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14025cdf0  name: BGSArtObject::~BGSArtObject  // src: LE_MAP (??1BGSArtObject@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14025cdf0: deleting destructor for BGSArtObject-like class (vtables at +0 and +0x30), tail-calls sub_140276980
void BGSArtObject::Destruct() {
    SKD_FN(14025cdf0);
    (*(void**)this) = BGSArtObject_vftable;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = BGSArtObject_vftable_TESModelTextureSwap;  // TESModelTextureSwap base vtable at +0x30
    TESForm_ClearData();
    BGSModelMaterialSwap_dtor(&(*(void**)&static_cast<TESModelTextureSwap&>(*this)));
    TESObject_dtor_76980((void**)this);
}

// sub_14025ce50  name: BGSArtObject::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// BGSMovableStatic::LoadFullNameChunk (sub_14025ce50)
bool BGSArtObject::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(14025ce50);
    TESForm_LoadForm((char*)this, (char*)mod);
    // Walk every subrecord of this form until the chunk list is exhausted.
    for (unsigned subRecType /* src: GUESS (high) */ = mod->GetCurrentSubRecordType(); subRecType != 0; subRecType = mod->GetCurrentSubRecordType()) {
        switch (subRecType) {
        case 0x44494445: {  // 'EDID'
            TagScope tag(0x65);
            ScrapBuf buf(mod->actualChunkSize, 8);
            void* editorIdText /* src: GUESS (medium) */ = (void*)buf.ptr;
            mod->ReadData(editorIdText, 0x200u);
            this->SetFormEditorID((const char*)editorIdText);
            break;
        }
        case 0x44414D56:  // 'VMAD'
            ((TESForm*)this)->LoadVMData(mod);
            break;
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x44444F4D:  // 'MODD'
        case 0x44534F4D:  // 'MOSD'
        case 0x4C444F4D:  // 'MODL'
        case 0x54444F4D:  // 'MODT'
            TESModel_LoadModelChunk((long long*)(this ? (char*)&static_cast<TESModelTextureSwap&>(*this) : nullptr), mod);
            break;
        case 0x53444F4D: {  // 'MODS'
            unsigned chunkSize /* src: GUESS (high) */ = mod->actualChunkSize;
            ScrapBuf buf(chunkSize, 8);
            unsigned* blob /* src: GUESS (medium) */ = (unsigned*)buf.ptr;
            mod->ReadData(blob, chunkSize);
            TESModelTextureSwap_UnpackTextureSwapChunkData(this ? (char*)&static_cast<TESModelTextureSwap&>(*this) : nullptr, blob, chunkSize, mod->currentform.formVersion);
            break;
        }
        case 0x4D414E44:  // 'DNAM'
            // Byte-swap the 4-byte value when the file is big-endian.
            if (*(unsigned char*)&mod->isBigEndian && mod->actualChunkSize < 4u)
                this->data.artType = _byteswap_ulong(this->data.artType);
            mod->ReadData(&this->data, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                this->data.artType = _byteswap_ulong(this->data.artType);
            break;
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
    }
    return true;
}

// sub_14025d090  name: BGSArtObject::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14025d090: if flags+0x10 bit3 set return flags>>3, else sub_1401ed110(this+0x30,this) and tail-call sub_1401e60b0(this,1).
void BGSArtObject::InitItemImpl() {
    SKD_FN(14025d090);
    unsigned int flags = this->formFlags;  // src: GUESS (medium)
    unsigned char flagBits = flags >> 3;  // src: GUESS (medium)
    if (!(flagBits & 1)) {
        // +0x30 is the TESModelTextureSwap subobject; resolve its texture sets first
        TESModelTextureSwap_InitItem((char*)&static_cast<TESModelTextureSwap&>(*this), (char*)this);
        return (void)(TESForm_SetInitialized((char*)this, (char*)1));
    }
    return (void)(flags >> 3);
}

// sub_14025d700  name: BGSArtObject::~BGSArtObject  // src: COMMONLIB (vtable slot 0x0: ~BGSArtObject() override)
// BGSArtObject scalar deleting dtor: reset vtables, destroy base/member, optionally free (flag&1, size 0x70).
BGSArtObject* BGSArtObject::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14025d700);
    try {
        // primary vtable at offset 0x0
        *(char**)this = BGSArtObject_vftable;
        // embedded member vtable at offset 0x30 (__vftable_TESModelTextureSwap_)
        (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = BGSArtObject_vftable_TESModelTextureSwap;
        ((void (*)(void*))TESForm_ClearData)(this);
        BGSModelMaterialSwap_dtor(&(*(void**)&static_cast<TESModelTextureSwap&>(*this)));
        TESObject_dtor_76980((void**)this);
        // bit 0 set: free the object storage (size 0x70)
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x70);
    } catch (...) {
        throw;
    }
    return this;
}
