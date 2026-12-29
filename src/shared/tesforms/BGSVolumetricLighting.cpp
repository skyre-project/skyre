// BGSVolumetricLighting: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSVolumetricLighting.h
#include "types/TESForm.h"
#include "types/BGSVolumetricLighting.h"
#include <windows.h>
#include "types/TESFile.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1402638c0_edidBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402638c0_edidBuf;
extern "C" void sub_1415308a0(void* memberAt /* src: GUESS (low) */);
extern "C" char DAT_14180d9b8[];
namespace {
struct EhGuard {
    void* guarded;  // src: GUESS (medium)
    explicit EhGuard(void* q /* src: GUESS (medium) */) : guarded(q) {}
    __forceinline ~EhGuard() {}
};
}
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned prev;
    __forceinline TagScope(unsigned tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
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

// Reads a 4-byte field from the file, byte-swapping when the file is big-endian.
__forceinline void ReadDwordField(TESFile* file /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    file->ReadData(dst, 4u);
    if (file->isBigEndian) {
        *(unsigned*)dst = _byteswap_ulong(*(unsigned*)dst);
    }
}
}
namespace {
struct TagScope_140263c80 {
    unsigned old;
    __forceinline explicit TagScope_140263c80(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    __forceinline ~TagScope_140263c80() { core1_tlsAllocTag = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140263850  name: BGSVolumetricLighting::BGSVolumetricLighting  // src: COMMUNITY (CrashLogger; the code agrees: TESForm construct, BGSVolumetricLighting vtable, form type set)
// sub_140263850: ctor - base init, member init at +0x20, vtable store, byte 0x89 at +0x1a, returns this
long long* BGSVolumetricLighting::ctor() {
    SKD_FN(140263850);
    EhGuard unwindGuard((void*)this);  // src: GUESS (medium)
    this->Construct();  // TESForm base init
    sub_1415308a0((char*)this + 0x20);  // member init at +0x20
    *(char**)this = BGSVolumetricLighting_vftable;  // vtable store
    *((char*)this + 0x1a) = 0x89;  // flag byte at +0x1a
    return ((long long*)this);
}

// sub_1402638c0  name: BGSVolumetricLighting::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1402638c0: TESForm chunk loader (EDID, VMAD, OBND, CNAM..NMAN)
bool BGSVolumetricLighting::Load(TESFile* mod) {
    SKD_FN(1402638c0);
    TESForm* self = this;
    TESForm_LoadForm((char*)self, (char*)mod);
    TESForm_SetInitialized((char*)self, nullptr);
    for (unsigned tag = mod->GetCurrentSubRecordType(); tag != 0; tag = mod->GetCurrentSubRecordType()) {  // src: GUESS (medium) (record chunk type code)
        switch (tag) {
        case 0x44494445: {  // 'EDID'
            TagScope scope(0x65);  // src: GUESS (low) (scoped TLS alloc tag)
            ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (medium) (scratch buffer for EDID)
            Opaque_1402638c0_edidBuf* edidBuf = (Opaque_1402638c0_edidBuf*)buf.ptr;  // src: GUESS (medium) (EDID string buffer)
            mod->ReadData(edidBuf, 0x200u);
            self->SetFormEditorID((const char*)edidBuf);
            break;
        }
        case 0x444E424F:  // 'OBND'
            self->LoadObjectBound(mod);
            break;
        case 0x44414D56:  // 'VMAD'
            self->LoadVMData(mod);
            break;
        case 0x4D414E43:  // 'CNAM'
            ReadDwordField(mod, (char*)&((BGSVolumetricLighting*)self)->intensity);
            break;
        case 0x4D414E44:  // 'DNAM'
            ReadDwordField(mod, (char*)&((BGSVolumetricLighting*)self)->customColor);
            break;
        case 0x4D414E45:  // 'ENAM'
            ReadDwordField(mod, (char*)&((BGSVolumetricLighting*)self)->red);
            break;
        case 0x4D414E46:  // 'FNAM'
            ReadDwordField(mod, (char*)&((BGSVolumetricLighting*)self)->green);
            break;
        case 0x4D414E47:  // 'GNAM'
            ReadDwordField(mod, (char*)&((BGSVolumetricLighting*)self)->blue);
            break;
        case 0x4D414E48:  // 'HNAM'
            ReadDwordField(mod, (char*)&((BGSVolumetricLighting*)self)->density);
            break;
        case 0x4D414E49:  // 'INAM'
            ReadDwordField(mod, (char*)&((BGSVolumetricLighting*)self)->density[4]);
            break;
        case 0x4D414E4A:  // 'JNAM'
            ReadDwordField(mod, (char*)&((BGSVolumetricLighting*)self)->density[8]);
            break;
        case 0x4D414E4B:  // 'KNAM'
            ReadDwordField(mod, (char*)&((BGSVolumetricLighting*)self)->density[12]);
            break;
        case 0x4D414E4C:  // 'LNAM'
            ReadDwordField(mod, (char*)&((BGSVolumetricLighting*)self)->phaseFunction);
            break;
        case 0x4D414E4D:  // 'MNAM'
            ReadDwordField(mod, (char*)&((BGSVolumetricLighting*)self)->phaseFunction[4]);
            break;
        case 0x4D414E4E:  // 'NNAM'
            ReadDwordField(mod, (char*)&((BGSVolumetricLighting*)self)->samplingRepartition);
            break;
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
    }
    return false;
}

// sub_140263c80  name: BGSVolumetricLighting::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140263c80: under alloc tag 0x65, finalize the form (sub_1401e60b0) unless flag bit 3 is set.
unsigned int BGSVolumetricLighting::InitItemImpl_140263c80() {
    SKD_FN(140263c80);
    BGSVolumetricLighting* self = this;
    TagScope_140263c80 g(0x65);
    unsigned v = self->formFlags;
    unsigned int result = v >> 3;
    if ((v & 8) == 0)
        result = TESForm_SetInitialized((char*)self, (char*)1);
    return result;
}

// sub_140263d40  name: BGSVolumetricLighting::~BGSVolumetricLighting  // src: COMMONLIB (vtable slot 0x0: ~BGSVolumetricLighting() override)
// sub_140263d40: BGSVolumetricLighting scalar deleting dtor (vftable set, base dtor, optional free of 0x50 bytes)
BGSVolumetricLighting* BGSVolumetricLighting::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140263d40);
    *((void**)this) = BGSVolumetricLighting_vftable;
    this->Destruct();
    // bit 0 set: scalar deleting variant, free the 0x50-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x50);
    return this;
}
