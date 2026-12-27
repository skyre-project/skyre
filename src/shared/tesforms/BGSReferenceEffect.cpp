// BGSReferenceEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSReferenceEffect.h
#include "types/TESForm.h"
#include "types/BGSReferenceEffect.h"
#include "types/TESFile.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_14181d868[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct Holder {
    char* base;
    unsigned* cur;
    unsigned long long size;
    char pad;
    unsigned char swap;
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

}
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
namespace {
struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned size) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, 8);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};
}
extern "C" Holder* TESFileChunkBuffer_ctor(Holder* self, TESFile* rec);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void** p) noexcept;  // 1401cec10
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key /* src: GUESS (medium) */);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form /* src: GUESS (medium) */, int n /* src: GUESS (low) */);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* self /* src: GUESS (low) */, char* flag /* src: GUESS (low) */);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr /* src: GUESS (medium) */, TESFile* ctx /* src: GUESS (medium) */);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj /* src: GUESS (medium) */, long, void* from /* src: GUESS (low) */, void* to /* src: GUESS (low) */, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dbd30[];
extern "C" char DAT_1420dbd58[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14029e8f0  name: BGSReferenceEffect::BGSReferenceEffect  // src: FO4_PDB (BGSReferenceEffect::BGSReferenceEffect, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.869), agrees with candidate rank 1)
// sub_14029e8f0: BGSReferenceEffect constructor (base ctor, vtable, field init); returns this.
long long* BGSReferenceEffect::Construct() {
    SKD_FN(14029e8f0);
    this->TESForm::Construct();
    // byte at +0x1A is set to 0x39 (initial value of this effect's flag byte)
    *((char*)this + 0x1a) = 0x39;
    // vtable pointer for BGSReferenceEffect
    *(char**)this = BGSReferenceEffect_vftable;
    // two pointer-sized fields cleared, then a 32-bit field at +0x30
    *(long long*)((char*)this + 0x20) = 0;
    *(long long*)((char*)this + 0x28) = 0;
    *(int*)((char*)this + 0x30) = 0;
    return ((long long*)this);
}

// sub_14029e950  name: BGSReferenceEffect::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// Load form chunks OBND, EDID, VMAD, DATA (sub_14029e950)
bool BGSReferenceEffect::Load(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(14029e950);
    TESForm_LoadForm((char*)this, (char*)mod);
    unsigned chunk = mod->GetCurrentSubRecordType();  // src: GUESS (medium) current subrecord FourCC
    if (chunk != 0) {
        do {
            switch (chunk) {
            case 0x41544144u: {  // 'DATA'
                Holder h;  // src: GUESS (medium) subrecord read cursor
                TESFileChunkBuffer_ctor(&h, mod);
                char* end = h.base + h.size;  // src: GUESS (medium) end of subrecord data
                unsigned* p = h.cur;  // src: GUESS (low) read cursor
                unsigned* next = p + 1;  // src: GUESS (low) cursor after one dword
                if ((char*)next <= end) {
                    volatile unsigned tmp = *p;  // src: GUESS (low) first 8-byte field low dword
                    if (h.swap != 0) {
                        tmp = _byteswap_ulong(tmp);
                    }
                    *(unsigned long long*)&this->data.artObject = tmp;
                    p = next;
                    h.cur = next;
                }
                next = p + 1;
                if ((char*)next <= end) {
                    volatile unsigned tmp2 = *p;  // src: GUESS (low) second 8-byte field low dword
                    if (h.swap != 0) {
                        tmp2 = _byteswap_ulong(tmp2);
                    }
                    *(unsigned long long*)&this->data.effectShader = tmp2;
                    p = next;
                    h.cur = next;
                }
                next = p + 1;
                if ((char*)next <= end) {
                    this->data.flags = *p;
                    if (h.swap != 0) {
                        this->data.flags = _byteswap_ulong(this->data.flags);
                    }
                    h.cur = next;
                }
                TESFileChunkBuffer_dtor((void**)&h);
                break;
            }
            case 0x44414D56u:  // 'VMAD'
                this->LoadVMData(mod);
                break;
            case 0x44494445u: {  // 'EDID'
                TagScope tag(0x65);  // src: GUESS (low) allocator tag for editor ID scratch
                ScrapBuf buf(mod->actualChunkSize);  // src: GUESS (low) scratch buffer sized to chunk
                void* p = (void*)buf.ptr;  // src: GUESS (medium) editor ID buffer
                mod->ReadData(p, 0x200);
                this->SetFormEditorID((const char*)p);
                break;
            }
            case 0x444E424Fu:  // 'OBND'
                this->LoadObjectBound(mod);
                break;
            }
            if (!mod->NextChunk()) {
                break;
            }
            chunk = mod->GetCurrentSubRecordType();
        } while (chunk != 0);
    }
    return true;
}

// sub_14029eb40  name: BGSReferenceEffect::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14029eb40: resolve form refs at +0x20/+0x28 via dynamic cast when flag bit 3 is clear, then tail-call sub_1401e60b0(this,1).
unsigned int BGSReferenceEffect::InitItemImpl_14029eb40() {
    SKD_FN(14029eb40);
    unsigned int flagBits = this->formFlags >> 3;  // src: GUESS (medium)
    if ((flagBits & 1) == 0) {
        unsigned uiID /* name src: FO4_PDB */ = *(unsigned*)&this->data.artObject;  // name was: formRef (GUESS medium)
        if (uiID) {
            TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&uiID, ctx);
            TESForm* formPtr = TESForm_GetFormByNumericID(uiID);  // src: GUESS (medium)
            *(void**)&this->data.artObject = RTDynamicCast_a97da(formPtr, 0, BGSArtObject_TypeDescriptor == 0 ? 0 : (void*)TESForm_TypeDescriptor, (void*)BGSArtObject_TypeDescriptor, 0);
        }
        uiID = *(unsigned*)&this->data.effectShader;
        if (uiID) {
            TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&uiID, ctx);
            TESForm* formPtr = TESForm_GetFormByNumericID(uiID);  // src: GUESS (medium)
            *(void**)&this->data.effectShader = RTDynamicCast_a97da(formPtr, 0, (void*)TESForm_TypeDescriptor, (void*)TESEffectShader_TypeDescriptor, 0);
        }
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return flagBits;  // src: GUESS (low)
}

// sub_14029ed80  name: BGSReferenceEffect::~BGSReferenceEffect  // src: COMMONLIB (vtable slot 0x0: ~BGSReferenceEffect() override)
// BGSReferenceEffect scalar deleting destructor: set vtable, base dtor, optional free(0x38).
BGSReferenceEffect* BGSReferenceEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14029ed80);
    *((void**)this) = BGSReferenceEffect_vftable;
    this->Destruct();
    // bit 0 of flags requests the deleting form: release the 0x38-byte block
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}
