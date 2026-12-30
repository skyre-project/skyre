// name: `anonymous namespace'::AddFileToDataHandlerRecurse  // src: FO4_PDB (?AddFileToDataHandlerRecurse@?A0x447f198a@@YAXPEBD0@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 4.1)
#include "types/MemoryManager.h"
#include "types/TESFile.h"
#include <string.h>
// Path-keyed registry lookup: upper-cases name, finds/creates entry, recurses over children.
#include <intrin.h>
struct TESDataHandler;

namespace {
// Struct_1401c7420_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c7420_cursor {
    unsigned long long fileName;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c7420_cursor) == 0x10, "Struct_1401c7420_cursor layout");
}

namespace {
// Struct_1401c7420_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c7420_node {
    long long file;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c7420_node) == 0x10, "Struct_1401c7420_node layout");
}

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
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void TESFile_AddToDataHandler(TESFile* self);  // 1401cc730

extern "C" unsigned int DAT_14369a278;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" unsigned long long* sub_1401c7420(const char* path /* src: GUESS (medium) */, long long dir /* src: GUESS (medium) */) {
    char upperPath[0x110];  // src: GUESS (high) strcpy then _strupr_s: upper-cased copy of path
    // Per-thread slot is set to 0x64 for the duration of the call and restored on exit.
    int* tag = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
    TagScope tg(tag);
    strcpy_s(upperPath, 0x104, path);
    _strupr_s(upperPath, 0x104);
    Struct_1401c7420_node* node = (Struct_1401c7420_node*)((long long)g_pTESDataHandler + 0xd60);  // src: GUESS (medium) list head walked for an existing entry
    long long entry;  // src: GUESS (medium) registry entry matching upperPath
    Struct_1401c7420_cursor* cursor;  // src: GUESS (low) loop cursor, also the return value
    unsigned long long* next;  // src: GUESS (medium) next child slot
    if (node) {
        do {
            entry = node->file;
            if (!entry) break;
            if (!_stricmp(upperPath, (const char*)(entry + 0x58))) {
                if (entry) goto LABEL_12;
                break;
            }
            node = (Struct_1401c7420_node*)node->next;
        } while (node);
    }
    // Lazily initialise the allocator once before creating a new entry.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    TESFile* mem = (TESFile*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x4c8, 0, false);  // src: GUESS (medium) new entry block
    entry = 0;
    if (mem) {
        TESFile* created = mem->Construct((const char*)dir, upperPath, 0x800, 0, 0);  // src: GUESS (medium) constructed entry
        entry = (long long)created;
    }
    TESFile_CloseTES((TESFile*)entry, 0);
    TESFile_AddToDataHandler((TESFile*)entry);
LABEL_12:
    // Recurse over child entries stored at offset 0x440.
    for (cursor = (Struct_1401c7420_cursor*)(entry + 0x440); cursor; cursor = (Struct_1401c7420_cursor*)*next) {
        next = &cursor->next;
        if (!cursor->next && !cursor->fileName) break;
        sub_1401c7420((const char*)cursor->fileName, dir);  // src: GUESS (low)
    }
    return (unsigned long long*)cursor;  // src: GUESS (low)
}
