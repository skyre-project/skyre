// BGSMenuIcon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMenuIcon.h
#include "types/TESIcon.h"
#include "types/TESForm.h"
#include "types/BGSMenuIcon.h"
#include "types/TESTexture.h"
#include "types/TESFile.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;
struct TESIcon;

// Opaque_1403231b0_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403231b0_buf;
extern "C" void TESForm_InitializeData(TESForm* self);  // 1401e35b0
extern "C" TESIcon* TESIcon_ctor(TESIcon* p);  // 1401e85b0
extern "C" char DAT_141832dc0[];
extern "C" char DAT_141832fa0[];
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" void TESForm_LoadForm(TESForm* a, TESFile* b);  // 1401e6900
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    explicit TagScope(unsigned* q) : p(q), old(*q) { *q = 0x65; }
    ~TagScope() { *p = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1403230f0  name: BGSMenuIcon::BGSMenuIcon  // src: FO4_PDB (BGSMenuIcon::BGSMenuIcon, name bridge: our GUESS name, sim 0.81, call graph consistent)
// sub_1403230f0: BGSMenuIcon-style ctor; base init, member at +0x20, vptr stores, byte +0x1A = 8, returns this.
BGSMenuIcon* BGSMenuIcon::Construct() {
    SKD_FN(1403230f0);
    try {
        // base TESForm init
        this->TESForm::Construct();
        // embedded TESIcon sub-object at +0x20
        TESIcon_ctor(&static_cast<TESIcon&>(*this));
        *(void**)this = BGSMenuIcon_vftable;
        (*(void**)&static_cast<TESIcon&>(*this)) = BGSMenuIcon_vftable_TESIcon;
        TESForm_InitializeData(this);
        this->formType = 8;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140323150  name: BGSMenuIcon::~BGSMenuIcon  // src: FO4_PDB (order: between 1403230f0 and 1403231b0; position, no other candidate close, 2 direct neighbours paired; FO4 size 66, here 78)
// sub_140323150: BGSMenuIcon-style dtor; sets two vptrs, runs member dtor at +0x20, tail-calls base dtor.
void BGSMenuIcon::Destruct() {
    SKD_FN(140323150);
    try {
        (*(void**)this) = BGSMenuIcon_vftable;
        (*(void**)&static_cast<TESIcon&>(*this)) = BGSMenuIcon_vftable_TESIcon;
        TESForm_ClearData();
        // member at +0x20 (TESIcon subobject) is destroyed first
        ((TESTexture*)&(*(void**)&static_cast<TESIcon&>(*this)))->Destruct();
        this->TESForm::Destruct();
    } catch (...) {
        throw;
    }
}

// sub_1403231b0  name: BGSMenuIcon::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1403231b0: tag-dispatch loop over record sub-items with a TLS tag scope guard (EH-framed).
bool BGSMenuIcon::Load(TESFile* mod) {
    SKD_FN(1403231b0);
    TagScope guard(&core1_tlsAllocTag);  // src: GUESS (medium)
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTag;  // src: GUESS (medium)
    Opaque_1403231b0_buf* buf;  // src: GUESS (medium)
    char ok;  // src: GUESS (high)
    unsigned subType;  // src: GUESS (medium)
    if ((unsigned char)mod->GetTESForm() == 8) {
        TESForm_LoadForm(this, mod);
        for (subType = mod->GetCurrentSubRecordType(); subType; subType = mod->GetCurrentSubRecordType()) {
            switch (subType) {
            case 0x44414D56:
                this->LoadVMData(mod);
                break;
            case 0x44494445:
                // temporarily set the TLS tag around the buffer read
                savedTag = *tlsTag;
                *tlsTag = 0x65;
                MemoryManager_AutoScrapBuffer_ctor(&buf, mod->actualChunkSize, 8);
                mod->ReadData(buf, 0x200);
                this->SetFormEditorID((const char*)buf);
                MemoryManager_AutoScrapBuffer_dtor(&buf);
                *tlsTag = savedTag;
                break;
            case 0x444E424F:
                this->LoadObjectBound(mod);
                break;
            case 0x4E4F4349: {
                TESIcon* icon = (TESIcon*)(this ? (char*)&static_cast<TESIcon&>(*this) : 0);  // src: GUESS (low)
                icon->LoadTextureChunk(mod);
                break;
            }
            }
            if (!mod->NextChunk())
                break;
        }
        ok = 1;
    } else {
        ok = 0;
    }
    return ok;  // src: GUESS (low)
}

// sub_140323360  name: BGSMenuIcon::~BGSMenuIcon  // src: COMMONLIB (vtable slot 0x0: ~BGSMenuIcon() override)
// BGSMenuIcon scalar deleting ctor/dtor: set vptrs, teardown subobjects, optionally free (size 0x30).
BGSMenuIcon* BGSMenuIcon::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140323360);
    try {
        ((void**)this)[0] = BGSMenuIcon_vftable;
        ((void**)this)[4] = BGSMenuIcon_vftable_TESIcon;
        TESForm_ClearData();
        ((TESTexture*)((void**)this + 4))->Destruct();
        this->TESForm::Destruct();
        // bit 0 set: the deleting variant also frees the 0x30-byte object
        if (flags & 1)
            operator_delete_sized(this, 0x30);
    } catch (...) {
        throw;
    }
    return this;
}
