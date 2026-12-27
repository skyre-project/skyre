// BGSStaticCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStaticCollection.h
#include "types/TESBoundObject.h"
#include "types/BGSStaticCollection.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <windows.h>
#include "types/TESModelTextureSwap.h"
#include "global_names.h"  // global names

// Opaque_140266b80_editorIdBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140266b80_editorIdBuf;
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" TESBoundObject* TESBoundObject_ctor(char* self);  // 140276920
extern "C" char DAT_14180efc0[];
extern "C" char DAT_14180f260[];
namespace {
struct BaseCtorGuard {
    char* self;
    __forceinline BaseCtorGuard(char* s) : self(s) { TESBoundObject_ctor(s); }
    ~BaseCtorGuard() {}
};
}
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q) {
        old = *p;
        *p = 0x65;
    }
    ~TagScope() { *p = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct TagScope_140266b20 {
    unsigned old;
    __forceinline TagScope_140266b20(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140266b20() {
        core1_tlsAllocTag = old;
    }
};

}
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
namespace {
struct TagScope_140266b80 {
    unsigned old;
    __forceinline TagScope_140266b80(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140266b80() {
        core1_tlsAllocTag = old;
    }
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
extern "C" void TESModelTextureSwap_InitItem(char* self, void* file);  // 1401ed110
namespace {
struct TagScope_140266d70 {
    unsigned old;
    __forceinline TagScope_140266d70(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140266d70() {
        core1_tlsAllocTag = old;
    }
};

__forceinline bool testBit3(unsigned v) {
    return (unsigned char)(v >> 3) & 1;
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagGuard {
    unsigned* p;
    unsigned old;
    TagGuard(unsigned* q, unsigned v) : p(q), old(*q) { *q = v; }
    ~TagGuard() { *p = old; }
};
}

// sub_140266a20  name: BGSStaticCollection::BGSStaticCollection  // src: LE_MAP (??0BGSStaticCollection@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BGSStaticCollection ctor: base ctor, member ctor at +0x30, vptrs, byte at +0x1A = 0x23.
BGSStaticCollection* BGSStaticCollection::Construct() {
    SKD_FN(140266a20);
    BaseCtorGuard g((char*)this);
    BGSModelMaterialSwap_ctor(&(*(void**)&static_cast<TESModelTextureSwap&>(*this)));
    (*(void**)this) = BGSStaticCollection_vftable;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = BGSStaticCollection_vftable_TESModelTextureSwap;
    this->formType = 0x23;  // form type tag for this class
    return this;
}

// sub_140266a80  name: BGSStaticCollection::~BGSStaticCollection  // src: FO4_PDB (??1BGSStaticCollection@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 3.8)
// Derived-class dtor: set vtables, base dtor under TLS tag scope 0x65, member dtor at +0x30, tail-call sub_140276980.
void BGSStaticCollection::Destruct() {
    SKD_FN(140266a80);
    // Primary vtable, then the TESModelTextureSwap vtable at +0x30.
    (*(void**)this) = BGSStaticCollection_vftable;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = BGSStaticCollection_vftable_TESModelTextureSwap;
    {
        unsigned* tag = (unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
        TagScope scope(tag);  // src: GUESS (high)
        ((void (*)(void**))TESForm_ClearData)((void**)this);
    }
    // Member dtor for the TESModelTextureSwap sub-object at +0x30.
    BGSModelMaterialSwap_dtor(&(*(void**)&static_cast<TESModelTextureSwap&>(*this)));
    return TESObject_dtor_76980((void**)this);
}

// sub_140266b20  name: BGSStaticCollection::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// BGSProjectile::Preload / TLS alloc tag wrapper
void BGSStaticCollection::ClearData() {
    SKD_FN(140266b20);
    TagScope_140266b20 tag(0x65);
    TESForm_ClearData();
}

// sub_140266b80  name: BGSStaticCollection::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140266b80: TESForm record chunk loader (EDID, OBND, VMAD, MODL/MODT/MODC/MODS/MODF)
bool BGSStaticCollection::Load(TESFile* mod) {
    SKD_FN(140266b80);
    TagScope_140266b80 outerTag(0x65);  // src: GUESS (low) (scoped allocation tag for the whole load)
    TESForm_LoadForm((char*)this, (char*)mod);
    // record subrecord loop: returns 0 type at end of record
    for (uint32_t type = mod->GetCurrentSubRecordType(); type != 0; type = mod->GetCurrentSubRecordType()) {  // src: GUESS (high) (subrecord type code)
        switch (type) {
        case 0x44494445: {  // 'EDID'
            TagScope_140266b80 innerTag(0x65);  // src: GUESS (low) (scoped allocation tag for EDID)
            ScrapBuf buf(mod->actualChunkSize, 8);
            Opaque_140266b80_editorIdBuf* editorIdBuf = (Opaque_140266b80_editorIdBuf*)buf.ptr;  // src: GUESS (medium) (holds the EDID string read from the chunk)
            mod->ReadData(editorIdBuf, 0x200);
            this->SetFormEditorID((const char*)editorIdBuf);
            break;
        }
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x44414D56:  // 'VMAD'
            ((TESForm*)this)->LoadVMData(mod);
            break;
        case 0x4C444F4D:  // 'MODL'
        case 0x54444F4D:  // 'MODT'
        case 0x44444F4D:  // 'MODD'
        case 0x44534F4D: {  // 'MOSD'
            long long* model = this ? (long long*)&static_cast<TESModelTextureSwap&>(*this) : nullptr;  // src: GUESS (medium) (model block at +0x30)
            TESModel_LoadModelChunk(model, mod);
            break;
        }
        case 0x53444F4D: {  // 'MODS'
            uint32_t size = mod->actualChunkSize;  // src: GUESS (high) (chunk size passed to loaders)
            ScrapBuf buf(size, 8);
            unsigned* blob = (unsigned*)buf.ptr;  // src: GUESS (medium) (texture swap blob read from the chunk)
            mod->ReadData(blob, size);
            TESModelTextureSwap* model = (TESModelTextureSwap*)(this ? (void*)&static_cast<TESModelTextureSwap&>(*this) : nullptr);  // src: GUESS (medium) (model block at +0x30)
            model->UnpackTextureSwapChunkData(blob, size, mod->currentform.formVersion);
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

// sub_140266d70  name: BGSStaticCollection::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140266d70: TESForm model init if not initialized (bit 3 of flags at +0x10)
void BGSStaticCollection::InitItemImpl() {
    SKD_FN(140266d70);
    TagScope_140266d70 tag(0x65);
    if (!testBit3(this->formFlags)) {
        // model texture-swap sub-object lives at +0x30
        TESModelTextureSwap_InitItem((char*)&(*(void**)&static_cast<TESModelTextureSwap&>(*this)), this);
        TESForm_SetInitialized((char*)this, (char*)1);
    }
}

// sub_140266e30  name: BGSStaticCollection::~BGSStaticCollection  // src: COMMONLIB (vtable slot 0x0: ~BGSStaticCollection() override)
// BGSStaticCollection scalar-deleting-style dtor: vptr reset, TLS-tagged base dtor, member/base dtors, optional free(0x68).
BGSStaticCollection* BGSStaticCollection::DeletingDtor(unsigned int flag) {
    SKD_FN(140266e30);
    ((void**)this)[0] = BGSStaticCollection_vftable;
    ((void**)this)[6] = BGSStaticCollection_vftable_TESModelTextureSwap;
    {
        TagGuard g(&g_tlsTag, 0x65);
        ((void (*)(void**))TESForm_ClearData)((void**)this);
    }
    // member at +0x30 is a TESModelTextureSwap; its dtor is sub_1401ecd30
    BGSModelMaterialSwap_dtor((void**)this + 6);
    TESObject_dtor_76980((void**)this);
    if (flag & 1)
        operator_delete_sized(this, 0x68);
    return this;
}
