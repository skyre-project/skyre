// name: TESDescription::GetDescription  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401e1380: TLS-tagged lookup over a child list, building a scratch string into a BSStr.
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/TESDataHandler.h"
#include "types/TESDescription.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESFile;

struct BSStr;

extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char desc_1420dca68[];
extern "C" char desc_1420db9f8[];

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" bool TESFile_QDelocalized(void* a);  // 1401ce650
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" const char* BGSLocalizedStringDL_ReadLString(void* self, TESFile* f, void* p, unsigned int n);  // 14020d760

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    TagScope() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x65;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" int sub_1401e1380(TESDescription* self /* src: GUESS (high) */, BSStr* outStr /* src: GUESS (medium) */, TESForm* form /* src: COMMONLIB (TESDescription::GetDescription parent form) */, int subRecordType /* src: GUESS (medium) */) {
    TESDataHandler* runtime = g_pTESDataHandler;  // src: GUESS (low)
    char result = (char)(unsigned long long)runtime;
    if (runtime->loadingFiles) return result;
    TESForm* owner = form;  // src: GUESS (medium)
    if (!form) owner = (TESForm*)RTDynamicCast_a97da(self, 0, desc_1420dca68, desc_1420db9f8, 0);
    TagScope ts;  // src: GUESS (low) RAII TLS tag restore
    result = BSString_Set_0d710(outStr, nullptr, 0);
    if (!owner) return result;
    TESFile* file = owner->GetDescriptionOwnerFile();  // src: GUESS (medium)
    if (!file) return result;
    result = TESFile_QDelocalized(file);
    if (!result) {
        // Seek to the stored file offset and walk subrecords until the requested type.
        if (!self->fileOffset) return result;
        file = file->GetThreadSafeFile(0x4000);
        file->Seek(self->fileOffset);
        while (file->GetCurrentSubRecordType() != (unsigned)subRecordType) {
            result = file->NextChunk();
            if (!result) return result;
        }
    }
    u64 scratch;  // src: GUESS (medium)
    MemoryManager_AutoScrapBuffer_ctor(&scratch, 0x400, 8);
    const char* text = BGSLocalizedStringDL_ReadLString(&self->descriptionText, file, &scratch, 0x400);  // src: GUESS (medium)
    result = BSString_Set_0d710(outStr, text, 0);
    MemoryManager_AutoScrapBuffer_dtor(&scratch);
    return result;
}
