// BGSAddonNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAddonNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSAddonNode.cpp.
#include "types/TESForm.h"
#include "types/BGSAddonNode.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESModelTextureSwap.h"

namespace {
// Struct_14025b810_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14025b810_a0 {
    unsigned char _pad_0[0x30];
    void* modelTextureSwap;  // 30  src: GUESS (medium)
};
}
struct TESFile;
struct TESForm;
struct TESModel;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void TESForm_LoadForm(TESForm* a, TESFile* b);  // 1401e6900
extern "C" void TESModel_LoadModelChunk(TESModel* self, TESFile* rec);  // 1401eade0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
namespace {

struct TagScope {
    unsigned old;
    __forceinline explicit TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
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

// sub_14025b810  name: BGSAddonNode::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14025b810: loads form 0x5E subrecords (EDID, OBND, VMAD, DATA, MODL/MODT/MODS/MODD, etc.)
bool BGSAddonNode::Load(TESFile* mod) {
    SKD_FN(14025b810);
    if ((unsigned char)mod->GetTESForm() != 0x5E)
        return false;

    TESForm_LoadForm(this, mod);
    for (unsigned tag = mod->GetCurrentSubRecordType(); tag; tag = mod->GetCurrentSubRecordType()) {  // src: GUESS (high) (subrecord FourCC)
        switch (tag) {
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x44494445: {  // 'EDID'
            TagScope scope(0x65);  // src: GUESS (low) (temporary alloc tag while reading the editor ID)
            ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (medium) (scratch buffer sized to the chunk)
            void* p = (void*)buf.ptr;  // src: GUESS (medium) (editor ID string buffer)
            mod->ReadData(p, 0x200u);
            this->SetFormEditorID((const char*)p);
            break;
        }
        case 0x44414D56:  // 'VMAD'
            this->LoadVMData(mod);
            break;
        case 0x41544144:  // 'DATA'
            mod->ReadData(&this->index, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                this->index = _byteswap_ulong(this->index);
            break;
        case 0x44444F4D:  // 'MODD'
        case 0x44534F4D:  // 'MODS'
        case 0x4C444F4D:  // 'MODL'
        case 0x54444F4D: {  // 'MODT'
            long long* m = this ? (long long*)(&(((Struct_14025b810_a0*)this)->modelTextureSwap)) : nullptr;  // src: GUESS (low) (texture swap model block)
            TESModel_LoadModelChunk((TESModel*)m, mod);
            break;
        }
        case 0x53444F4D: {  // 'MODS' (alternate)
            unsigned sz = mod->actualChunkSize;  // src: GUESS (high) (chunk size of this subrecord)
            ScrapBuf buf(sz, 8);  // src: GUESS (medium) (scratch buffer for the texture swap blob)
            unsigned* p = (unsigned*)buf.ptr;  // src: GUESS (medium) (texture swap blob data)
            mod->ReadData(p, sz);
            TESModelTextureSwap* m = (TESModelTextureSwap*)(this ? (void*)(&(((Struct_14025b810_a0*)this)->modelTextureSwap)) : nullptr);  // src: GUESS (low) (texture swap registry)
            m->UnpackTextureSwapChunkData(p, sz, mod->currentform.formVersion);
            break;
        }
        case 0x4D414E44:  // 'DNAM'
            mod->ReadData(&this->data, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                this->data.masterParticleCap = _rotr16(this->data.masterParticleCap, 8);
            break;
        case 0x4D414E53: {  // 'SNAM'
            volatile unsigned tmp = 0;  // src: GUESS (low) (raw 4-byte value read from SNAM)
            mod->ReadData((void*)&tmp, 4u);
            if (*(unsigned char*)&mod->isBigEndian)
                tmp = _byteswap_ulong(tmp);
            *(unsigned long long*)&this->sound = tmp;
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
