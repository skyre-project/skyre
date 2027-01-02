// name: `anonymous namespace'::AddFileToDataHandlerRecurse  // src: FO4_PDB (?AddFileToDataHandlerRecurse@?A0x447f198a@@YAXPEBD0@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 4.1)
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "types/TESFile.h"
#include <string.h>
// Path-keyed registry lookup: upper-cases name, finds/creates entry, recurses over children.
#include <intrin.h>
struct TESDataHandler;

namespace {
struct TagScope {
    int* slot;
    int old;
    explicit TagScope(int* s) : slot(s), old(*s) { *s = 0x64; }
    ~TagScope() { *slot = old; }
};
}

extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" __declspec(dllimport) int _strupr_s(char*, unsigned long long);
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESFile;
extern "C" char TESFile_CloseTES(TESFile* self, char force);  // 1401cac40
extern "C" void TESFile_AddToDataHandler(TESFile* self);  // 1401cc730

extern "C" unsigned int DAT_14369a278;
extern "C" TESDataHandler* DAT_14219ded8;

extern "C" unsigned long long* sub_1401c7420(const char* path /* src: GUESS (medium) */, long long dir /* src: GUESS (medium) */) {
    char upperPath[0x110];  // src: GUESS (high) strcpy then _strupr_s: upper-cased copy of path
    // Per-thread slot is set to 0x64 for the duration of the call and restored on exit.
    int* tag = (int*)&tls_memContext;
    TagScope tg(tag);
    strcpy_s(upperPath, 0x104, path);
    _strupr_s(upperPath, 0x104);
    clib::BSSimpleList<void *>* node = (clib::BSSimpleList<void *>*)((long long)g_pTESDataHandler + 0xd60);  // src: GUESS (medium) list head walked for an existing entry
    long long entry;  // src: GUESS (medium) registry entry matching upperPath
    clib::BSSimpleList<void *>* cursor;  // src: GUESS (low) loop cursor, also the return value
    unsigned long long* next;  // src: GUESS (medium) next child slot
    if (node) {
        do {
            entry = (long long)node->item;
            if (!entry) break;
            if (!_stricmp(upperPath, (const char*)(entry + 0x58))) {
                if (entry) goto LABEL_12;
                break;
            }
            node = node->next;
        } while (node);
    }
    // Lazily initialise the allocator once before creating a new entry.
    TESFile* mem = (TESFile*)MemoryManager::Instance().Allocate(0x4c8, 0, false);  // src: GUESS (medium) new entry block
    entry = 0;
    if (mem) {
        TESFile* created = mem->Construct((const char*)dir, upperPath, 0x800, 0, 0);  // src: GUESS (medium) constructed entry
        entry = (long long)created;
    }
    TESFile_CloseTES((TESFile*)entry, 0);
    TESFile_AddToDataHandler((TESFile*)entry);
LABEL_12:
    // Recurse over child entries stored at offset 0x440.
    for (cursor = (clib::BSSimpleList<void *>*)(entry + 0x440); cursor; cursor = (clib::BSSimpleList<void *>*)*next) {
        next = (unsigned long long*)&cursor->next;
        if (!cursor->next && !cursor->item) break;
        sub_1401c7420((const char*)cursor->item, dir);  // src: GUESS (low)
    }
    return (unsigned long long*)cursor;  // src: GUESS (low)
}
