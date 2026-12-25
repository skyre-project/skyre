// BGSKeywordForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSKeywordForm.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSKeywordForm.cpp.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "types/BGSKeywordForm.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESFile;
struct TESForm;
typedef unsigned long long u64;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned* p) : slot(p), old(*p) { *p = 0x65; }
    ~TagScope() { *slot = old; }
};
}

// sub_1401d87b0  name: BGSKeywordForm::Load  // src: FO4_PDB (order: between 1401d86b0 and 1401d89e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 502, here 530)
// sub_1401d87b0: TLS-tagged (0x65) read of count-prefixed ref table from stream s into self, with byteswap and resolve.
unsigned* BGSKeywordForm::Load(TESFile* s /* src: GUESS (medium) source file stream */) {
    SKD_FN(1401d87b0);
    unsigned* tlsSlot = (unsigned*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium) TLS tag slot
    TagScope tag(tlsSlot);  // src: GUESS (medium) restores tag on scope exit
    if (s) {
        s->ReadData(&this->numKeywords, 4);
        if (s->isBigEndian) {
            this->numKeywords = _byteswap_ulong(this->numKeywords);
        }
        unsigned count = this->numKeywords;  // src: GUESS (medium) number of ref ids
        if (count) {
            u64 allocSize = 8ULL * count;  // src: GUESS (medium) byte size of keyword array
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            this->keywords = (BGSKeyword**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);
        }
        s->NextChunk();
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        u64 readSize = 4ULL * this->numKeywords;  // src: GUESS (medium) byte size of id buffer
        ScrapHeap* scrapHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) heap used for id buffer
        unsigned* keywordIds = (unsigned*)scrapHeap->Allocate(readSize, 8);  // src: GUESS (medium) raw form id array
        unsigned keywordCount = this->numKeywords;  // src: GUESS (medium) count re-read after alloc
        s->ReadData(keywordIds, 4 * keywordCount);
        if (s->isBigEndian && keywordCount) {
            unsigned* src = keywordIds;  // src: GUESS (low) byteswap read cursor
            unsigned* dst = keywordIds;  // src: GUESS (low) byteswap write cursor
            u64 n = keywordCount;  // src: GUESS (low) remaining swap count
            do {
                *dst++ = _byteswap_ulong(*src++);
                --n;
            } while (n);
        }
        unsigned outCount = 0;  // src: GUESS (medium) number of resolved keywords
        for (unsigned i = 0; i < this->numKeywords; ++i) {  // src: GUESS (high) loop index over id array
            TESForm_AddCompileIndex((TESForm*)&keywordIds[i], s);
            TESForm* keywordForm = TESForm_GetFormByNumericID(keywordIds[i]);  // src: GUESS (medium) resolved form
            if (keywordForm && keywordForm->formType == 4) {
                this->keywords[outCount] = (BGSKeyword*)keywordForm;
                outCount = outCount + 1;
            }
        }
        this->numKeywords = outCount;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* freeHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) heap that owns id buffer
        freeHeap->Deallocate((u64)keywordIds);
    }
    return tlsSlot;  // src: GUESS (low)
}
