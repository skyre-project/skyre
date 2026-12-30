// name: BGSTextureSet::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14032d1d0 — BGSTextureSet::Load
#include "types/TESForm.h"
#include "types/MemoryManager.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14032d1d0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is BGSTextureSet, field names from there)
struct Struct_14032d1d0_self {
    unsigned char _pad_0[0x40];
    unsigned char textures[0x8];           // 40  src: SHAPE (embedded object: address only)
    unsigned char texturePath[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x10];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x10];          // B0  src: SHAPE (embedded object: address only)
    char* decalData;                        // C0
    unsigned short flags;               // C8  // src: FO4_PDB (confidence: medium) (BGSTextureSet::iFlags)
    unsigned char _pad_CA[0x2];
    unsigned char textureFileIDs[0x4];  // CC  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14032d1d0_self) == 0xD0, "Struct_14032d1d0_self layout");
}

// Opaque_14032d1d0_subRecBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032d1d0_subRecBuf;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadVMData(char* self, TESFile* form);  // 1401e6640
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESTexture_LoadTextureChunk(void* self, TESFile* rec);  // 1401f3100
extern "C" void* DecalData_ctor(void* self);  // 14032dff0
extern "C" char DecalData_Load(char* self, TESFile* file);  // 14032e070
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSTextureDB_GetDBID(const char* Source, unsigned* a2);  // 140fd3e10

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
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

struct DecalData {
    char pad[0x24];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*) noexcept {}
    __forceinline DecalData() {
        DecalData_ctor(this);
    }
};

}  // namespace

extern "C" bool sub_14032d1d0(Struct_14032d1d0_self* self /* src: GUESS (high) */, TESFile* mod /* src: GUESS (high) */) {
    TagScope outerTag(0x65);
    TESForm_LoadForm((char*)self, (char*)mod);
    TESForm_SetInitialized((char*)self, nullptr);

    unsigned sig = mod->GetCurrentSubRecordType();
    s64 count = 8;
    if (sig != 0) {
        do {
            switch (sig) {
            case 0x30305854:  // 'TX00'
                TESTexture_LoadTextureChunk(&self->textures, mod);
                break;
            case 0x31305854:  // 'TX01'
                TESTexture_LoadTextureChunk(&self->unk50, mod);
                break;
            case 0x32305854:  // 'TX02'
                TESTexture_LoadTextureChunk(&self->unk60, mod);
                break;
            case 0x33305854:  // 'TX03'
                TESTexture_LoadTextureChunk(&self->unk70, mod);
                break;
            case 0x34305854:  // 'TX04'
                TESTexture_LoadTextureChunk(&self->unk80, mod);
                break;
            case 0x35305854:  // 'TX05'
                TESTexture_LoadTextureChunk(&self->unk90, mod);
                break;
            case 0x36305854:  // 'TX06'
                TESTexture_LoadTextureChunk(&self->unkA0, mod);
                break;
            case 0x37305854:  // 'TX07'
                TESTexture_LoadTextureChunk(&self->unkB0, mod);
                break;
            case 0x44494445: {  // 'EDID'
                TagScope innerTag(0x65);
                ScrapBuf buf(mod->actualChunkSize, count);
                Opaque_14032d1d0_subRecBuf* subRecBuf /* src: GUESS (medium) */ = (Opaque_14032d1d0_subRecBuf*)buf.ptr;
                mod->ReadData(subRecBuf, 0x200);
                // vtable slot 0x33 (called with the editor-ID buffer)
                ((TESForm*)self)->SetFormEditorID((const char*)subRecBuf);
                break;
            }
            case 0x44414D56:  // 'VMAD'
                TESForm_LoadVMData((char*)self, mod);
                break;
            case 0x444E424F:  // 'OBND'
                // vtable slot 0x26: LoadObjectBound(mod)
                ((TESForm*)self)->LoadObjectBound(mod);
                break;
            case 0x54444F44: {  // 'DODT'
                char* decalData /* src: GUESS (medium) */ = self->decalData;
                if (!decalData) {
                    decalData = (char*)(new DecalData());
                    self->decalData = decalData;
                }
                DecalData_Load(decalData, mod);
                break;
            }
            case 0x4D414E44:  // 'DNAM'
                mod->ReadData(&self->flags, 2);
                if (*(uint8_t*)&mod->isBigEndian != 0) {
                    self->flags = _rotr16(self->flags, 8);
                }
                break;
            default:
                break;
            }
            if (!mod->NextChunk())
                break;
            sig = mod->GetCurrentSubRecordType();
        } while (sig != 0);
    }

    // texture paths at +0x48 and their hash slots at +0xCC, 8 entries
    const char** texPath /* src: GUESS (medium) */ = (const char**)&self->texturePath;
    unsigned* fileHash /* src: GUESS (medium) */ = (unsigned*)&self->textureFileIDs;
    do {
        BSTextureDB_GetDBID(*texPath, fileHash);
        fileHash += 3;
        texPath += 2;
        --count;
    } while (count != 0);

    TESForm_SetInitialized((char*)self, (char*)1);
    return true;
}
