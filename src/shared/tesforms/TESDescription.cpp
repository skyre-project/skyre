// TESDescription: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESDescription.h
#include "types/TESDescription.h"
#include "types/BaseFormComponent.h"
#include "types/TESFile.h"
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names
struct TESDescription;
struct TESFile;

// Opaque_1401e1380_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e1380_form;

// Opaque_1401e1530_dataA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e1530_dataA;

// Opaque_1401e1530_dataB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e1530_dataB;

// Opaque_1401e1530_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e1530_owner;
extern "C" char DAT_1417f93e8[];
extern "C" char* BGSLocalizedStringDL_ctor(void* subobject /* src: GUESS (medium) */);  // 14020d6b0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dca68[];
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" bool BGSLocalizedStringDL_LoadChunk(void* self, TESFile* other) throw(...);  // 14020d6c0
namespace {
struct TagScope_1401e12f0 {
    unsigned old;
    __forceinline TagScope_1401e12f0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1401e12f0() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" int TESDescription_GetDescription(TESDescription* a, void* b, void* c, int d);  // 1401e1380
extern "C" void ReplaceTagsWithText_DescriptionReplaceTagsFunc(void* a, void* out);  // 1401e1710
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
namespace {
struct Frame {
    struct {
        long long data;
        int len;
    } text_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
    long long& text = text_s.data;  // src: GUESS (medium)
    int& textLen = text_s.len;  // src: GUESS (medium)
    long long savedA;  // src: GUESS (low)
    long long savedB;  // src: GUESS (low)
    ~Frame() { FreeBlockAndNull(&text); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417df548[];
namespace {
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, unsigned reserve /* src: GUESS (low) */);  // 14010d710
extern "C" bool TESFile_QDelocalized(char* stream /* src: GUESS (low) */);  // 1401ce650
extern "C" const char* BGSLocalizedStringDL_ReadLString(char* self /* src: GUESS (low) */, char* stream /* src: GUESS (low) */, unsigned long long* buf /* src: GUESS (low) */, unsigned size /* src: GUESS (low) */);  // 14020d760
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */, unsigned long long align /* src: GUESS (low) */);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp /* src: GUESS (low) */);  // 140cddfd0
// 140cddfd0
namespace {
struct TagScope_1401e1590 {
    unsigned old;
    __forceinline TagScope_1401e1590(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1401e1590() {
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

// sub_1401e1200  name: TESDescription::TESDescription  // src: LE_MAP (??0TESDescription@@QAE@XZ, matched by the vtables it references: TESDescription)
// TESDescription-style ctor: set vptr, construct sub-object at +0xC, zero +8, return this.
TESDescription* TESDescription::Construct() {
    SKD_FN(1401e1200);
    try {
        (*(void**)this) = TESDescription_vftable;
        BGSLocalizedStringDL_ctor(&this->descriptionText);
        this->fileOffset = 0;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1401e1260  name: TESDescription::CopyComponent  // src: COMMONLIB (vtable slot 0x3: void CopyComponent(BaseFormComponent* a_rhs) override)
// sub_1401e1260: dynamic-cast a2 (BaseFormComponent -> TESDescription) under a TLS alloc-tag scope (0x65); copy +0xC/+8 into a1.
unsigned long long TESDescription::CopyComponent_1401e1260(BaseFormComponent* rhs) {
    SKD_FN(1401e1260);
    TagScope g(0x65);
    TESDescription* desc = (TESDescription*)RTDynamicCast_a97da(rhs, 0, BaseFormComponent_TypeDescriptor, TESDescription_TypeDescriptor, 0);  // src: GUESS (medium) (dynamic-cast result)
    unsigned long long ret = (unsigned long long)desc;  // src: GUESS (low)
    if (desc) {
        this->descriptionText.id = desc->descriptionText.id;
        ret = desc->fileOffset;
        this->fileOffset = (int)ret;
    }
    return ret;  // src: GUESS (low)
}

// sub_1401e12f0  name: TESDescription::LoadDescriptionData  // src: LE_MAP (?LoadDescriptionData@TESDescription@@SAXPAV1@PAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401e12f0: initializes sub-object at +0xC from source and copies dword from +0x2A8 to +0x8 under alloc tag 0x65
void TESDescription::LoadDescriptionData(TESFile* other /* src: GUESS (medium) */) {
    SKD_FN(1401e12f0);
    TagScope_1401e12f0 scope(0x65);
    if (this && other) {
        // sub-object at +0xC is initialised from the file; +8 caches the file's fileOffset
        BGSLocalizedStringDL_LoadChunk(&this->descriptionText, other);
        this->fileOffset = other->fileOffset;
    }
}

// sub_1401e1530  name: TESDescription::GetDescriptionFormatted  // src: LE_MAP (?GetDescriptionFormatted@TESDescription@@QBEXAAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@PBD1PBVTESForm@@W4CHUNK_ID@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 12.0)
void TESDescription::GetDescriptionFormatted(Opaque_1401e1530_owner* owner /* src: GUESS (low) */, Opaque_1401e1530_dataA* dataA /* src: GUESS (low) */, Opaque_1401e1530_dataB* dataB /* src: GUESS (low) */, Opaque_1401e1380_form* ctx /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(1401e1530);
    Frame f;  // src: GUESS (high)
    f.text = 0;
    f.textLen = 0;
    f.savedA = (long long)dataA;  // stored in the frame, released by the guard
    f.savedB = (long long)dataB;
    TESDescription_GetDescription(this, owner, ctx, flags);
    ReplaceTagsWithText_DescriptionReplaceTagsFunc(owner, &f.text);  // fills the BSString record
}

// sub_1401e1e00  name: TESDescription::~TESDescription  // src: COMMONLIB (vtable slot 0x0: ~TESDescription() override)
// BaseFormComponent scalar deleting dtor: set vtable, optionally free (size 0x10), return this.
TESDescription* TESDescription::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1401e1e00);
    // Reset the vtable pointer first; bit 0 of freeFlags selects the deleting path.
    *(char**)this = BaseFormComponent_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1401e1590  name: TESDescription::LoadDescriptionFromFile  // src: LE_MAP (?LoadDescriptionFromFile@TESDescription@@IBEXAAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@PBVTESForm@@W4CHUNK_ID@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401e1590: resolves and formats an entry string into BSStr out-param under alloc tag 0x65
void TESDescription::LoadDescriptionFromFile(void* outStr__p, char* reader /* src: GUESS (medium) */, unsigned subRecordType /* src: GUESS (medium) */) {
    SKD_FN(1401e1590);
    TESDescription* ctx /* src: GUESS (low) */ = this;
    BSStr* outStr /* src: GUESS (high) */ = (BSStr*)outStr__p;
    TagScope_1401e1590 scope(0x65);  // src: GUESS (medium)
    BSString_Set_0d710(outStr, nullptr, 0);
    if (reader) {
        TESFile* stream = (TESFile*)(*(char* (**)(char*))(*(char**)reader + 0xA0))(reader);  // src: GUESS (low)
        if (stream) {
            if (TESFile_QDelocalized((char*)stream)) {
                ScrapBuf buf(0x400, 8);  // src: GUESS (medium)
                const char* entry = BGSLocalizedStringDL_ReadLString((char*)&ctx->descriptionText, (char*)stream, &buf.ptr, 0x400);  // src: GUESS (low)
                BSString_Set_0d710(outStr, entry, 0);
            } else if (ctx->fileOffset != 0) {
                // seek to the stored offset, then scan forward for the wanted record type
                stream = stream->GetThreadSafeFile(0x4000u);
                stream->Seek(ctx->fileOffset);
                while (stream->GetCurrentSubRecordType() != subRecordType) {
                    if (!stream->NextChunk())
                        return;
                }
                ScrapBuf buf(0x400, 8);  // src: GUESS (medium)
                const char* entry = BGSLocalizedStringDL_ReadLString((char*)&ctx->descriptionText, (char*)stream, &buf.ptr, 0x400);  // src: GUESS (low)
                BSString_Set_0d710(outStr, entry, 0);
            }
        }
    }
}
